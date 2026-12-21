# Build Cinnabar Island's two "volcanic" buildings (owner, 21 December 2026).
#   Left (7-11, 13-16), door (8, 16): the Sevii Islands house with a brick-red roof.
#   Right (17-21, 13-16), door (18, 16), planters in row 17: Vermilion's Fan Club, ash roof = Battle House.
# Copies the buildings' tiles from the Vermilion and Sevii 45 tilesets to the end of the cinnabar_island
# tileset (its own 128 tiles and 64 metatiles stay first and unchanged; Route 20 and Route 21 South use
# them too), recoloured in palettes 7, 10, 11 (Battle House) and 12 (house).
# Rewrites only the buildings' own squares of the map. Safe to rerun.
# Usage (from the repository folder): python3 dev_scripts/cinnabar_houses/build.py
import os, struct
from PIL import Image

REPO = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
SEC = REPO + "/data/tilesets/secondary/"
CIN = SEC + "cinnabar_island"
MAP = REPO + "/data/layouts/CinnabarIsland/map.bin"
W = 24
BASE_TILES, BASE_METAS = 128, 64
SOLID = 1 << 10

def read_pal(f):
    v = open(f).read().split()[3:]
    return [tuple(map(int, v[i:i + 3])) for i in range(0, 48, 3)]

VERM, SEVII = SEC + "vermilion_city", SEC + "sevii_islands_45"
# source tileset, source palette -> (Cinnabar palette, {colour index: new colour})
PALS = {
    (VERM, 12): (7, {12: (57, 49, 65), 13: (90, 82, 98), 14: (131, 123, 139), 15: (189, 180, 197), 9: (255, 139, 41)}),
    (VERM, 9): (10, {}),
    (VERM, 10): (11, {}),
    (SEVII, 8): (12, {9: (255, 222, 189), 10: (238, 172, 131), 11: (205, 115, 82), 12: (180, 90, 65),
                      13: (139, 57, 49), 1: (230, 205, 156), 2: (197, 164, 115)}),
}
# tileset, map x, map y, source metatiles by row
HOUSE = (SEVII, 7, 13, [[0x2E8, 0x2E9, 0x2E9, 0x2E9, 0x2EA], [0x289, 0x28A, 0x28B, 0x28C, 0x28D],
                        [0x291, 0x292, 0x293, 0x294, 0x295], [0x299, 0x29A, 0x29B, 0x29C, 0x29D]])
BATTLE = (VERM, 17, 13, [[0x2C8, 0x2C9, 0x2C9, 0x2C9, 0x2CA], [0x2D0, 0x2D1, 0x2D1, 0x2D1, 0x2D2],
                         [0x2D8, 0x2D9, 0x2DA, 0x2DB, 0x2CB], [0x2E0, 0x29E, 0x2E2, 0x2E3, 0x2D3],
                         [None, None, 0x2F0, 0x2FA, 0x2F5]])
DOORS = [(HOUSE, 1, 3), (BATTLE, 1, 3)]     # made first, so they are always 0x2C0 and 0x2C1

def ground(x, y):                           # the island's own grass, and the sand's edge in row 17
    if y == 17: return 0x0D1
    return (0x008 if y % 2 else 0x010) + (0 if x % 2 else 1)

gen = open(REPO + "/data/tilesets/primary/general/metatiles.bin", "rb").read()
src = {}
for d in (VERM, SEVII):
    im = Image.open(d + "/tiles.png")
    src[d] = (im, im.load(), open(d + "/metatiles.bin", "rb").read(), open(d + "/metatile_attributes.bin", "rb").read())

tiles, tindex, metas, mindex = [], {}, [], {}
def convert(d, e):
    t, p = e & 0x3FF, e >> 12
    if t >= 640:
        im, px, _, _ = src[d]
        n = t - 640; cols = im.size[0] // 8
        data = tuple(px[n % cols * 8 + i % 8, n // cols * 8 + i // 8] & 15 for i in range(64))
        if data not in tindex: tindex[data] = len(tiles); tiles.append(data)
        t = 640 + BASE_TILES + tindex[data]
    return t | e & 0xC00 | (PALS[d, p][0] if p >= 7 else p) << 12

def metatile(b, cx, cy):
    d, x0, y0, rows = b
    m = rows[cy][cx] - 640
    e = struct.unpack_from("<8H", src[d][2], m * 16)
    attr = struct.unpack_from("<I", src[d][3], m * 4)[0]
    g = struct.unpack_from("<4H", gen, ground(x0 + cx, y0 + cy) * 16)
    # the source town's ground (row 0 of the Sevii house: a cliff) becomes Cinnabar's
    out = [g[k] if e[k] >> 12 < 7 else convert(d, e[k]) for k in range(4)] + [convert(d, v) if v & 0x3FF else 0 for v in e[4:]]
    key = (tuple(out), attr)
    if key not in mindex: mindex[key] = len(metas); metas.append(key)
    return 640 + BASE_METAS + mindex[key]

for b, cx, cy in DOORS: metatile(b, cx, cy)
blocks = bytearray(open(MAP, "rb").read())
def put(x, y, v): struct.pack_into("<H", blocks, (y * W + x) * 2, v)
for x0 in (7, 17):                          # clear the old houses
    for y in range(14, 17):
        for x in range(x0, x0 + 4): put(x, y, ground(x, y) | 3 << 12)
for b in (HOUSE, BATTLE):
    _, x0, y0, rows = b
    for cy, row in enumerate(rows):
        for cx, m in enumerate(row):
            if m is None: continue
            # top row: walk behind the roof; planters: only their foot is on the path, so walkable
            put(x0 + cx, y0 + cy, metatile(b, cx, cy) | (3 << 12 if cy in (0, 4) else SOLID))
assert BASE_TILES + len(tiles) <= 384 and BASE_METAS + len(metas) <= 384

count = BASE_TILES + len(tiles)
old = Image.open(CIN + "/tiles.png")
img = Image.new("P", (128, (count + 15) // 16 * 8), 0); img.putpalette(old.getpalette())
img.paste(old.crop((0, 0, 128, BASE_TILES // 16 * 8)), (0, 0))
px = img.load()
for n, t in enumerate(tiles, BASE_TILES):
    for i, v in enumerate(t): px[n % 16 * 8 + i % 8, n // 16 * 8 + i // 8] = v
img.save(CIN + "/tiles.png")
for (d, p), (slot, changes) in PALS.items():
    c = read_pal(f"{d}/palettes/{p:02d}.pal")
    for i, v in changes.items(): c[i] = v
    with open(f"{CIN}/palettes/{slot:02d}.pal", "w", newline="\r\n") as f:
        f.write("JASC-PAL\n0100\n16\n" + "".join("%d %d %d\n" % v for v in c))
mt = open(CIN + "/metatiles.bin", "rb").read()[:BASE_METAS * 16]
at = open(CIN + "/metatile_attributes.bin", "rb").read()[:BASE_METAS * 4]
open(CIN + "/metatiles.bin", "wb").write(mt + b"".join(struct.pack("<8H", *m) for m, _ in metas))
open(CIN + "/metatile_attributes.bin", "wb").write(at + b"".join(struct.pack("<I", a) for _, a in metas))
open(MAP, "wb").write(blocks)
print("tiles in total", count, "(tileset_rules.mk must match), metatiles", BASE_METAS + len(metas))
