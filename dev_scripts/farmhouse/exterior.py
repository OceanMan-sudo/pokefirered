# Build the Route 8 farmhouse (outside): adds its tiles and metatiles to the END of the Lavender
# secondary tileset (data/tilesets/secondary/lavender_town), so no existing tile, metatile or
# palette moves; uses Lavender's empty palette 7; writes the door animation
# (graphics/door_anims/farmhouse.png) and places the house on Route 8 (data/layouts/Route8/map.bin).
# Usage (from the repository folder): python3 dev_scripts/farmhouse/exterior.py
# Rerunning rewrites the house's 7x6 cells on Route 8 (36-42, 8-13); the rest of the map is untouched.
# The roof's top edge (BEHIND) can be walked behind, like FireRed's houses (owner, 25 December).
# Safe to run again: it first cuts Lavender back to its original 256 tiles and 218 metatiles.
# Art: the owner's farm sheet (6 December 2026), drawn at 2x; exterior_source.png is the house at game size.
import os, struct, collections
from PIL import Image

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.abspath(os.path.join(HERE, "..", ".."))
LAV = REPO + "/data/tilesets/secondary/lavender_town"
GEN = REPO + "/data/tilesets/primary/general"
BASE_TILES, BASE_METAS = 256, 218      # Lavender before the farmhouse
PAL = 7                                # Lavender's unused palette slot
ROUTE_W = 72
HOUSE_X, HOUSE_Y = 36, 8               # top-left map cell of the 7x6 house (owner moved it one left, 6 December)
OFFSET_X = 10                          # puts the door on a 16-pixel column
DOOR, STEP = (3, 4), (3, 5)            # house cells (column, row); the step cell is left as plain grass (owner, 6 December)
MB_WARP_DOOR = 0x69
COVERED = 1 << 29                      # metatile layer type: both layers under sprites
BEHIND = [(2, 0), (3, 0), (4, 0), (5, 0), (6, 0), (0, 1), (1, 1)]   # walkable; the roof is drawn over sprites (type 0)

# ---- art at game size, 15 colours
src = Image.open(HERE + "/exterior_source.png").convert("RGBA")
cnt = collections.Counter(p[:3] for p in src.get_flattened_data() if p[3] == 255)
groups = [[c] for c in cnt]
def rep(g): return max(g, key=lambda c: cnt[c])
def d2(a, b): return sum((x - y) ** 2 for x, y in zip(a, b))
while len(groups) > 15:            # merge the two closest colours (weighted by use) until 15 remain
    best = None
    for i in range(len(groups)):
        for j in range(i + 1, len(groups)):
            cost = d2(rep(groups[i]), rep(groups[j])) * min(sum(cnt[c] for c in groups[i]), sum(cnt[c] for c in groups[j])) ** 0.3
            if best is None or cost < best[0]: best = (cost, i, j)
    _, i, j = best; groups[i] += groups.pop(j)
cmap = {c: rep(g) for g in groups for c in g}
colours = sorted({rep(g) for g in groups}, key=sum)
def gba(c): return tuple((v >> 3) << 3 for v in c)
pal = [(255, 0, 255)] + [gba(c) for c in colours]
index = {c: colours.index(cmap[c]) + 1 for c in cnt}

canvas = Image.new("RGBA", (7 * 16, 6 * 16), (0, 0, 0, 0))
canvas.paste(src, (OFFSET_X, 0))
cp = canvas.load()
def tile_ix(x0, y0):
    return tuple(index[cp[x0 + i, y0 + j][:3]] if cp[x0 + i, y0 + j][3] else 0 for j in range(8) for i in range(8))

