# Day/night: writes src/data/day_night_windows.h, the lit and normal graphics of the window tiles.
# Run from the project folder: python3 dev_scripts/day_night/build.py
# Rerun after changing the tiles.png or metatiles of General or of any tileset in TOWNS. To light another
# building, add its tiles to GLASS (and its palette to LIGHTS if it has none yet). A lit door also needs a line in
# sDoorGlass (src/day_night.c), for its opening and closing animation.
#
# At night each palette below gives one colour to the lamp light, so the window tiles are swapped for
# versions whose glass uses that colour. Any other tile that uses it is swapped too, to a similar colour,
# so that nothing else lights up. The light colours of General are in use on every outdoor map, so the script
# looks at every outdoor tileset and stops if one of them has a problem and isn't in TOWNS.
import glob, re, struct
from PIL import Image

NUM_PRIMARY = 640
# tileset: {palette: (colour number that becomes the light, glass colour it starts from)}
LIGHTS = {
    "General": {2: (15, 15), 3: (8, 12)},
    "CeladonCity": {8: (9, 6), 10: (9, 10), 11: (9, 2)},
    "PalletTown": {8: (9, 9), 9: (9, 9), 10: (9, 9)},
    "ViridianCity": {12: (13, 13)},
    "PewterCity": {8: (9, 9), 9: (9, 9), 11: (12, 12)},
    "CeruleanCity": {8: (8, 4), 11: (15, 7)},
    "VermilionCity": {9: (15, 15)},
    "LavenderTown": {7: (10, 10), 11: (2, 15), 12: (6, 7)},
    "SaffronCity": {9: (11, 13), 11: (9, 9), 12: (13, 13)},
    "Route14": {7: (5, 9)},
    "FuchsiaCity": {8: (12, 12), 10: (4, 1)},
    "CinnabarIsland": {9: (9, 9), 10: (15, 15)},
    "IndigoPlateau": {10: (13, 13)},
    "SeviiIslands123": {11: (9, 9)},
    "SeviiIslands45": {9: (14, 14)},
    "SeviiIslands67": {9: (15, 15)},
    "CeladonPark": {7: (8, 8), 10: (15, 7), 11: (15, 7)},
}
INSTEAD = {3: 9, 8: 10, 9: 15}             # what other tiles use in place of the light colour
TOWNS = ["CeladonCity", "PalletTown", "ViridianCity", "PewterCity", "CeruleanCity", "VermilionCity",
         "LavenderTown", "SaffronCity", "Route14", "FuchsiaCity", "CinnabarIsland", "IndigoPlateau",
         "SeviiIslands123", "SeviiIslands45", "SeviiIslands67", "MtMoonSquare", "CeladonPark"]
