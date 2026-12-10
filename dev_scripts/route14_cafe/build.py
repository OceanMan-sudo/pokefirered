# Build the Route 14 cafe (outside).
# Route 14 has its own secondary tileset, gTileset_Route14 (data/tilesets/secondary/route14):
# Lavender's original 256 tiles and 218 metatiles (unchanged, so the route and its edges look the
# same as before), plus the cafe in palette 7. The Route 8 farmhouse stays in Lavender only.
# Places the 5x5 cafe on Route 14 at (7-11, 19-23), door at (9, 22), and turns the rest of the old
# grass patch (7-11, 19-24) into plain ground.
# Usage (from the repository folder): python3 dev_scripts/route14_cafe/build.py   (safe to rerun)
# Art: "FRLG styled tiles" by Spherical Ice (free to use, no credit required; owner, 9 December 2026).
import os, struct, collections, shutil
from PIL import Image

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.abspath(os.path.join(HERE, "..", ".."))
LAV = REPO + "/data/tilesets/secondary/lavender_town"
OUT = REPO + "/data/tilesets/secondary/route14"
GEN = REPO + "/data/tilesets/primary/general"
MAP = REPO + "/data/layouts/Route14/map.bin"
BASE_TILES, BASE_METAS = 256, 218      # Lavender's own tiles and metatiles
PAL = 7                                # palette slot unused by Lavender's own tiles
ROUTE_W = 24
CAFE_X, CAFE_Y, CW, CH = 7, 19, 5, 5   # map cells
DOOR = (2, 3)                          # cafe cell of the door (walk-in warp)
BLOCKED_ROWS = 4                       # rows 0-3 are solid except the door; row 4 (pillar feet) is walkable
MB_WARP_DOOR = 0x69
COVERED = 1 << 29
NORMAL = 0                             # top layer above sprites
AWNING = (2, 2)                        # cell above the door: drawn over the player's head in the archway

def ground(x, y): return 0x008 if x % 2 else 0x009   # Route 14's plain ground (as on row 25)

# ---- art, 15 colours
src = Image.open(HERE + "/cafe_source.png").convert("RGBA")
cnt = collections.Counter(p[:3] for p in src.get_flattened_data() if p[3] == 255)
groups = [[c] for c in cnt]
def rep(g): return max(g, key=lambda c: cnt[c])
def d2(a, b): return sum((x - y) ** 2 for x, y in zip(a, b))
while len(groups) > 15:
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

canvas = Image.new("RGBA", (CW * 16, CH * 16), (0, 0, 0, 0))
canvas.paste(src, (0, 0))
cp = canvas.load()
def tile_ix(x0, y0):
    return tuple(index[cp[x0 + i, y0 + j][:3]] if cp[x0 + i, y0 + j][3] else 0 for j in range(8) for i in range(8))

# ---- tileset copy
os.makedirs(OUT + "/palettes", exist_ok=True)
for f in os.listdir(LAV + "/palettes"):
    if f.endswith(".pal"): shutil.copy(LAV + "/palettes/" + f, OUT + "/palettes/" + f)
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
route = bytearray(open(MAP, "rb").read())
def cell(x, y): return struct.unpack_from("<H", route, (y * ROUTE_W + x) * 2)[0]
def put(x, y, v): struct.pack_into("<H", route, (y * ROUTE_W + x) * 2, v)

mt = bytearray(open(LAV + "/metatiles.bin", "rb").read()[:BASE_METAS * 16])
at = bytearray(open(LAV + "/metatile_attributes.bin", "rb").read()[:BASE_METAS * 4])
door_id = None
for cy in range(CH):
    for cx in range(CW):
        x, y = CAFE_X + cx, CAFE_Y + cy
        elev = cell(x, y) & 0xF000
        g = ground(x, y)
        quads = [tile_ix(cx * 16 + (k % 2) * 8, cy * 16 + (k // 2) * 8) for k in range(4)]
        if not any(any(q) for q in quads):
            put(x, y, g | elev); continue
        bottom = struct.unpack_from("<4H", gen_mt, g * 16)
        mid = len(mt) // 16
        mt += struct.pack("<8H", *bottom, *[entry(q) for q in quads])
        at += struct.pack("<I", (MB_WARP_DOOR if (cx, cy) == DOOR else 0) | (NORMAL if (cx, cy) == AWNING else COVERED))
        if (cx, cy) == DOOR: door_id = 640 + mid
        solid = cy < BLOCKED_ROWS and (cx, cy) != DOOR
        put(x, y, (640 + mid) | (1 << 10 if solid else 0) | elev)
# the old grass row below the cafe
for x in range(CAFE_X, CAFE_X + CW):
    y = CAFE_Y + CH
    if (cell(x, y) & 0x3FF) == 0x00D: put(x, y, ground(x, y) | (cell(x, y) & 0xF000))
assert BASE_TILES + len(tiles) <= 384 and len(mt) // 16 <= 384

old = Image.open(LAV + "/tiles.png")
rows = (BASE_TILES + len(tiles) + 15) // 16
img = Image.new("P", (128, rows * 8), 0); img.putpalette(old.getpalette())
img.paste(old.crop((0, 0, 128, BASE_TILES // 16 * 8)), (0, 0))
px = img.load()
for n, t in enumerate(tiles):
    k = BASE_TILES + n
    for i, v in enumerate(t): px[(k % 16) * 8 + i % 8, (k // 16) * 8 + i // 8] = v
img.save(OUT + "/tiles.png")
with open(f"{OUT}/palettes/{PAL:02d}.pal", "w", newline="\r\n") as f:
    f.write("JASC-PAL\n0100\n16\n" + "".join(f"{r} {g} {b}\n" for r, g, b in pal + [(0, 0, 0)] * (16 - len(pal))))
open(OUT + "/metatiles.bin", "wb").write(mt)
open(OUT + "/metatile_attributes.bin", "wb").write(at)
open(MAP, "wb").write(route)
print("new tiles", len(tiles), "metatiles", len(mt) // 16 - BASE_METAS, "door metatile", hex(door_id))