# ---- door animation (3 frames, 16x48): the door panel swings away into the dark room
DARK, DIM = index[(53, 51, 46)], index[(69, 59, 53)]
dx0, dy0 = DOOR[0] * 16, DOOR[1] * 16
PANEL_X0, PANEL_X1, PANEL_Y0, PANEL_Y1 = 49 - dx0, 62 - dx0, 71 - dy0, 78 - dy0   # inside the frame
closed = [[index[cp[dx0 + x, dy0 + y][:3]] if cp[dx0 + x, dy0 + y][3] else 0 for x in range(16)] for y in range(16)]
anim = Image.new("P", (16, 48), 0)
anim.putpalette([v for c in pal for v in c] + [0] * 3 * (256 - len(pal)))
ap = anim.load()
pw = PANEL_X1 - PANEL_X0 + 1
for f, keep in enumerate((2 / 3, 1 / 3, 0)):
    w = round(pw * keep)                       # width left of the closing panel, squeezed to the right
    for y in range(16):
        for x in range(16):
            v = closed[y][x]
            if PANEL_Y0 <= y <= PANEL_Y1 and PANEL_X0 <= x <= PANEL_X1:
                k = x - PANEL_X0
                if k >= pw - w and w:
                    v = closed[y][PANEL_X0 + (k - (pw - w)) * pw // w]
                else:
                    v = DIM if y >= PANEL_Y1 - 1 else DARK
            ap[x, f * 16 + y] = v
anim.save(REPO + "/graphics/door_anims/farmhouse.png")

# ---- tiles and metatiles
tiles = []; tindex = {}
def flip(t, h, v): return tuple(t[(7 - y if v else y) * 8 + (7 - x if h else x)] for y in range(8) for x in range(8))
def entry(t):
    if not any(t): return 0
    for h in (0, 1):
        for v in (0, 1):
            f = flip(t, h, v)
            if f in tindex: return (640 + BASE_TILES + tindex[f]) | h << 10 | v << 11 | PAL << 12
    tindex[t] = len(tiles); tiles.append(t)
    return (640 + BASE_TILES + tindex[t]) | PAL << 12

gen_mt = open(GEN + "/metatiles.bin", "rb").read()
route = bytearray(open(REPO + "/data/layouts/Route8/map.bin", "rb").read())
def cell(x, y): return struct.unpack_from("<H", route, (y * ROUTE_W + x) * 2)[0]
# Route 8's grass under the house: 0x008 and 0x009 alternate along each row (0x009 on odd
# columns), and rows 9-10 are the other way round (elevation 3 throughout).
def grass(x, y):
    odd = (x % 2 == 1) != (y in (9, 10))
    return 0x3009 if odd else 0x3008
UNDER = [[grass(HOUSE_X + cx, HOUSE_Y + cy) for cx in range(7)] for cy in range(6)]
def orig_cell(x, y): return UNDER[y - HOUSE_Y][x - HOUSE_X]

mt = bytearray(open(LAV + "/metatiles.bin", "rb").read()[:BASE_METAS * 16])
at = bytearray(open(LAV + "/metatile_attributes.bin", "rb").read()[:BASE_METAS * 4])
door_id = None
for cy in range(6):
    for cx in range(7):
        x, y = HOUSE_X + cx, HOUSE_Y + cy
        o = orig_cell(x, y)
        quads = [tile_ix(cx * 16 + (k % 2) * 8, cy * 16 + (k // 2) * 8) for k in range(4)]
        if not any(any(q) for q in quads) or (cx, cy) == STEP:
            if (cell(x, y) & 0x3FF) >= 640 + BASE_METAS:   # only clear old house cells; leave the owner's tiles alone
                struct.pack_into("<H", route, (y * ROUTE_W + x) * 2, o)
            continue
        grass = o & 0x3FF
        assert grass < 640, "expected a primary (grass) metatile under the house"
        bottom = struct.unpack_from("<4H", gen_mt, grass * 16)
        mid = len(mt) // 16
        mt += struct.pack("<8H", *bottom, *[entry(q) for q in quads])
        beh = MB_WARP_DOOR if (cx, cy) == DOOR else 0
        at += struct.pack("<I", beh | (0 if (cx, cy) in BEHIND else COVERED))
        if (cx, cy) == DOOR: door_id = 640 + mid
        walk = (cx, cy) == DOOR
        bits = (0 if walk else 1) << 10 | (o & 0xF000)
        cur = cell(x, y)
        if (cur & 0x3FF) >= 640 + BASE_METAS:   # already a house cell: keep the collision and elevation set on the map
            bits = cur & 0xFC00
        if (cx, cy) in BEHIND: bits = 0x3000
        if (cx, cy) == DOOR and (cur & 0x3FF) == 0x3D: continue   # the owner put a wooden door here: keep it
        struct.pack_into("<H", route, (y * ROUTE_W + x) * 2, (640 + mid) | bits)
assert BASE_TILES + len(tiles) <= 384 and len(mt) // 16 <= 384

# tiles.png: keep Lavender's first 256 tiles, append the new ones
old = Image.open(LAV + "/tiles.png")
rows = (BASE_TILES + len(tiles) + 15) // 16
img = Image.new("P", (128, rows * 8), 0); img.putpalette(old.getpalette())
img.paste(old.crop((0, 0, 128, BASE_TILES // 16 * 8)), (0, 0))
px = img.load()
for n, t in enumerate(tiles):
    k = BASE_TILES + n
    for i, v in enumerate(t): px[(k % 16) * 8 + i % 8, (k // 16) * 8 + i // 8] = v
img.save(LAV + "/tiles.png")
with open(f"{LAV}/palettes/{PAL:02d}.pal", "w", newline="\r\n") as f:
    f.write("JASC-PAL\n0100\n16\n" + "".join(f"{r} {g} {b}\n" for r, g, b in pal + [(0, 0, 0)] * (16 - len(pal))))
open(LAV + "/metatiles.bin", "wb").write(mt)
open(LAV + "/metatile_attributes.bin", "wb").write(at)
open(REPO + "/data/layouts/Route8/map.bin", "wb").write(route)
print("new tiles", len(tiles), "metatiles", len(mt) // 16 - BASE_METAS, "door metatile", hex(door_id))
