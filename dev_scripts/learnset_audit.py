#!/usr/bin/env python3
"""Checks level-up learnsets and abilities for mistakes and inconsistencies.

Run from the project folder. It only reads files.

    python3 dev_scripts/learnset_audit.py Chikorita Bayleef Meganium
    python3 dev_scripts/learnset_audit.py            (every species)

Names are the ones used in sNameLevelUpLearnset, such as MrMime or NidoranF.

"PROBLEM" lines break a rule in CLAUDE.md and make the script exit with 1.
Everything else is a prompt to look again; many are intentional (see
LEARNSETS.md). Include a whole family, or the family checks are skipped.
"""
import re
import sys

MAX_MOVES = int(re.search(r"#define MAX_LEVEL_UP_MOVES\s+(\d+)", open("include/constants/pokemon.h", encoding="utf-8").read()).group(1))
LONG_GAP = 11       # levels from one move to the next that count as too long
GAP_LIMIT = 50      # gaps starting at or after this level are ignored
KNOWN_DUPLICATES = {("Metapod", "HARDEN"), ("Kakuna", "HARDEN"), ("Hitmontop", "REVENGE")}


def read(path):
    with open(path, encoding="utf-8") as f:
        return f.read().replace("\r\n", "\n")


def main():
    learnsets = read("src/data/pokemon/level_up_learnsets.h")
    pointers = read("src/data/pokemon/level_up_learnset_pointers.h")
    species_info = read("src/data/pokemon/species_info.h")
    battle_moves = read("src/data/battle_moves.h")
    evolutions = read("src/data/pokemon/evolution.h")

    # name -> species constant
    constant = {}
    for const, name in re.findall(r"\[SPECIES_(\w+)\]\s*=\s*s(\w+)LevelUpLearnset", pointers):
        if const != "NONE" and not const.startswith("OLD_UNOWN"):
            constant.setdefault(name, const)
    by_constant = {c: n for n, c in constant.items()}

    wanted = sys.argv[1:]
    unknown = [n for n in wanted if n not in constant]
    if unknown:
        sys.exit("Unknown name(s): %s" % ", ".join(unknown))
    names = wanted or list(constant)

    problems = []

    # Level-up lists. Evolution moves are stored as level 0.
    moves = {}
    for name in names:
        body = re.search(r"s%sLevelUpLearnset\[\] = \{(.*?)\};" % name, learnsets, re.S).group(1)
        moves[name] = [(int(level or 0), move) for level, move in re.findall(
            r"(?:LEVEL_UP_MOVE\(\s*(\d+), |EVOLUTION_MOVE\()MOVE_(\w+)\)", body)]
        levels = [level for level, _ in moves[name] if level]
        if levels != sorted(levels):
            problems.append("%s: moves are not in level order" % name)
        if len(moves[name]) > MAX_MOVES:
            problems.append("%s: %d moves, the limit is %d" % (name, len(moves[name]), MAX_MOVES))

    info = {}
    for name in names:
        block = re.search(r"\[SPECIES_%s\] =\s*\{(.*?)\n    \}," % constant[name], species_info, re.S)
        if not block:
            continue
        block = block.group(1)

        def number(key):
            return int(re.search(r"\.%s\s*=\s*(\d+)" % key, block).group(1))

        info[name] = {
            "types": list(dict.fromkeys(
                t.strip()[5:] for t in re.search(r"\.types = \{(.*?)\}", block).group(1).split(","))),
            "attack": number("baseAttack"),
            "special": number("baseSpAttack"),
            "abilities": [a.strip()[8:] for a in
                          re.search(r"\.abilities = \{(.*?)\}", block).group(1).split(",")],
        }

    data = {}
    for move, body in re.findall(r"\[MOVE_(\w+)\]\s*=(.*?)(?=\[MOVE_\w+\]\s*=|\Z)", battle_moves, re.S):
        def field(key):
            found = re.search(r"\.%s\s*=\s*(\w+)" % key, body)
            return found.group(1) if found else "0"

        data[move] = {"type": field("type")[5:],
                      "category": field("category").replace("MOVE_CATEGORY_", ""),
                      "power": int(field("power"))}

    # (earlier stage, method, level or item, later stage), only between listed species
    links = []
    for source, body in re.findall(r"\[SPECIES_(\w+)\]\s*=\s*\{(\{.*?\}\})", evolutions, re.S):
        for method, value, target in re.findall(r"\{(EVO_\w+),\s*(\w+),\s*SPECIES_(\w+)\}", body):
            a, b = by_constant.get(source), by_constant.get(target)
            if a in moves and b in moves:
                links.append((a, method, value, b))

    reached = {b: int(v) for a, m, v, b in links if m.startswith("EVO_LEVEL")}
    left = {a: int(v) for a, m, v, b in links if m.startswith("EVO_LEVEL")}

    def section(title, lines):
        print("\n== " + title)
        print("\n".join(lines) if lines else "none")

    out = []
    for a, method, value, b in links:
        if not method.startswith("EVO_LEVEL"):
            continue
        level = int(value)
        found = []
        for l, m in moves[a]:
            if 1 < l <= level and (l, m) not in moves[b]:
                there = [x for x, y in moves[b] if y == m]
                found.append("%s has %s at %d, %s at %s" % (a, m, l, b, there or "no level"))
        for l, m in moves[b]:
            if 1 < l <= level and (l, m) not in moves[a]:
                found.append("only %s has %s at %d" % (b, m, l))
        if found:
            out.append("%s -> %s (level %d): %s" % (a, b, level, "; ".join(found)))
    section("moves up to the evolution level that differ between stages", out)

    plain = [b for _, _, _, b in links if not any(l == 0 for l, _ in moves[b])]
    section("later stages without an evolution move", [", ".join(plain)] if plain else [])

    out = []
    for name in names:
        start = reached.get(name, 1)
        points = {l for l, _ in moves[name] if l >= start}
        if start > 1 and any(l == 0 for l, _ in moves[name]):
            points.add(start)
        elif start > 1:
            # No evolution move: the wait began with the earlier stage's last move.
            for a, _, _, b in links:
                if b == name:
                    points.add(max([l for l, _ in moves[a] if 0 < l <= start] or [1]))
        points = sorted(points)
        for low, high in zip(points, points[1:]):
            if high - low >= LONG_GAP and low < GAP_LIMIT:
                note = ""
                if name in left and high > left[name]:
                    note = " (evolves at %d)" % left[name]
                out.append("%s: %d to %d%s" % (name, low, high, note))
    section("gaps of %d or more levels starting before %d" % (LONG_GAP, GAP_LIMIT), out)

    out = []
    for name in names:
        listed = [m for _, m in moves[name]]
        for m in sorted(set(listed)):
            if listed.count(m) > 1 and (name, m) not in KNOWN_DUPLICATES:
                out.append("%s: %s listed %d times" % (name, m, listed.count(m)))
    section("moves listed more than once", out)

    out = []
    for name in info:
        types = info[name]["types"]
        attacks = [(l or reached.get(name, 0), m) for l, m in moves[name]
                   if data[m]["power"] > 0 and data[m]["type"] in types]
        missing = [t for t in types if t != "NORMAL" and not any(data[m]["type"] == t for _, m in attacks)]
        if missing:
            out.append("%s: no %s attack by level" % (name, " or ".join(missing)))
        if attacks and min(attacks)[0] > 30:
            out.append("%s: first attack of its own type at %d (%s)" % ((name,) + min(attacks)))
    section("attacks of the Pokemon's own type", out)

    out = []
    for name in info:
        attack, special = info[name]["attack"], info[name]["special"]
        if abs(attack - special) < 25:
            continue
        better = "PHYSICAL" if attack > special else "SPECIAL"
        damaging = [m for _, m in moves[name] if data[m]["power"] > 0]
        suited = [m for m in damaging if data[m]["category"] == better]
        own = [m for m in suited if data[m]["type"] in info[name]["types"]]
        if len(suited) <= 2 or not own:
            out.append("%s: Attack %d, Sp. Atk %d; %s attacks: %s; of its own type: %s" % (
                name, attack, special, better.lower(), ", ".join(suited) or "none", ", ".join(own) or "none"))
    section("few attacks that suit the better attacking stat", out)

    out = []
    for name in names:
        strong = [m for l, m in moves[name] if l == 1 and data[m]["power"] >= 90]
        if strong:
            out.append("%s: %s" % (name, ", ".join(strong)))
    section("attacks of 90 power or more at level 1", out)

    out = []
    for a, _, _, b in links:
        if a not in info or b not in info:
            continue
        x, y = info[a]["abilities"], info[b]["abilities"]
        if x != y:
            note = ""
            if len(y) > 1 and y[1] != "NONE" and y[0] != y[1] and x[1:] in ([], ["NONE"]):
                note = "  <- a wild %s can never give the second ability: enter %s's ability twice" % (a, a)
            out.append("%s %s -> %s %s%s" % (a, "/".join(x), b, "/".join(y), note))
    section("abilities that change on evolving", out)

    print("\nChecked %d species." % len(names))
    for problem in problems:
        print("PROBLEM: " + problem)
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
