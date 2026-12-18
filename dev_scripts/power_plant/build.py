# Build the Power Plant's way up to ZAPDOS (plan: docs/owner_notes/2026-12-17_power_plant_zapdos.md).
#  1. Stairs up in the Power Plant, in the top-left corner of the room north of ZAPDOS's old corner (1-3, 2-4). They are the Rocket Hideout /
#     Silph Co. stairs (primary metatiles 0x252-0x264, which draw tiles of the Condominiums tileset), copied into the end of
#     the power_plant tileset with their own palette (12, unused there) recoloured from lavender to steel blue, and drawn
#     over the Power Plant's own wall and floor. The first 80 tiles and 153 metatiles stay as they are.
#     tileset_rules.mk holds the tile count.
#  2. The elevator room upstairs (LAYOUT_POWER_PLANT_ELEVATOR_ROOM, Rocket Hideout look: Building + SilphCo tilesets).
#  3. The roof (LAYOUT_POWER_PLANT_ROOF, Trainer Tower roof pieces, widened: elevator door at the top right, ZAPDOS at the
#     far left in front of the middle block, between the lightning rods).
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
SX, SY = 1, 2        # top-left square of the stairs
# the Power Plant's own squares there (wall, wall, floor), so the script can be run again
ORIGINAL = [[0x294, 0x2de, 0x295], [0x29c, 0x29d, 0x29d], [0x29b, 0x29f, 0x29f]]
for r, row in enumerate(STAIRS):
    for c, s in enumerate(row):
        x, y = SX + c, SY + r
        base = ORIGINAL[r][c] - 640
        under = metas[base * 8:base * 8 + 8]
        top = [copy_tile(prim[s * 8 + 4 + q]) if prim[s * 8 + 4 + q] & 0x3FF else under[4 + q] for q in range(4)]
        metas += under[:4] + top
        attrs.append(prim_attr[s] & 0xE00001FF)      # the stairs' behaviour (0x25c: up-left stair warp) and layer type
        walk = (c == 2 and r >= 1)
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
288B 289B 2a2B 2a3B 2a4B 289B 289B 289B 289B 289B 28cB
290B 291B 2aaB 2abB 2acB 291B 291B 255B 256B 257B 294B
290B 282W 282W 282W 282W 282W 282W 25dW 25eB 25fB 294B
290B 282W 281W 281W 281W 281W 281W 265W 266B 267B 294B
290B 282W 281W 281W 281W 281W 281W 281W 287W 285W 294B
290B 282W 281W 281W 281W 281W 281W 281W 281W 281W 294B
290B 282W 281W 281W 281W 281W 281W 281W 281W 281W 294B
298B 299W 29aW 29aW 29aW 29aW 29aW 29aW 29aW 29aW 29cB
"""
def build(text, lid):
    rows = [r.split() for r in text.strip().splitlines()]
    out = [block(int(s[:3], 16), 0 if s[3] == "W" else 1, 3 if s[3] == "W" else 0) for r in rows for s in r]
    L = layout(lid)
    assert (L["width"], L["height"]) == (len(rows[0]), len(rows)), lid
    write(L["blockdata_filepath"], "H", out)
build(ROOM, "LAYOUT_POWER_PLANT_ELEVATOR_ROOM")

# ---------- 3. Roof (34 x 18), from the Trainer Tower roof, widened ----------
# Columns: the Trainer Tower roof's left rim, left hut wall and middle block (with the two lightning rods; ZAPDOS stands
# in front of it at the far left), then WIDEN plain columns of hut wall and floor, then its elevator door, right end
# and right rim. Rows: the hut (0-7), three more floor rows, the bottom rim and the front of the building.
T = layout("LAYOUT_TRAINER_TOWER_ROOF")
tt = read(T["blockdata_filepath"], "H")
TW = T["width"]
WIDEN, EXTRA_FLOOR = 16, 2
def tt_at(x, y):
    return tt[y * TW + x]
src_rows = list(range(8)) + [8] * (1 + EXTRA_FLOOR) + list(range(9, 16))
rows = []
for y in src_rows:
    # the hut rows are widened between the middle block (x 11) and the door (x 12); the rim and the front of the
    # building one column later, so the window at 11-12 stays whole, with more windows every six columns
    split = 12 if y <= 8 else 13
    row = [tt_at(x, y) for x in range(split)]
    for k in range(WIDEN):
        x = split + k
        if y <= 3:   m = tt_at(13, 0)                # hut roof
        elif y == 4: m = block(0x349, 1, 0)          # top of the hut wall
        elif y == 5: m = block(0x351, 1, 0)          # hut wall
        elif y == 6: m = block(0x315 if k == 0 else 0x319, 0, 3)   # floor in the wall's shadow
        elif y == 7: m = block(0x318 if k == 0 else 0x313, 0, 3)
        elif y == 8: m = block(0x313, 0, 3)
        elif y >= 11 and (x - 5) % 6 < 2: m = tt_at(5 + (x - 5) % 6, y)   # window
        else:        m = tt_at(13 + k % 2, y)        # floor by the rim, rim, front of the building
        row.append(m)
    row += [tt_at(x, y) for x in range(split, TW)]
    rows.append(row)
# left part of the hut: plain wall like the right part instead of the stairs down to 8F
rows[5][2:6] = [block(m, 1, 0) for m in (0x352, 0x351, 0x351, 0x351)]
rows[6][2:5] = [block(0x319, 0, 3)] * 3
rows[7][2:5] = [block(0x313, 0, 3)] * 3
for r in range(8, 9 + EXTRA_FLOOR):
    rows[r][2:5] = [block(0x313, 0, 3)] * 3
# the door's own column used to sit in the middle block's shadow
rows[6][12 + WIDEN] = block(0x319, 0, 3)
rows[7][12 + WIDEN] = block(0x313, 0, 3)
out = [v for r in rows for v in r]
L = layout("LAYOUT_POWER_PLANT_ROOF")
assert (L["width"], L["height"]) == (len(rows[0]), len(rows)), (len(rows[0]), len(rows))
write(L["blockdata_filepath"], "H", out)