# tile: (palette, colours that are glass, rows of the tile that hold glass)
ALL = range(8)
GLASS = {
    "General": {
        196: (3, (10, 12, 13), ALL),                                        # gym
        385: (3, (11, 13), ALL),                                            # POKéMON CENTER (lower half)
        557: (3, (10, 11, 12), ALL), 558: (3, (10, 11, 12), ALL),           # blue-roofed houses
        583: (3, (12, 2), ALL), 584: (3, (12, 2), ALL),                     # apartments (upper half)
        599: (3, (1, 2, 10, 11), range(4)), 600: (3, (1, 2, 10, 11), range(4)),
        611: (3, (11, 12, 13), ALL), 612: (3, (11, 12, 13), ALL),           # gatehouse
        613: (3, (11, 12, 13), ALL), 614: (3, (11, 12, 13), ALL),
        627: (3, (11, 12), ALL), 628: (3, (11, 12), ALL),
        629: (3, (11, 12), ALL), 630: (3, (11, 12), ALL),
        **{t: (3, (10, 12, 13), ALL) for t in (292, 293)},                  # glass door: POKéMON CENTER, POKé MART
        **{t: (3, (10, 12, 13), ALL) for t in (269, 285)},                  # glass double door: gyms, Game Corner
        # Tile 384 (POKéMON CENTER, upper half) already has colour 15 of palette 2 to itself
    },
    "CeladonCity": {
        **{t: (10, (10,), ALL) for t in (657, 658, 659, 661, 674, 675)},    # Dept. Store front
        # The Dept. Store's angled side panes (648, 660, 662, 676, 678, 687) stay dark: lit, they look jagged
        823: (11, (1, 2, 3), range(2, 5)), 827: (11, (1, 2, 3), range(2, 5)),  # Cycling Road lamps
        703: (8, (6, 7), ALL),                                              # Game Corner
        **{t: (3, (10, 12, 13), ALL) for t in (782, 783, 798, 799)},        # Dept. Store door
        763: (3, (13,), ALL), 779: (3, (12,), ALL),                         # Dept. Store top floor
    },
    "PalletTown": {
        **{t: (9, (8, 9, 10), ALL) for t in (649, 665, 654, 655)},          # OAK's lab
        **{t: (10, (8, 9, 10), ALL) for t in (652, 653)},                   # its door
        **{t: (8, (8, 9, 10), ALL) for t in (684, 685)},                    # house doors
    },
    "ViridianCity": {t: (12, (12, 13, 14), ALL) for t in (684, 685, 695, 696)},  # Route 22's League gate
    "PewterCity": {
        **{t: (9, (8, 9, 10), ALL) for t in (662, 663, 678, 679)},          # houses
        **{t: (8, (8, 9, 10), ALL) for t in (676, 677)},                    # house and museum side doors
        671: (11, (6, 12), ALL), 687: (11, (5,), ALL),                      # museum, both buildings
    },
    "CeruleanCity": {
        693: (8, (4, 14, 15), range(1, 5)),                                 # Bike Shop, upper floor
        711: (11, (7,), range(5, 8)), 727: (11, (7,), range(1)),            # cottages (BILL's, card shop): attic
    },
    "VermilionCity": {t: (9, (14, 15), ALL) for t in (644, 645, 646, 660, 661, 662)},  # houses, FAN CLUB
    "LavenderTown": {                                                       # POKéMON TOWER stays dark on purpose
        668: (12, (7,), range(6)), 652: (12, (7,), range(7, 8)),            # houses
        **{t: (11, (14, 15), ALL) for t in (828, 829, 844, 845, 860, 861, 876, 877)},  # POWER PLANT front
        **{t: (7, (7, 10), ALL) for t in (924, 925, 926, 927, 928, 929, 930, 931, 932, 958, 961)},  # Route 8 farmhouse
    },
    "SaffronCity": {
        **{t: (11, (9,), ALL) for t in (648, 649, 663, 664)},               # houses, top of the upper windows
        **{t: (12, (13, 15), ALL) for t in (690, 706, 722)},                # houses and apartments
        **{t: (9, (13, 14), ALL) for t in (701, 717, 733)},                 # SILPH CO.
        719: (9, (12, 13, 14), ALL), 735: (9, (12, 13, 14), ALL),           # beside its door
        **{t: (3, (10,), ALL) for t in (668, 669, 684, 685)},               # its door
        763: (3, (10, 11, 13), ALL), 764: (3, (10, 11, 13), ALL), 765: (3, (10, 11, 13), ALL),  # DOJO
    },
    "Route14": {t: (7, (5, 9, 12), ALL) for t in (939, 940, 941, 942, 947)},  # ROOST CAFE
    "FuchsiaCity": {
        697: (10, (1,), range(1, 8)), 698: (10, (1,), range(1, 8)),         # Safari Zone buildings (left and right half)
        701: (8, (10, 11, 12), ALL), 702: (8, (10, 11, 12), ALL),           # house doors
    },
    "CinnabarIsland": {                                                     # the POKéMON MANSION, a ruin, stays dark
        752: (9, (9, 10), ALL), 753: (9, (9, 10), ALL),                     # POKéMON LAB (its door is a solid slab: dark)
        796: (3, (11, 12, 13), ALL), 798: (3, (11, 12, 13), ALL),           # left house
        **{t: (10, (14, 15), ALL) for t in (819, 820, 821, 830, 832, 833)}, # Battle House
    },
    "CeladonPark": {
        **{t: (7, (8,), ALL) for t in (1000, 1001)},                        # the lamps' glass
        781: (10, (7,), range(5, 8)), 782: (10, (7,), range(1)),            # rose cottage (entrance): attic
        793: (11, (7,), range(5, 8)), 794: (11, (7,), range(1)),            # green cottage (lawn): attic
    },
    "MtMoonSquare": {642: (3, (10,), ALL)},                                 # the lamp's glass
    "IndigoPlateau": {t: (10, (12, 13, 14), ALL) for t in (882, 883, 823, 824)},
    # The Sevii Islands' houses all share one window (676, 677). Harbours have no glass; the ROCKET WAREHOUSE and the
    # angled sides of TRAINER TOWER stay dark on purpose
    "SeviiIslands123": {
        **{t: (3, (11, 12, 13), ALL) for t in (676, 677)},                  # houses
        **{t: (11, (1, 8, 9), range(1, 5)) for t in (747, 748, 749)},       # One Island's POKéMON CENTER
        **{t: (3, (10, 11, 12, 13), ALL) for t in (794, 795, 810, 811)},    # its door
        **{t: (3, (2, 12, 13), ALL) for t in (714, 715, 730, 731)},         # JOYFUL GAME CORNER's door
    },
    "SeviiIslands45": {
        **{t: (3, (11, 12, 13), ALL) for t in (676, 677)},                  # houses, RESORT GORGEOUS
        **{t: (9, (14, 15), ALL) for t in (682, 683, 698, 699)},            # Day Care
    },
    "SeviiIslands67": {
        **{t: (3, (11, 12, 13), ALL) for t in (676, 677)},                  # houses
        **{t: (9, (14, 15), ALL) for t in (653, 654, 655, 669, 670, 671)},  # TRAINER TOWER
    },
}
# The stripes across the glass of double doors, which stay unlit so that the doors don't look flat (owner, 25
# December). tile: (colour of the stripe, colour it gets at night). The opening frames: sDoorGlass, src/day_night.c
STRIPES = {
    "General": {285: (12, 9)},
    "CeladonCity": {798: (12, 9), 799: (12, 9)},
    "SaffronCity": {t: (1, 9) for t in (668, 669, 684, 685)},
    "SeviiIslands123": {810: (11, 9), 811: (11, 9), 730: (3, 9), 731: (3, 9)},
}
ALREADY_LIT = {384}

