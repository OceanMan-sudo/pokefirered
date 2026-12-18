# Build the Power Plant's way up to ZAPDOS (plan: docs/owner_notes/2026-12-17_power_plant_zapdos.md).
#  1. Stairs up in the Power Plant, in the west wall of ZAPDOS's old corner (1-3, 8-10). They are the Rocket Hideout /
#     Silph Co. stairs (primary metatiles 0x252-0x264, which draw tiles of the Condominiums tileset), copied into the end of
#     the power_plant tileset with their own palette (12, unused there) recoloured from lavender to steel blue, and drawn
#     over the Power Plant's own wall and floor. The first 80 tiles and 153 metatiles stay as they are.
#     tileset_rules.mk holds the tile count.
#  2. The elevator room upstairs (LAYOUT_POWER_PLANT_ELEVATOR_ROOM, Rocket Hideout look: Building + SilphCo tilesets).
#  3. The roof (LAYOUT_POWER_PLANT_ROOF, Trainer Tower roof pieces: elevator hut at the top, ZAPDOS in front of the middle
#     block between the lightning rods, a rack of blue electrical cabinets at x 11-12 so the way from the elevator runs down the right side, along the
#     bottom and back up the middle).
# Usage, from the project folder: python3 dev_scripts/power_plant/build.py
# Warning: rewrites the elevator room's and roof's map.bin and the stairs' squares of the Power Plant's map.bin,
# so Porymap edits to those are lost.
import json, struct
from PIL import Image

