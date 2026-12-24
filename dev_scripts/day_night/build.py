# Day/night: writes src/data/day_night_windows.h, the lit and normal graphics of the window tiles.
# Run from the project folder: python3 dev_scripts/day_night/build.py
# Rerun after changing the General or Celadon tiles.png. To light another building, add its tiles to GLASS.
#
# At night each palette below gives one colour to the lamp light, so the window tiles are swapped for
# versions whose glass uses that colour. Any other tile that uses it is swapped too, to a similar colour,
# so that nothing else lights up.
import glob, struct
from PIL import Image

NUM_PRIMARY = 640
LIGHT = {2: 15, 3: 8, 8: 13, 10: 9}      # palette: colour number that becomes the light
INSTEAD = {3: 9}                          # what other tiles use in place of that colour
# tile: (palette, colours that are glass, rows of the tile that hold glass)
ALL = range(8)
GLASS = {
    "general": {
        196: (3, (10, 12, 13), ALL),                                        # gym
        385: (3, (11, 13), ALL),                                            # POKéMON CENTER (lower half)
        557: (3, (10, 11, 12), ALL), 558: (3, (10, 11, 12), ALL),           # blue-roofed houses
        583: (3, (12, 2), ALL), 584: (3, (12, 2), ALL),                     # apartments (upper half)
        599: (3, (1, 2, 10, 11), range(4)), 600: (3, (1, 2, 10, 11), range(4)),
        611: (3, (11, 12, 13), ALL), 612: (3, (11, 12, 13), ALL),           # gatehouse
        613: (3, (11, 12, 13), ALL), 614: (3, (11, 12, 13), ALL),
        627: (3, (11, 12), ALL), 628: (3, (11, 12), ALL),
        629: (3, (11, 12), ALL), 630: (3, (11, 12), ALL),
        # Tile 384 (POKéMON CENTER, upper half) already has colour 15 of palette 2 to itself
    },
    "celadon_city": {
        **{t: (10, (10,), ALL) for t in (657, 658, 659, 661, 674, 675)},    # Dept. Store front
        # The Dept. Store's angled side panes (648, 660, 662, 676, 678, 687) stay dark: lit, they look jagged
        703: (8, (6, 7), ALL),                                              # Game Corner
        763: (3, (13,), ALL), 779: (3, (12,), ALL),                         # Dept. Store top floor
    },
}

def tiles(path):
    im = Image.open(path); w, h = im.size; px = im.load()
    return [[px[tx * 8 + x, ty * 8 + y] & 15 for y in range(8) for x in range(8)]
            for ty in range(h // 8) for tx in range(w // 8)]

prim = tiles("data/tilesets/primary/general/tiles.png")
cel = tiles("data/tilesets/secondary/celadon_city/tiles.png")
def tile(i):
    if i < NUM_PRIMARY: return prim[i]
    return cel[i - NUM_PRIMARY] if i - NUM_PRIMARY < len(cel) else [0] * 64

used = {}                                 # tile -> palettes it is drawn with
for f in ("primary/general", "secondary/celadon_city"):
    b = open(f"data/tilesets/{f}/metatiles.bin", "rb").read()
    for (e,) in struct.iter_unpack("<H", b):
        used.setdefault(e & 0x3FF, set()).add(e >> 12)

# Doors have tiles of their own, which must not use a light colour either
for name, p in (("general", 2), ("sliding_single", 3), ("sliding_double", 3), ("dept_store", 3)):
    for f in glob.glob(f"graphics/door_anims/{name}.png"):
        if any(LIGHT[p] in t for t in tiles(f)):
            raise SystemExit(f"door {name} uses the light colour of palette {p}")

out = []
def words(t):
    return ["0x%08X" % sum(t[r * 8 + x] << (4 * x) for x in range(8)) for r in range(8)]

for name, lo, hi in (("general", 0, NUM_PRIMARY), ("celadon_city", NUM_PRIMARY, 1024)):
    lit = {}
    for i, (p, colours, rows) in GLASS[name].items():
        if used.get(i) != {p}: raise SystemExit(f"tile {i}: palettes {used.get(i)}, expected {p}")
        t = list(tile(i))
        for r in rows:
            for x in range(8):
                c = tile(i)[r * 8 + x]
                if c in colours: t[r * 8 + x] = LIGHT[p]
                elif c == LIGHT[p]: t[r * 8 + x] = INSTEAD[p]
        if LIGHT[p] not in t: raise SystemExit(f"tile {i}: no glass found")
        lit[i] = t
    for i, ps in used.items():
        if not lo <= i < hi or i in lit or i == 384: continue
        for p in ps & set(LIGHT):
            if LIGHT[p] in tile(i):
                if ps != {p}: raise SystemExit(f"tile {i} is drawn with palettes {ps}")
                lit[i] = [INSTEAD[p] if c == LIGHT[p] else c for c in tile(i)]
    ids = sorted(lit)
    cname = {"general": "General", "celadon_city": "CeladonCity"}[name]
    out.append(f"static const u16 sWindowTileIds_{cname}[] = {{{', '.join(map(str, ids))}}};\n")
    for kind, get in (("Lit", lit.get), ("Normal", tile)):
        out.append(f"static const u32 sWindowTiles_{cname}_{kind}[][8] =\n{{")
        out += ["    {" + ", ".join(words(get(i))) + "}," for i in ids]
        out.append("};\n")
    print(name, ids)
open("src/data/day_night_windows.h", "w", newline="\n").write(
    "// Made by dev_scripts/day_night/build.py: do not edit by hand.\n\n" + "\n".join(out))
