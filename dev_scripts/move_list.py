#!/usr/bin/env python3
"""Writes MOVES.md: every move with its type, power, accuracy and effect, then
every move that differs from the original FireRed and how.
Run from the project folder: python3 dev_scripts/move_list.py

The comparison reads the original game from the commit where the hack split
from pret/pokefirered (539ed3616), so that commit must be in the local history."""
import re
import subprocess
import sys

SPLIT = "539ed3616"
MOVES_H = "src/data/battle_moves.h"
NAMES_H = "src/data/text/move_names.h"
DESC_C = "src/move_descriptions.c"

# In the original game a move's category came from its type.
GEN3_SPECIAL_TYPES = {"FIRE", "WATER", "GRASS", "ELECTRIC", "PSYCHIC", "ICE", "DRAGON", "DARK"}

# Plain words for the effects whose constant changed (others fall back to the constant's name).
EFFECT_WORDS = {
    "RAZOR_WIND": "2-turn attack",
    "HIGH_CRITICAL": "one-turn attack, high critical-hit ratio",
    "SPECIAL_ATTACK_UP": "raises SP. ATK by 1",
    "SPECIAL_ATTACK_UP_2": "raises SP. ATK by 2",
    "LEVEL_DAMAGE": "damage equal to the user's level",
    "HIT": "normal damaging attack",
    "SKY_ATTACK": "2-turn attack, may flinch",
    "OVERHEAT": "one-turn attack, sharply lowers the user's SP. ATK",
}
TARGET_WORDS = {
    "SELECTED": "one foe", "BOTH": "both foes", "FOES_AND_ALLY": "everyone else",
    "USER": "user", "RANDOM": "random foe", "DEPENDS": "depends",
    "OPPONENTS_FIELD": "foes' side",
}
FLAG_WORDS = {
    "MAKES_CONTACT": "makes contact", "PROTECT_AFFECTED": "blocked by PROTECT",
    "MAGIC_COAT_AFFECTED": "reflected by MAGIC COAT", "SNATCH_AFFECTED": "can be SNATCHed",
    "MIRROR_MOVE_AFFECTED": "copied by MIRROR MOVE", "KINGS_ROCK_AFFECTED": "KING'S ROCK applies",
}


def read(p):
    return open(p, encoding="utf-8").read()


def read_original(p):
    try:
        return subprocess.check_output(["git", "show", "%s:%s" % (SPLIT, p)], text=True,
                                       stderr=subprocess.DEVNULL, encoding="utf-8")
    except (subprocess.CalledProcessError, FileNotFoundError):
        sys.exit("Commit %s is not in the local history, so the comparison with the original game "
                 "can't be made. MOVES.md was not changed." % SPLIT)


def parse_moves(text):
    moves = {}
    for m in re.finditer(r"\[MOVE_(\w+)\]\s*=\s*\{(.*?)\n\s*\},", text, re.S):
        moves[m.group(1)] = {k: v.strip() for k, v in re.findall(r"\.(\w+)\s*=\s*([^,\n]+?),?\s*\n", m.group(2) + "\n")}
    return moves


def parse_names(text):
    return {k: v.replace("\\'", "'") for k, v in re.findall(r"\[MOVE_(\w+)\]\s*=\s*_\(\"(.*?)\"\)", text)}


def parse_descs(text):
    desc_text = {k: "".join(re.findall(r'"(.*?)"', v)) for k, v in
                 re.findall(r"const u8 (gMoveDescription_\w+)\[\]\s*=\s*_\((.*?)\);", text, re.S)}
    out = {}
    for k, v in re.findall(r"\[MOVE_(\w+)\s*-\s*1\]\s*=\s*(gMoveDescription_\w+)", text):
        d = desc_text.get(v, "").replace("\\n", " ").replace("\\p", " ").replace("|", "/")
        out[k] = re.sub(r"\s+", " ", d).strip()
    return out


def type_name(t):
    t = t.replace("TYPE_", "")
    return "???" if t == "MYSTERY" else t.capitalize()


def num(v):
    return "—" if v in ("", "0") else v


def strip(prefix, v):
    return v.replace(prefix, "") if v else ""


def category(move, original):
    if not original:
        return move.get("category", "").replace("MOVE_CATEGORY_", "").capitalize()
    if move.get("power", "0") == "0":
        return "Status"
    return "Special" if move.get("type", "").replace("TYPE_", "") in GEN3_SPECIAL_TYPES else "Physical"


def flag_set(v):
    return {f.strip().replace("FLAG_", "") for f in (v or "0").split("|") if f.strip() != "0"}


new = parse_moves(read(MOVES_H))
old = parse_moves(read_original(MOVES_H))
names, old_names = parse_names(read(NAMES_H)), parse_names(read_original(NAMES_H))
desc, old_desc = parse_descs(read(DESC_C)), parse_descs(read_original(DESC_C))


def name(key):
    return names.get(key, key)