def read(p, f):
    b = open(p, "rb").read()
    return list(struct.unpack("<%d%s" % (len(b) // struct.calcsize(f), f), b))
def write(p, f, v):
    open(p, "wb").write(struct.pack("<%d%s" % (len(v), f), *v))
def layout(lid):
    return [x for x in json.load(open("data/layouts/layouts.json"))["layouts"] if x.get("id") == lid][0]
def block(m, coll, elev):
    return m | coll << 10 | elev << 12

# ---------- 1. Power Plant stairs ----------
PP = "data/tilesets/secondary/power_plant"
OLD_TILES, OLD_METAS = 80, 153
prim = read("data/tilesets/primary/building/metatiles.bin", "H")
prim_attr = read("data/tilesets/primary/building/metatile_attributes.bin", "I")
metas = read(PP + "/metatiles.bin", "H")[:OLD_METAS * 8]
attrs = read(PP + "/metatile_attributes.bin", "I")[:OLD_METAS]
src = Image.open("data/tilesets/secondary/condominiums/tiles.png")
img = Image.open(PP + "/tiles.png")
STAIRS = [[0x252, 0x253, 0x254], [0x25a, 0x25b, 0x25c], [0x262, 0x263, 0x264]]
newtiles, tilemap = [], {}
def copy_tile(e):
    """A Condominiums tile used by the stairs -> the same tile in power_plant, palette 12."""
    n = (e & 0x3FF) - 640
    if n not in tilemap:
        t = src.crop((n % 16 * 8, n // 16 * 8, n % 16 * 8 + 8, n // 16 * 8 + 8))
        tilemap[n] = OLD_TILES + len(newtiles)
        newtiles.append(bytes(v % 16 for v in t.tobytes()))
    return (e & 0xC00) | (12 << 12) | (640 + tilemap[n])
L = layout("LAYOUT_POWER_PLANT")
grid = read(L["blockdata_filepath"], "H")
if any((grid[y * L["width"] + x] & 0x3FF) >= 640 + OLD_METAS for y in range(8, 11) for x in range(1, 4)):
    raise SystemExit("The stairs are already in; restore data/layouts/PowerPlant/map.bin from git first.")
# the warp square and the one below it stand on the grating floor (0x2c4), not on the wall
BASE = {(3, 9): 0x2c4}
for r, row in enumerate(STAIRS):
    for c, s in enumerate(row):
        x, y = 1 + c, 8 + r
        cell = grid[y * L["width"] + x]
        base = BASE.get((x, y), cell & 0x3FF) - 640
        under = metas[base * 8:base * 8 + 8]
        top = [copy_tile(prim[s * 8 + 4 + q]) if prim[s * 8 + 4 + q] & 0x3FF else under[4 + q] for q in range(4)]
        metas += under[:4] + top
        attrs.append(prim_attr[s] & 0xE00001FF)      # the stairs' behaviour (0x25c: up-left stair warp) and layer type
        walk = (x == 3 and y >= 9)
        grid[y * L["width"] + x] = block(640 + OLD_METAS + r * 3 + c, 0 if walk else 1, 3 if walk else 0)
write(L["blockdata_filepath"], "H", grid)
write(PP + "/metatiles.bin", "H", metas)
write(PP + "/metatile_attributes.bin", "I", attrs)
count = OLD_TILES + len(newtiles)
sheet = Image.new("P", (128, (count + 15) // 16 * 8), 0)
sheet.putpalette(img.getpalette()[:48])
sheet.paste(img.crop((0, 0, 128, OLD_TILES // 16 * 8)), (0, 0))
for i, t in enumerate(newtiles):
    n = OLD_TILES + i
    sheet.paste(Image.frombytes("P", (8, 8), t), (n % 16 * 8, n // 16 * 8))
sheet.save(PP + "/tiles.png", bits=4)
# palette 12: the Condominiums stairs palette with lavender and orange turned into the Power Plant's steel blues
pal = open("data/tilesets/secondary/condominiums/palettes/12.pal").read().split()
cols = [pal[3 + i * 3:6 + i * 3] for i in range(16)]
for i, c in {10: (98, 123, 156), 11: (131, 156, 180), 12: (164, 189, 213), 13: (197, 213, 230)}.items():
    cols[i] = [str(v) for v in c]
open(PP + "/palettes/12.pal", "w", newline="\r\n").write("JASC-PAL\n0100\n16\n" + "".join(" ".join(c) + "\n" for c in cols))
print("power_plant tiles:", count, "(the count in tileset_rules.mk)")

# ---------- 2. Elevator room (11 x 8) ----------
# Each square: metatile, then W (walkable, elevation 3) or B (blocked).
ROOM = """
288B 289B 2a2B 2a3B 2a4B 289B 28aB 289B 289B 289B 28cB
290B 291B 2aaB 2abW 2acB 292B 291B 255B 256B 257B 294B
290B 282W 282W 282W 282W 282W 282W 25dW 25eB 25fB 294B
290B 281W 281W 281W 281W 281W 281W 265W 266B 267B 294B
290B 281W 281W 281W 281W 281W 281W 281W 287W 285W 294B
290B 281W 281W 281W 281W 281W 281W 281W 281W 281W 294B
290B 281W 281W 281W 281W 281W 281W 281W 281W 281W 294B
2deB 289B 289B 289B 289B 289B 289B 289B 289B 289B 2dfB
"""
def build(text, lid):
    rows = [r.split() for r in text.strip().splitlines()]
    out = [block(int(s[:3], 16), 0 if s[3] == "W" else 1, 3 if s[3] == "W" else 0) for r in rows for s in r]
    L = layout(lid)
    assert (L["width"], L["height"]) == (len(rows[0]), len(rows)), lid
    write(L["blockdata_filepath"], "H", out)
build(ROOM, "LAYOUT_POWER_PLANT_ELEVATOR_ROOM")

# ---------- 3. Roof (18 x 23), from the Trainer Tower roof ----------
T = layout("LAYOUT_TRAINER_TOWER_ROOF")
tt = read(T["blockdata_filepath"], "H")
W = T["width"]
def ttrow(y):
    return tt[y * W:(y + 1) * W]
rows = [ttrow(y) for y in range(8)]
# left part of the hut: plain wall like the right part instead of the stairs down to 8F
rows[5][2:6] = [block(m, 1, 0) for m in (0x352, 0x351, 0x351, 0x351)]
rows[6][2:5] = [block(0x319, 0, 3)] * 3
rows[7][2:5] = [block(0x313, 0, 3)] * 3
floor = ttrow(8)
floor[2:5] = [block(0x313, 0, 3)] * 3
rows += [list(floor) for _ in range(8)]                       # rows 8-15
rows += [ttrow(9), ttrow(10)] + [ttrow(y) for y in range(11, 16)]  # rim (16-17), front of the building (18-22)
for y in range(6, 14):
    rows[y][11:13] = [block(0x36b, 1, 0), block(0x36c, 1, 0)]
out = [v for r in rows for v in r]
L = layout("LAYOUT_POWER_PLANT_ROOF")
assert (L["width"], L["height"]) == (W, len(rows))
write(L["blockdata_filepath"], "H", out)