def folder(name):
    kind = "primary" if name == "General" else "secondary"
    return [d for d in glob.glob(f"data/tilesets/{kind}/*") if d.replace("\\", "/").split("/")[-1].replace("_", "") == name.lower()][0]

def tiles(path):
    im = Image.open(path); w, h = im.size; px = im.load()
    return [[px[tx * 8 + x, ty * 8 + y] & 15 for y in range(8) for x in range(8)]
            for ty in range(h // 8) for tx in range(w // 8)]

def add_uses(name, used):                 # tile -> palettes it is drawn with
    b = open(folder(name) + "/metatiles.bin", "rb").read()
    for (e,) in struct.iter_unpack("<H", b):
        used.setdefault(e & 0x3FF, set()).add(e >> 12)

def light_colours(name):
    return {p: c for n in ("General", name) for p, (c, _) in LIGHTS.get(n, {}).items()}

prim = tiles(folder("General") + "/tiles.png")

# Doors have tiles of their own, which must not use a light colour either
# (except the doors in sDoorGlass, src/day_night.c, whose glass is lit while they open). One line for each door.
for name, p, town in (("general", 2, "General"), ("sliding_single", 3, "General"), ("sliding_double", 3, "General"),
                      ("dept_store", 3, "CeladonCity"), ("silph_co", 3, "SaffronCity"), ("saffron", 8, "SaffronCity"),
                      ("cerulean", 12, "CeruleanCity"), ("viridian", 8, "ViridianCity"), ("lavender", 9, "LavenderTown"),
                      ("farmhouse", 7, "LavenderTown"), ("vermilion", 9, "VermilionCity"),
                      ("pokemon_fan_club", 9, "VermilionCity"),
                      ("safari_zone", 9, "FuchsiaCity"), ("cinnabar_lab", 3, "CinnabarIsland"),
                      ("sevii_45", 5, "CinnabarIsland"), ("vermilion", 10, "CinnabarIsland"),
                      ("one_island_poke_center", 3, "SeviiIslands123"), ("joyful_game_corner", 3, "SeviiIslands123"),
                      ("four_island_day_care", 3, "SeviiIslands45")):
    light = light_colours(town).get(p)
    if any(light in t for t in tiles(f"graphics/door_anims/{name}.png")):
        raise SystemExit(f"door {name} uses the light colour of palette {p}")

out = []
def words(t):
    return ["0x%08X" % sum(t[r * 8 + x] << (4 * x) for x in range(8)) for r in range(8)]

# Moving scenery (src/tileset_anims.c): folder, first tile. Its frames can use colours that the still tile doesn't
# (Celadon's fountain does), and they are copied over the window tiles, so they must not use a light colour.
ANIMS = {
    "General": [("flower", 508), ("water_current_landwatersedge", 416), ("sandwatersedge", 464)],
    "CeladonCity": [("fountain", 744)],
    "CeladonPark": [("large_fountain", 728), ("small_fountain", 744), ("red_flower", 736), ("yellow_flower", 740)],
    "MtEmber": [("steam", 896)],
}

def check_anims(name, used):
    light = light_colours(name)
    for n in {"General", name}:
        for d, first in ANIMS.get(n, []):
            for f in glob.glob(f"{folder(n)}/anim/{d}/*.png"):
                for i, t in enumerate(tiles(f)):
                    for p in used.get(first + i, set()) & set(light):
                        if light[p] in t: raise SystemExit(f"{name}: {f} tile {first + i} uses the light colour of palette {p}")

def make(name, get, used, lo, hi):
    light = light_colours(name)
    lit = {}
    if name != "General":                 # shared tiles that this town draws in one of its own palettes
        own = {p: c for p, (c, _) in LIGHTS.get(name, {}).items()}
        for i, ps in used.items():
            if i < NUM_PRIMARY and any(own[p] in get(i) for p in ps & set(own)):
                raise SystemExit(f"{name}: shared tile {i} uses a light colour")
    for i, (p, colours, rows) in GLASS.get(name, {}).items():
        if used.get(i) != {p}: raise SystemExit(f"{name} tile {i}: palettes {used.get(i)}, expected {p}")
        t = list(get(i))
        for r in rows:
            for x in range(8):
                c = get(i)[r * 8 + x]
                stripe = STRIPES.get(name, {}).get(i)
                if stripe and c == stripe[0]: t[r * 8 + x] = stripe[1]
                elif c in colours: t[r * 8 + x] = light[p]
                elif c == light[p]: t[r * 8 + x] = INSTEAD[p]
        if light[p] not in t: raise SystemExit(f"{name} tile {i}: no glass found")
        lit[i] = t
    for i, ps in used.items():
        if not lo <= i < hi or i in lit or i in ALREADY_LIT: continue
        for p in ps & set(light):
            if light[p] in get(i):
                if ps != {p}: raise SystemExit(f"{name} tile {i} is drawn with palettes {ps}")
                lit[i] = [INSTEAD[p] if c == light[p] else c for c in get(i)]
    return lit

def write(name, lit, get):
    ids = sorted(lit)
    lights = LIGHTS.get(name, {})
    if lights:
        out.append(f"static const struct WindowLight sWindowLights_{name}[] = {{" + ", ".join(f"{{{p}, {c}, {g}}}" for p, (c, g) in lights.items()) + "};\n")
    out.append(f"static const u16 sWindowTileIds_{name}[] = {{{', '.join(map(str, ids))}}};\n")
    for kind, f in (("Lit", lit.get), ("Normal", get)):
        out.append(f"static const u32 sWindowTiles_{name}_{kind}[][8] =\n{{")
        out.extend("    {" + ", ".join(words(f(i))) + "}," for i in ids)
        out.append("};\n")
    print(name, ids)

used = {}
add_uses("General", used)
add_uses("CeladonCity", used)
write("General", make("General", lambda i: prim[i], used, 0, NUM_PRIMARY), lambda i: prim[i])

outdoor = set()
import json
layouts = {l["id"]: l for l in json.load(open("data/layouts/layouts.json", encoding="utf-8"))["layouts"] if l}
for f in glob.glob("data/maps/*/map.json"):
    m = json.load(open(f, encoding="utf-8"))
    l = layouts.get(m["layout"])
    if m["map_type"] in ("MAP_TYPE_TOWN", "MAP_TYPE_ROUTE") and l["primary_tileset"] == "gTileset_General":
        outdoor.add(l["secondary_tileset"].replace("gTileset_", ""))

for name in TOWNS + sorted(outdoor - set(TOWNS)):
    sec = tiles(folder(name) + "/tiles.png")
    def get(i, sec=sec):
        if i < NUM_PRIMARY: return prim[i]
        return sec[i - NUM_PRIMARY] if i - NUM_PRIMARY < len(sec) else [0] * 64
    used = {}
    add_uses(name, used)
    # A shared window drawn in another palette by a town would not light up, but show an odd colour
    for i, (p, _, _) in GLASS["General"].items():
        if used.get(i, {p}) != {p}: print(f"  note: {name} draws window tile {i} with palettes {used[i]}")
    check_anims(name, used)
    lit = make(name, get, used, NUM_PRIMARY, 1024)
    if name in TOWNS: write(name, lit, get)
    elif lit: raise SystemExit(f"{name}: tiles {sorted(lit)} use a light colour; add the tileset to TOWNS")

out.append("static const struct WindowTiles sWindowTiles[] =\n{")
for name in ["General"] + TOWNS:
    has = name in LIGHTS
    out.append(f"    {{&gTileset_{name}, {'sWindowLights_' + name if has else 'NULL'}, sWindowTileIds_{name}, sWindowTiles_{name}_Lit, "
               f"sWindowTiles_{name}_Normal, ARRAY_COUNT(sWindowTileIds_{name}), {f'ARRAY_COUNT(sWindowLights_{name})' if has else '0'}}},")
out.append("};\n")
ext = "\n".join(f"extern const struct Tileset gTileset_{n};" for n in ["General"] + TOWNS) + "\n"
open("src/data/day_night_windows.h", "w", newline="\n").write(
    "// Made by dev_scripts/day_night/build.py: do not edit by hand.\n\n" + ext + "\n" + "\n".join(out))