L = ["# MOVES.md — every move in the game", "",
     "Made by `python3 dev_scripts/move_list.py` from `src/data/battle_moves.h`, the move names and the in-game move descriptions; do not edit by hand. "
     "Power \"—\" means the move does no direct damage, and 1 means its damage is worked out another way (level, weight, HP…). "
     "Accuracy \"—\" means it never misses or does not check accuracy. Where a move has a side effect, its chance is added after the description. "
     "[Changes from FireRed](#changes-from-firered) are at the end.", "",
     "| Move | Type | Power | Accuracy | Effect |", "|---|---|---|---|---|"]
count = 0
for key, mv in new.items():
    if key == "NONE":
        continue
    count += 1
    effect = desc.get(key, "")
    chance = mv.get("secondaryEffectChance", "")
    if chance not in ("", "0", "100"):
        effect += " (%s%% chance)" % chance
    L.append("| %s | %s | %s | %s | %s |" % (name(key), type_name(mv.get("type", "")), num(mv.get("power", "")),
                                             num(mv.get("accuracy", "")), effect))

# ---- Changes from FireRed ----
changed, cat_changed, added = [], [], []
for key, mv in new.items():
    if key == "NONE":
        continue
    if key not in old:
        added.append(key)
        continue
    o, parts = old[key], []
    if old_names.get(key) != names.get(key):
        parts.append("renamed from %s" % old_names.get(key, key))
    if o.get("type") != mv.get("type"):
        parts.append("type %s → %s" % (type_name(o.get("type", "")), type_name(mv.get("type", ""))))
    for field, label in (("power", "power"), ("accuracy", "accuracy"), ("pp", "PP"),
                         ("secondaryEffectChance", "side-effect chance"), ("priority", "priority")):
        if o.get(field) != mv.get(field):
            a, b = num(o.get(field, "")), num(mv.get(field, ""))
            if field == "secondaryEffectChance":
                a, b = (a if a == "—" else a + "%"), (b if b == "—" else b + "%")
            if field == "priority":
                a, b = o.get(field, "0"), mv.get(field, "0")
                a, b = ("+" + a if a not in ("0",) and not a.startswith("-") else a), ("+" + b if b not in ("0",) and not b.startswith("-") else b)
            parts.append("%s %s → %s" % (label, a, b))
    if o.get("effect") != mv.get("effect"):
        a, b = strip("EFFECT_", o.get("effect")), strip("EFFECT_", mv.get("effect"))
        parts.append("effect: %s → %s" % (EFFECT_WORDS.get(a, a.lower().replace("_", " ")),
                                          EFFECT_WORDS.get(b, b.lower().replace("_", " "))))
    if o.get("target") != mv.get("target"):
        a, b = strip("MOVE_TARGET_", o.get("target")), strip("MOVE_TARGET_", mv.get("target"))
        parts.append("hits %s → %s" % (TARGET_WORDS.get(a, a.lower()), TARGET_WORDS.get(b, b.lower())))
    fo, fn = flag_set(o.get("flags")), flag_set(mv.get("flags"))
    for f in sorted(fn - fo):
        parts.append("now %s" % FLAG_WORDS.get(f, f.lower()))
    for f in sorted(fo - fn):
        parts.append("no longer %s" % FLAG_WORDS.get(f, f.lower()))
    if old_desc.get(key) != desc.get(key):
        parts.append("new description: \"%s\"" % desc.get(key, ""))
    if parts:
        changed.append((key, parts))
    oc, nc = category(o, True), category(mv, False)
    if oc != nc:
        cat_changed.append((key, oc, nc))

L += ["", "## Changes from FireRed", "",
      "Compared with the original FireRed (commit `%s`, where the hack split from pret/pokefirered). "
      "Changes made only in battle code, without touching a move's data or description, don't show up here." % SPLIT, "",
      "### Changed moves (%d)" % len(changed), "",
      "| Move | Changes |", "|---|---|"]
for key, parts in changed:
    L.append("| %s | %s |" % (name(key), "; ".join(parts)))

L += ["", "### Physical and special (%d)" % len(cat_changed), "",
      "In FireRed a move's type decided whether it was physical or special (Fire, Water, Grass, Electric, Psychic, Ice, Dragon and Dark were special). "
      "Each move now has its own category, as in later games. These moves are in a different category from before:", "",
      "| Move | FireRed | Now |", "|---|---|---|"]
for key, a, b in cat_changed:
    L.append("| %s | %s | %s |" % (name(key), a, b))

L += ["", "### New moves (%d)" % len(added), "",
      "Not in FireRed. Their power, accuracy and effect are in the table above.", "",
      "| Move | Type | Category |", "|---|---|---|"]
for key in added:
    L.append("| %s | %s | %s |" % (name(key), type_name(new[key].get("type", "")), category(new[key], False)))

open("MOVES.md", "w", encoding="utf-8").write("\n".join(L) + "\n")
print("MOVES.md: %d moves, %d changed, %d in a new category, %d new" % (count, len(changed), len(cat_changed), len(added)))
