#!/usr/bin/env python3
"""Build the pokedex/ reference folder from the game files.

Run from the project folder:  python3 dev_scripts/make_pokedex.py

Writes pokedex/README.md (an index) and one page per Pokémon. Everything is
read from the game files, so rerun it after any change to Pokémon data,
moves, TMs, tutors, encounters or gifts. "Changed from FireRed" compares
with the original game at commit 539ed3616 (needs git and that commit).
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "pokedex")
ORIGINAL = "539ed3616"


def read(path, rev=None):
    if rev:
        r = subprocess.run(["git", "-C", ROOT, "show", "%s:%s" % (rev, path)],
                           capture_output=True, text=True, encoding="utf-8")
        return r.stdout if r.returncode == 0 else ""
    with open(os.path.join(ROOT, path), encoding="utf-8") as f:
        return f.read()


def nice(text):
    """'MR. MIME' -> 'Mr. Mime', 'HO-OH' -> 'Ho-Oh', "FARFETCH'D" -> "Farfetch'd"."""
    out, up = [], True
    for ch in text:
        out.append(ch.upper() if up else ch.lower())
        up = ch in " -.(" or (ch == "\n")
    return "".join(out).replace("Pokémon", "Pokémon")


def const_nice(c):
    return " ".join(w.capitalize() for w in c.split("_"))


def strings(text, prefix):
    return {k: v for k, v in re.findall(r"\[%s(\w+)\]\s*=\s*_\(\"(.*?)\"\)" % prefix, text)}


# ---------- names ----------
SPECIES_NAMES = {k: nice(v) for k, v in strings(read("src/data/text/species_names.h"), "SPECIES_").items()}
SPECIES_NAMES["NIDORAN_F"] = "Nidoran♀"
SPECIES_NAMES["NIDORAN_M"] = "Nidoran♂"
MOVE_NAMES = {k: nice(v) for k, v in strings(read("src/data/text/move_names.h"), "MOVE_").items()}
ABILITY_NAMES = {k: nice(v) for k, v in strings(read("src/data/text/abilities.h"), "ABILITY_").items()}
ITEMS = {}
for it in json.loads(read("src/data/items.json"))["items"]:
    ITEMS[it["itemId"].replace("ITEM_", "")] = nice(it.get("english", it.get("name", it["itemId"])))


def item_name(c):
    return ITEMS.get(c.replace("ITEM_", ""), const_nice(c.replace("ITEM_", "")))


# ---------- national dex order ----------
dex_text = read("include/constants/pokedex.h")
DEX = re.findall(r"^\s*NATIONAL_DEX_(\w+),", dex_text, re.M)
DEX = [d for d in DEX if d != "NONE" and not d.startswith("OLD_UNOWN")]
NUM = {name: i + 1 for i, name in enumerate(DEX)}


# ---------- species info ----------
STAT_KEYS = [("HP", "baseHP"), ("Atk", "baseAttack"), ("Def", "baseDefense"),
             ("SpA", "baseSpAttack"), ("SpD", "baseSpDefense"), ("Spe", "baseSpeed")]


def parse_species(text):
    out = {}
    for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*\{\s*\n(.*?)\n    \}", text, re.S):
        b = m.group(2)
        d = {}
        for label, key in STAT_KEYS:
            x = re.search(r"\.%s\s*=\s*(\d+)" % key, b)
            d[label] = int(x.group(1)) if x else 0
        t = re.search(r"\.types\s*=\s*\{(\w+),\s*(\w+)\}", b)
        d["types"] = [t.group(1).replace("TYPE_", ""), t.group(2).replace("TYPE_", "")] if t else []
        a = re.search(r"\.abilities\s*=\s*\{\s*(\w+),\s*(\w+)\s*\}", b)
        d["abilities"] = [a.group(1).replace("ABILITY_", ""), a.group(2).replace("ABILITY_", "")] if a else []
        for key in ["catchRate", "expYield", "eggCycles", "friendship"]:
            x = re.search(r"\.%s\s*=\s*(\d+)" % key, b)
            d[key] = int(x.group(1)) if x else None
        for key in ["itemCommon", "itemRare", "growthRate"]:
            x = re.search(r"\.%s\s*=\s*(\w+)" % key, b)
            d[key] = x.group(1) if x else None
        g = re.search(r"\.genderRatio\s*=\s*([^,\n]+),", b)
        d["gender"] = g.group(1).strip() if g else ""
        e = re.search(r"\.eggGroups\s*=\s*\{(\w+),\s*(\w+)\}", b)
        d["eggGroups"] = [e.group(1).replace("EGG_GROUP_", ""), e.group(2).replace("EGG_GROUP_", "")] if e else []
        out[m.group(1)] = d
    return out


SPECIES = parse_species(read("src/data/pokemon/species_info.h"))
SPECIES_OLD = parse_species(read("src/data/pokemon/species_info.h", ORIGINAL))


# ---------- moves ----------
MOVES = {}
for m in re.finditer(r"\[MOVE_(\w+)\]\s*=\s*\{(.*?)\n    \}", read("src/data/battle_moves.h"), re.S):
    b = m.group(2)
    def g(k, b=b):
        x = re.search(r"\.%s\s*=\s*(\w+)" % k, b)
        return x.group(1) if x else ""
    MOVES[m.group(1)] = {"type": g("type").replace("TYPE_", ""), "power": g("power"),
                         "acc": g("accuracy"), "pp": g("pp"),
                         "cat": g("category").replace("MOVE_CATEGORY_", "")}


def move_cells(mv):
    d = MOVES.get(mv, {})
    power = d.get("power", "")
    power = "—" if power in ("0", "1", "") else power
    acc = d.get("acc", "")
    acc = "—" if acc in ("0", "") else acc
    cat = {"PHYSICAL": "Physical", "SPECIAL": "Special", "STATUS": "Status"}.get(d.get("cat", ""), "")
    return "%s | %s | %s | %s | %s" % (MOVE_NAMES.get(mv, const_nice(mv)), const_nice(d.get("type", "")), cat, power, acc)


# ---------- level-up ----------
def parse_levelup(rev=None):
    text = read("src/data/pokemon/level_up_learnsets.h", rev)
    ptrs = read("src/data/pokemon/level_up_learnset_pointers.h", rev)
    lists = {}
    for m in re.finditer(r"static const u16 (s\w+LevelUpLearnset)\[\] = \{(.*?)LEVEL_UP_END", text, re.S):
        rows = []
        for lv, mv, ev in re.findall(r"LEVEL_UP_MOVE\(\s*(\d+),\s*MOVE_(\w+)\)|EVOLUTION_MOVE\(MOVE_(\w+)\)", m.group(2)):
            rows.append(("Evo", ev) if ev else (int(lv), mv))
        lists[m.group(1)] = rows
    return {sp: lists.get(sym, []) for sp, sym in re.findall(r"\[SPECIES_(\w+)\]\s*=\s*(s\w+LevelUpLearnset)", ptrs)}


LEVELUP = parse_levelup()
LEVELUP_OLD = parse_levelup(ORIGINAL)


# ---------- TM/HM ----------
def parse_tmhm(rev=None):
    text = read("src/data/pokemon/tmhm_learnsets.h", rev)
    out = {}
    for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*TMHM_LEARNSET\((.*?)\)\s*,\s*\n", text, re.S):
        out[m.group(1)] = re.findall(r"TMHM\(((?:TM|HM)\d+)_(\w+)\)", m.group(2))
    return out


TMHM = parse_tmhm()
TMHM_OLD = parse_tmhm(ORIGINAL)


# ---------- tutors ----------
def parse_tutor(rev=None):
    text = read("src/data/pokemon/tutor_learnsets.h", rev)
    start = text.find("sTutorLearnsets")
    out = {}
    for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*(.*?),\s*\n(?=\s*\n|\s*\[SPECIES_|\s*\})", text[start:], re.S):
        out[m.group(1)] = re.findall(r"TUTOR\(MOVE_(\w+)\)", m.group(2))
    return out


TUTOR = parse_tutor()
TUTOR_OLD = parse_tutor(ORIGINAL)
STARTER_TUTOR = {"BULBASAUR": "FRENZY_PLANT", "IVYSAUR": "FRENZY_PLANT", "VENUSAUR": "FRENZY_PLANT",
                 "CHARMANDER": "BLAST_BURN", "CHARMELEON": "BLAST_BURN", "CHARIZARD": "BLAST_BURN",
                 "SQUIRTLE": "HYDRO_CANNON", "WARTORTLE": "HYDRO_CANNON", "BLASTOISE": "HYDRO_CANNON"}
# Only the fully evolved starters can learn their ultimate move.
STARTER_TUTOR = {k: v for k, v in STARTER_TUTOR.items() if k in ("VENUSAUR", "CHARIZARD", "BLASTOISE")}

# Where each tutor move is taught (kept by hand; update when tutors move).
TUTOR_PLACES = {
    "MEGA_PUNCH": "Route 4; Celadon Game Corner prize room (coins, after the tutor)", "MEGA_KICK": "Route 4; Celadon Game Corner prize room (coins, after the tutor)", 
    "SEISMIC_TOSS": "Pewter Museum; Celadon Game Corner prize room (coins, after the tutor)", "ROCK_SLIDE": "Rock Tunnel; Celadon Game Corner prize room (coins, after the tutor)", "COUNTER": "Not implemented",
    "SOFT_BOILED": "Not implemented", "MIMIC": "Saffron City, Copycat's house; Celadon Game Corner prize room (coins, after the tutor)", "TRICK": "Silph Co. 2F; Celadon Game Corner prize room (coins, after the tutor)",
    "SUBSTITUTE": "Fuchsia City; Celadon Game Corner prize room (coins, after the tutor)", "METRONOME": "Cinnabar Lab; Celadon Game Corner prize room (coins, after the tutor)", "DOUBLE_EDGE": "Victory Road; Celadon Game Corner prize room (coins, after the tutor)",
    "EXPLOSION": "Mt. Ember; Celadon Game Corner prize room (coins, after the tutor)", "BODY_SLAM": "Celadon Dept. Store 3F; Celadon Game Corner prize room (coins, after the tutor)", "SWORDS_DANCE": "Viridian City; Celadon Game Corner prize room (coins, after the tutor)",
    "FIRE_PUNCH": "Route 15, House of Elements", "ICE_PUNCH": "Route 15, House of Elements",
    "THUNDER_PUNCH": "Route 15, House of Elements",
    "ICY_WIND": "Route 25 (beat every trainer); Celadon Game Corner prize room (coins, after the tutor)", "SHADOW_CLAW": "Pokémon Tower 1F (after MR. FUJI is rescued); Celadon Game Corner prize room (coins, after the tutor)",
    "WILD_CHARGE": "Route 8, OFFICER JENNY (beat her five POLICEMEN); Celadon Game Corner prize room (coins, after the tutor)",
    "SEED_BOMB": "Celadon City (old man behind the pond); Celadon Game Corner prize room (coins, after the tutor)", "FOCUS_BLAST": "Route 13 (BLACK BELT by the maze, beat its nine trainers); Celadon Game Corner prize room (coins, after the tutor)",
    "TAILWIND": "Route 14, ROOST CAFE (YOUNGSTER); Celadon Game Corner prize room (coins, after the tutor)",
    "POWER_GEM": "Route 21 South, Strange Cave HIKER (after his rescue; later at the Cinnabar POKéMON CENTER); Celadon Game Corner prize room (coins, after the tutor)",
    "SCORCH_SAND": "Route 19 (beach SWIMMER, beat every trainer on the route); Celadon Game Corner prize room (coins, after the tutor)",
    "IRON_HEAD": "Four Island, the FAT MEN's house (show them a WALREIN); Celadon Game Corner prize room (coins, after the tutor)",
    "EARTH_POWER": "Five Island, Memorial Pillar (leave a LEMONADE on TECTONIX's grave); Celadon Game Corner prize room (coins, after the tutor)",
    "SUPERPOWER": "Seven Island, the man on the path south of town; Celadon Game Corner prize room (coins, after the tutor)",
    "DRACO_METEOR": "Route 12 north gatehouse 2F, CLAIR (once, after beating LANCE & CLAIR); Celadon Game Corner prize room (coins, after the tutor)",
    "HEAT_WAVE": "CINNABAR BEACH, BLAINE (once, after his quest at CINNABAR VOLCANO); Celadon Game Corner prize room (coins, after the tutor)",
    "FRENZY_PLANT": "Two Island, Cape Brink", "BLAST_BURN": "Two Island, Cape Brink",
    "HYDRO_CANNON": "Two Island, Cape Brink",
}


# ---------- egg moves ----------
def parse_egg(rev=None):
    text = read("src/data/pokemon/egg_moves.h", rev)
    return {m.group(1): re.findall(r"MOVE_(\w+)", m.group(2))
            for m in re.finditer(r"egg_moves\((\w+),(.*?)\)", text, re.S)}


EGG = parse_egg()


# ---------- evolutions ----------
EVOS = {}
PRE = {}
evo_text = read("src/data/pokemon/evolution.h")
for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*\{(.*?\})\s*\},", evo_text, re.S):
    for kind, param, target in re.findall(r"\{\s*(EVO_\w+),\s*(\w+),\s*SPECIES_(\w+)\s*\}", m.group(2)):
        EVOS.setdefault(m.group(1), []).append((kind, param, target))
        PRE.setdefault(target, []).append((kind, param, m.group(1)))


def evo_method(kind, param):
    k = kind.replace("EVO_", "")
    if k == "LEVEL":
        return "level %s" % param
    if k == "ITEM":
        return item_name(param)
    if k == "TRADE":
        return "trade"
    if k == "TRADE_ITEM":
        return "trade holding %s" % item_name(param)
    if k == "FRIENDSHIP":
        return "high friendship"
    if k == "FRIENDSHIP_DAY":
        return "high friendship (day)"
    if k == "FRIENDSHIP_NIGHT":
        return "high friendship (night)"
    if k == "LEVEL_ATK_GT_DEF":
        return "level %s, Attack higher than Defense" % param
    if k == "LEVEL_ATK_EQ_DEF":
        return "level %s, Attack equal to Defense" % param
    if k == "LEVEL_ATK_LT_DEF":
        return "level %s, Attack lower than Defense" % param
    if k == "LEVEL_SILCOON":
        return "level %s (depends on personality)" % param
    if k == "LEVEL_CASCOON":
        return "level %s (depends on personality)" % param
    if k == "LEVEL_NINJASK":
        return "level %s" % param
    if k == "LEVEL_SHEDINJA":
        return "level %s, with a free party slot and a Poké Ball" % param
    if k == "BEAUTY":
        return "high Beauty (cannot be raised in FireRed)"
    return "%s %s" % (const_nice(k), param)


# ---------- locations ----------
LAND = [20, 20, 10, 10, 10, 10, 5, 5, 4, 4, 1, 1]
WATER = [40, 20, 20, 15, 5]  # surfing (changed 19 December 2026)
ROCK = [60, 30, 5, 4, 1]
FISH = {"Old Rod": [70, 30], "Good Rod": [60, 20, 20], "Super Rod": [40, 40, 15, 4, 1]}


def map_name(c):
    n = c.replace("MAP_", "")
    n = const_nice(n)
    n = re.sub(r"\bRoute(\d)", r"Route \1", n)
    n = re.sub(r"\bSilph Co\b", "Silph Co.", n)
    n = re.sub(r"\bRoom(\d)", r"Room \1", n)
    n = n.replace("Ssanne", "S.S. Anne").replace("Digletts", "Diglett's")
    for a, b in [("Thunder Cavern", "Seaside Cavern"), ("Ss Anne", "S.S. Anne"), ("Mt ", "Mt. "), ("Pokemon", "Pokémon"), ("1f", "1F"), ("2f", "2F"),
                 ("3f", "3F"), ("4f", "4F"), ("5f", "5F"), ("6f", "6F"), ("7f", "7F"), ("B1f", "B1F"),
                 ("B2f", "B2F"), ("B3f", "B3F"), ("B4f", "B4F")]:
        n = n.replace(a, b)
    return n


def add_loc(table, sp, place, method, lo, hi, pct):
    key = (place, method)
    cur = table.setdefault(sp, {}).get(key)
    if cur:
        table[sp][key] = (min(cur[0], lo), max(cur[1], hi), cur[2] + pct)
    else:
        table[sp][key] = (lo, hi, pct)


# The Safari Zone's own surfing and fishing lists, used instead of its tables in wild_encounters.json
SAFARI_WATER = {"sSafari": [], "sHoennSafari": []}
_saf = read("src/data/safari_water_encounters.h")
for prefix, name, label in [(p, n, l) for p in SAFARI_WATER for n, l in (("Surf", "Surfing"), ("OldRod", "Old Rod"), ("GoodRod", "Good Rod"), ("SuperRod", "Super Rod"))]:
    mons = re.findall(r"\{ (\d+), (\d+), SPECIES_(\w+) \}", re.search(r"%s%sMons\[\] =(.*?)\};" % (prefix, name), _saf, re.S).group(1))
    chances = re.search(r"%s%sChances\[.*?\] = \{(.*?)\}" % (prefix, name), _saf).group(1).split(",")
    SAFARI_WATER[prefix] += [(sp, label, int(lo), int(hi), int(c)) for (lo, hi, sp), c in zip(mons, chances)]

WILD = {}
wild = json.loads(read("src/data/wild_encounters.json"))
for grp in wild["wild_encounter_groups"]:
    for enc in grp["encounters"]:
        if enc.get("base_label", "").endswith("_LeafGreen"):
            continue
        place = map_name(enc["map"])
        if enc["map"].startswith("MAP_SAFARI_ZONE_"):
            enc = {k: v for k, v in enc.items() if k not in ("water_mons", "fishing_mons")}
            hoenn = "Hoenn" in enc["base_label"]
            if hoenn:
                place += " (Hoenn Safari)"
            for sp, label, lo, hi, pct in SAFARI_WATER["sHoennSafari" if hoenn else "sSafari"]:
                add_loc(WILD, sp, place, label, lo, hi, pct)
        for field, rates, label in [("land_mons", LAND, "Grass"), ("water_mons", WATER, "Surfing"),
                                    ("rock_smash_mons", ROCK, "Rock Smash")]:
            if field in enc:
                for i, mon in enumerate(enc[field]["mons"]):
                    add_loc(WILD, mon["species"].replace("SPECIES_", ""), place, label,
                            mon["min_level"], mon["max_level"], rates[i] if i < len(rates) else 0)
        if "fishing_mons" in enc:
            mons = enc["fishing_mons"]["mons"]
            groups = [("Old Rod", mons[0:2]), ("Good Rod", mons[2:5]), ("Super Rod", mons[5:10])]
            for rod, ms in groups:
                for i, mon in enumerate(ms):
                    add_loc(WILD, mon["species"].replace("SPECIES_", ""), place, rod,
                            mon["min_level"], mon["max_level"], FISH[rod][i])

# Gifts, static battles and eggs from map scripts
OTHER = {}
for d, _, files in os.walk(os.path.join(ROOT, "data", "maps")):
    for f in files:
        if not (f == "scripts.pory" or (f == "scripts.inc" and not os.path.exists(os.path.join(d, "scripts.pory")))):
            continue
        txt = open(os.path.join(d, f), encoding="utf-8").read()
        place = map_name("MAP_" + re.sub(r"(?<!^)(?=[A-Z][a-z])|(?<=[a-z])(?=[0-9])", "_", os.path.basename(d)).upper().replace("__", "_"))
        place = place.replace(" _", " ").replace("  ", " ")
        for kind, sp, lv in re.findall(r"\b(givemon|setwildbattle)\s*\(?\s*SPECIES_(\w+)\s*,\s*(\d+)", txt):
            OTHER.setdefault(sp, set()).add("%s: %s, level %s" % ("Gift" if kind == "givemon" else "Battle", place, lv))
        # One givemon for several species chosen in VAR_TEMP_1 (Vermilion fossil scientist)
        for lv in re.findall(r"\bgivemon\s*\(\s*VAR_TEMP_1\s*,\s*(\d+)", txt):
            for sp in re.findall(r"\bsetvar\s*\(\s*VAR_TEMP_1\s*,\s*SPECIES_(\w+)", txt):
                OTHER.setdefault(sp, set()).add("Gift: %s, level %s" % (place, lv))
        for sp in re.findall(r"\bgiveegg\s*\(?\s*SPECIES_(\w+)", txt):
            OTHER.setdefault(sp, set()).add("Egg gift: %s" % place)
prize = read("data/maps/CeladonCity_GameCorner_PrizeRoom/scripts.inc")
# One prize each (8 December 2026): every species gets the level of the single givemon
prices = dict(re.findall(r"setvar VAR_TEMP_1, SPECIES_(\w+)\s*setvar VAR_TEMP_2, (\d+)", prize))
prize_level = re.search(r"givemon VAR_TEMP_1, (\d+)", prize)
for sp, price in prices.items():
    OTHER.setdefault(sp, set()).add("Celadon Game Corner prize: %s coins, level %s (one only)" % (price, prize_level.group(1) if prize_level else "?"))
# Gifts given through a variable or a special (8 December 2026)
for sp in ("HITMONLEE", "HITMONCHAN", "HITMONTOP"):
    OTHER.setdefault(sp, set()).add("Gift: Saffron Fighting Dojo, level 30, holding a Black Belt (choose one of the three after beating the KARATE MASTER; the other two, at level 50, for beating him again after the Champion)")
OTHER.setdefault("PONYTA", set()).add("Gift: Route 18 gatehouse, level 30, shiny (Cycling Road time trial under 0:19)")
for sp, starter in (("CHARMANDER", "BULBASAUR"), ("BULBASAUR", "SQUIRTLE"), ("SQUIRTLE", "CHARMANDER")):
    OTHER.setdefault(sp, set()).add("Gift: Pallet Town, the rival outside his house, level 5 (after the Champion and his Six Island scene, if your first POKeMON was %s)".replace("POKeMON", "Pokémon") % starter.title())
for sp, starter in (("CYNDAQUIL", "BULBASAUR"), ("CHIKORITA", "SQUIRTLE"), ("TOTODILE", "CHARMANDER")):
    OTHER.setdefault(sp, set()).add("Gift: Silph Co. 4F, level 5, if you chose %s (for saving the building)" % SPECIES_NAMES.get(starter, starter.title()))
for sp in ("TREECKO", "TORCHIC", "MUDKIP"):
    OTHER[sp] = {"Gift: PROF. BIRCH's lab on Four Island, level 5 (choose one of the three)", "Gift: Seven Island, level 5, from BRENDAN (beach north of town) or MAY (SEVAULT CANYON) for beating them, if it is not the one you chose from BIRCH (needs the SAPPHIRE delivered to CELIO)"}
for _sp, _lo, _hi, _pct in re.findall(r"\{SPECIES_(\w+),\s*(\d+), (\d+),\s*(\d+),\s*\d+\}", read("src/bug_contest.c")):
    OTHER.setdefault(_sp, set()).add("Celadon Park's bug-catching contest, levels %s–%s, %s%%" % (_lo, _hi, _pct))
OTHER["BELDUM"] = {"Gift: Pewter Museum 2F, level 5 (STEVEN, for showing him a DEOXYS)"}
OTHER.setdefault("DEOXYS", set()).add("Battle: Birth Island, level 70, boss battle, holding a Lum Berry (AURORATICKET from STEVEN, Pewter Museum 2F)")
OTHER.setdefault("LUGIA", set()).add("Battle: Navel Rock, base, level 75, boss battle, holding a Colbur Berry (MYSTIC TICKET from the Route 5 card shop)")
OTHER.setdefault("HO_OH", set()).add("Battle: Navel Rock, summit, level 75, boss battle, holding a Charti Berry (MYSTIC TICKET from the Route 5 card shop)")
OTHER.setdefault("CELEBI", set()).add("Gift: Crystalmere, level 30 (GS BALL from PROF. OAK for catching RAIKOU, ENTEI and SUICUNE, then the shrine in Serene Woods)")
OTHER.setdefault("JIRACHI", set()).add("Gift: Mt. Moon Square, level 5 (at night, once the wishes of the three CLEFAIRY have come true)")
OTHER.setdefault("MEW", set()).add("Battle: Faraway Island, level 30 (OLD SEA MAP from PROF. OAK for catching the first 150, then the sailor in Vermilion City)")
OTHER.setdefault("SNORLAX", set()).add("Gift: Celadon Game Corner, level 35, shiny (the gambler, for a JACKPOT on all four new games)")
for sp, starter in (("BULBASAUR", "CHARMANDER"), ("SQUIRTLE", "BULBASAUR"), ("CHARMANDER", "SQUIRTLE")):
    OTHER.setdefault(sp, set()).add("Gift: Oak's Lab, level 5: your starter choice, or the last one on his desk after the Champion with 60 or more species caught, if you chose %s" % SPECIES_NAMES.get(starter, starter.title()))
for sp, starter in (("CHIKORITA", "BULBASAUR"), ("CYNDAQUIL", "CHARMANDER"), ("TOTODILE", "SQUIRTLE")):
    OTHER.setdefault(sp, set()).add("Gift: Celadon Hotel, level 5, if you chose %s (for buying all five Game Corner prize POKéMON)" % SPECIES_NAMES.get(starter, starter.title()))
for sp, starter in (("CHIKORITA", "CHARMANDER"), ("CYNDAQUIL", "SQUIRTLE"), ("TOTODILE", "BULBASAUR")):
    OTHER.setdefault(sp, set()).add("Gift: Route 14 ROOST CAFE, level 5, if you chose %s (for showing OAK's aide the hatched TOGEPI)" % SPECIES_NAMES.get(starter, starter.title()))
for m in re.finditer(r"\.species\s*=\s*SPECIES_(\w+),.*?\.requestedSpecies\s*=\s*SPECIES_(\w+)", read("src/data/ingame_trades.h"), re.S):
    OTHER.setdefault(m.group(1), set()).add("In-game trade for %s" % SPECIES_NAMES.get(m.group(2), m.group(2)))
OTHER.setdefault("LATIAS", set()).add("Roams Kanto at level 50 once every Hoenn Safari Pokémon is caught (Safari office nephew); if beaten, back after the next Hall of Fame")
OTHER.setdefault("DRATINI", set()).add("Safari office, shiny at level 20 for a hi-score of 18 in one Safari game (one time)")
OTHER.setdefault("LATIOS", set()).add("Roams Kanto at level 50 once Latias is caught and the Safari office nephew is told; if beaten, back after the next Hall of Fame")


# ---------- page helpers ----------
def slug(name):
    s = name.lower().replace("♀", "-f").replace("♂", "-m")
    s = re.sub(r"[^a-z0-9-]+", "-", s).strip("-")
    return s


def page_file(sp):
    return "%03d-%s.md" % (NUM[sp], slug(SPECIES_NAMES[sp]))


def link(sp):
    return "[%s](%s)" % (SPECIES_NAMES[sp], page_file(sp))


def types_str(t):
    t = [const_nice(x) for x in t]
    return t[0] if len(t) < 2 or t[0] == t[1] else "%s / %s" % (t[0], t[1])


def abil_str(a):
    names = [ABILITY_NAMES.get(x, const_nice(x)) for x in a if x != "NONE"]
    if len(names) == 2 and names[0] == names[1]:
        names = names[:1]
    return " or ".join(names) if names else "—"


def gender_str(g):
    if g == "MON_GENDERLESS":
        return "Genderless"
    if g == "MON_MALE":
        return "Male only"
    if g == "MON_FEMALE":
        return "Female only"
    m = re.match(r"PERCENT_FEMALE\(([\d.]+)\)", g)
    if m:
        f = float(m.group(1))
        return "%g%% female" % f
    return g


def chain_root(sp):
    while sp in PRE:
        sp = PRE[sp][0][2]
    return sp


def chain_lines(root, depth=0):
    out = []
    for kind, param, target in EVOS.get(root, []):
        if target not in NUM:
            continue
        out.append("%s- %s → %s (%s)" % ("  " * depth, SPECIES_NAMES[root], link(target), evo_method(kind, param)))
        out += chain_lines(target, depth + 1)
    return out


def changes(sp):
    lines = []
    new, old = SPECIES.get(sp), SPECIES_OLD.get(sp)
    if not old:
        return ["- New to this game."]
    diffs = ["%s %d → %d" % (lab, old[lab], new[lab]) for lab, _ in STAT_KEYS if old[lab] != new[lab]]
    if diffs:
        lines.append("- **Stats:** %s (total %d → %d)" % (", ".join(diffs), sum(old[l] for l, _ in STAT_KEYS), sum(new[l] for l, _ in STAT_KEYS)))
    if old["types"] != new["types"]:
        lines.append("- **Type:** %s → %s" % (types_str(old["types"]), types_str(new["types"])))
    if old["abilities"] != new["abilities"]:
        lines.append("- **Abilities:** %s → %s" % (abil_str(old["abilities"]), abil_str(new["abilities"])))
    lo, ln = LEVELUP_OLD.get(sp, []), LEVELUP.get(sp, [])
    if lo != ln:
        om, nm = {m for _, m in lo}, {m for _, m in ln}
        added = [MOVE_NAMES.get(m, m) for m in sorted(nm - om, key=lambda m: [x for _, x in ln].index(m))]
        removed = [MOVE_NAMES.get(m, m) for m in sorted(om - nm)]
        part = "rebuilt"
        if added:
            part += "; added " + ", ".join(added)
        if removed:
            part += "; removed " + ", ".join(removed)
        lines.append("- **Level-up moves:** " + part)
    to = {m for _, m in TMHM_OLD.get(sp, [])}
    tn = {m for _, m in TMHM.get(sp, [])}
    tm_names = dict((m, n) for n, m in TMHM.get(sp, []) + TMHM_OLD.get(sp, []))
    if to != tn:
        bits = []
        if tn - to:
            bits.append("added " + ", ".join("%s %s" % (tm_names[m], MOVE_NAMES.get(m, m)) for m in sorted(tn - to, key=lambda m: tm_names[m])))
        if to - tn:
            bits.append("removed " + ", ".join("%s %s" % (tm_names[m], MOVE_NAMES.get(m, m)) for m in sorted(to - tn, key=lambda m: tm_names[m])))
        lines.append("- **TMs and HMs:** " + "; ".join(bits))
    uo, un = set(TUTOR_OLD.get(sp, [])), set(TUTOR.get(sp, []))
    if uo != un:
        bits = []
        if un - uo:
            bits.append("added " + ", ".join(MOVE_NAMES.get(m, m) for m in sorted(un - uo)))
        if uo - un:
            bits.append("removed " + ", ".join(MOVE_NAMES.get(m, m) for m in sorted(uo - un)))
        lines.append("- **Tutor moves:** " + "; ".join(bits))
    return lines or ["- Nothing."]


def write_page(sp):
    d = SPECIES[sp]
    name = SPECIES_NAMES[sp]
    L = []
    L.append("# #%03d %s" % (NUM[sp], name))
    L.append("")
    L.append("[← All Pokémon](README.md)")
    L.append("")
    L.append("| | |")
    L.append("|---|---|")
    L.append("| Type | %s |" % types_str(d["types"]))
    a = [x for x in d["abilities"]]
    first = ABILITY_NAMES.get(a[0], const_nice(a[0])) if a else "—"
    second = ABILITY_NAMES.get(a[1], const_nice(a[1])) if len(a) > 1 and a[1] not in ("NONE", a[0]) else "—"
    L.append("| Ability 1 | %s |" % first)
    L.append("| Ability 2 | %s |" % second)
    held = [item_name(x) + (" (common)" if k == "itemCommon" else " (rare)") for k, x in (("itemCommon", d["itemCommon"]), ("itemRare", d["itemRare"])) if x and x != "ITEM_NONE"]
    if d["itemCommon"] and d["itemCommon"] == d["itemRare"] and d["itemCommon"] != "ITEM_NONE":
        held = [item_name(d["itemCommon"]) + " (always)"]
    L.append("| Wild held item | %s |" % (", ".join(held) or "—"))
    L.append("| Gender | %s |" % gender_str(d["gender"]))
    L.append("| Egg groups | %s |" % " / ".join(dict.fromkeys(const_nice(x) for x in d["eggGroups"])))
    L.append("| Catch rate | %s |" % d["catchRate"])
    L.append("| Growth rate | %s |" % const_nice((d["growthRate"] or "").replace("GROWTH_", "")))
    L.append("")
    L.append("## Base stats")
    L.append("")
    L.append("| HP | Atk | Def | SpA | SpD | Spe | Total |")
    L.append("|---|---|---|---|---|---|---|")
    L.append("| " + " | ".join(str(d[l]) for l, _ in STAT_KEYS) + " | %d |" % sum(d[l] for l, _ in STAT_KEYS))
    L.append("")
    L.append("## Evolution")
    L.append("")
    lines = chain_lines(chain_root(sp))
    L += lines if lines else ["Does not evolve."]
    L.append("")
    L.append("## Where to find it (FireRed)")
    L.append("")
    locs = WILD.get(sp, {})
    if locs:
        L.append("| Place | Method | Levels | Chance |")
        L.append("|---|---|---|---|")
        for (place, method), (lo, hi, pct) in sorted(locs.items()):
            lv = str(lo) if lo == hi else "%d–%d" % (lo, hi)
            L.append("| %s | %s | %s | %d%% |" % (place, method, lv, pct))
        L.append("")
    other = sorted(OTHER.get(sp, []))
    for o in other:
        L.append("- " + o)
    if other:
        L.append("")
    if not locs and not other:
        pre = PRE.get(sp)
        L.append("Not found in the wild in FireRed." + (" Evolve %s." % SPECIES_NAMES[pre[0][2]] if pre else ""))
        L.append("")
    L.append("## Level-up moves")
    L.append("")
    L.append("| Level | Move | Type | Category | Power | Accuracy |")
    L.append("|---|---|---|---|---|---|")
    for lv, mv in LEVELUP.get(sp, []):
        L.append("| %s | %s |" % ("Evolve" if lv == "Evo" else lv, move_cells(mv)))
    if any(lv == "Evo" for lv, _ in LEVELUP.get(sp, [])):
        L.append("")
        L.append("\"Evolve\" means it learns the move when it evolves into %s." % name)
    L.append("")
    tms = TMHM.get(sp, [])
    L.append("## TMs and HMs")
    L.append("")
    if tms:
        L.append("| TM | Move | Type | Category | Power | Accuracy |")
        L.append("|---|---|---|---|---|---|")
        for n, mv in tms:
            L.append("| %s | %s |" % (n, move_cells(mv)))
    else:
        L.append("None.")
    L.append("")
    tut = list(TUTOR.get(sp, []))
    if sp in STARTER_TUTOR:
        tut.append(STARTER_TUTOR[sp])
    L.append("## Tutor moves")
    L.append("")
    if tut:
        L.append("| Move | Type | Category | Power | Accuracy | Taught at |")
        L.append("|---|---|---|---|---|---|")
        for mv in tut:
            L.append("| %s | %s |" % (move_cells(mv), TUTOR_PLACES.get(mv, "")))
    else:
        L.append("None.")
    L.append("")
    egg = EGG.get(sp, [])
    L.append("## Egg moves")
    L.append("")
    if egg:
        L.append("| Move | Type | Category | Power | Accuracy |")
        L.append("|---|---|---|---|---|")
        for mv in egg:
            L.append("| %s |" % move_cells(mv))
    else:
        L.append("None." if sp not in PRE else "See the first stage of its family.")
    L.append("")
    L.append("## Changed from FireRed")
    L.append("")
    L += changes(sp)
    L.append("")
    with open(os.path.join(OUT, page_file(sp)), "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(L))


def main():
    os.makedirs(OUT, exist_ok=True)
    for f in os.listdir(OUT):
        if f.endswith(".md"):
            os.remove(os.path.join(OUT, f))
    missing = [sp for sp in DEX if sp not in SPECIES]
    if missing:
        sys.exit("Species missing from species_info.h: %s" % missing)
    for sp in DEX:
        write_page(sp)
    L = ["# Pokémon reference", "",
         "Generated from the game files by `dev_scripts/make_pokedex.py`. Do not edit these pages by hand: change the game files and run the script again.", "",
         "Locations are for FireRed. Tutor places for moves that are still being moved are listed as they are now.", ""]
    gens = [("Generation 1", 1, 151), ("Generation 2", 152, 251), ("Generation 3", 252, 386)]
    for title, a, b in gens:
        L += ["## " + title, "", "| No. | Pokémon | Type | Abilities | Total |", "|---|---|---|---|---|"]
        for sp in DEX[a - 1:b]:
            d = SPECIES[sp]
            L.append("| %03d | %s | %s | %s | %d |" % (NUM[sp], link(sp), types_str(d["types"]), abil_str(d["abilities"]), sum(d[l] for l, _ in STAT_KEYS)))
        L.append("")
    with open(os.path.join(OUT, "README.md"), "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(L))
    print("Wrote %d pages to pokedex/" % len(DEX))


if __name__ == "__main__":
    main()
