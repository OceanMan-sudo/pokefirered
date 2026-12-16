# Build the Battle House room (Cerulean, Saffron and Cinnabar share one design).
# Makes the tileset data/tilesets/secondary/battle_house (the Pewter Museum's tiles, unchanged and first,
# plus the battle court's white lines and one counter-edge piece) and writes the three rooms' map.bin.
# Usage, from the project folder: python3 dev_scripts/battle_house/build.py
# Warning: this rewrites the three map.bin files, so changes made to the rooms in Porymap are lost.
import json, os, shutil, struct
from PIL import Image, ImageDraw

W, H = 17, 12
MUSEUM = "data/tilesets/secondary/museum"
OUT = "data/tilesets/secondary/battle_house"
HOUSES = ("CeruleanCity_BattleHouse", "SaffronCity_BattleHouse", "CinnabarIsland_BattleHouse")
BASE = 640                                  # first secondary tile and metatile number
LAYER_COVERED = 1 << 29                     # both layers are drawn under people
FLOOR, SHADE = 0x281, 0x282
PAL, WHITE = 9, 10                          # the museum floor's palette, and white in it

def read(path, fmt):
    b = open(path, "rb").read()
    return list(struct.unpack("<%d%s" % (len(b) // struct.calcsize(fmt), fmt), b))

# ---- the room
g = [[FLOOR] * W for _ in range(H)]
PILLAR, WINDOW, WALL = (0x2bd, 0x2c5, 0x2c6), (0x2bf, 0x2c7, SHADE), (0x287, 0x28f, SHADE)
for x in range(W):
    for y, v in enumerate({0: PILLAR, 2: WINDOW}.get(x % 4, WALL) if x < 10 else WALL):
        g[y][x] = v
for y in range(3, 11): g[y][0] = SHADE
g[1][10] = 0x297                            # counter: an L from the back wall, down, then right
for y in range(2, 7): g[y][10] = 0x293
g[7][10], g[8][10] = 0x29e, 0x2ac
g[7][11] = 0x2a6
for x in range(11, W): g[8][x] = 0x29c
for x in (12, 14):                          # shelves behind the counter
    for k in (0, 1):
        g[0][x+k], g[1][x+k], g[2][x+k] = 0x2cd + k, 0x2d5 + k, 0x2dd + k
g[9][0], g[10][0] = 0x2ca, 0x2cb            # plants
g[9][16], g[10][16] = 0x2ae, 0x2b6
g[10][12:15] = [0x2a0, 0x2a1, 0x2a2]        # door mat; the middle square is the way out
g[11] = [8] * 12 + [0x1a, 0x1b, 0x1c] + [8] * 2

# ---- the tileset
tiles = Image.open(MUSEUM + "/tiles.png")
tw, th = tiles.size
ntiles = tw * th // 64
metas = read(MUSEUM + "/metatiles.bin", "H")
attrs = read(MUSEUM + "/metatile_attributes.bin", "I")
def add_meta(entries, attr):
    metas.extend(entries); attrs.append(attr)
    return BASE + len(attrs) - 1
def entries(m): return metas[(m - BASE) * 8:(m - BASE) * 8 + 8]

e = entries(0x2a6)                          # counter edge without the corner's shadow: right half, mirrored
edge = add_meta([e[1] ^ 0x400, e[1], e[3] ^ 0x400, e[3]] + e[4:], attrs[0x2a6 - BASE])
for x in range(12, W): g[7][x] = edge

court = Image.new("1", (W * 16, H * 16))
d = ImageDraw.Draw(court)
X0, Y0, X1, Y1, CX, CY = 24, 56, 150, 159, 87, 108
for o in (0, 3): d.rectangle((X0+o, Y0+o, X1-o, Y1-o), outline=1)
for r in (25, 22, 7): d.ellipse((CX-r, CY-r, CX+r, CY+r), outline=1)
for a, b in ((X0+3, CX-25), (CX-22, CX-7), (CX+7, CX+22), (CX+25, X1-3)): d.line((a, CY, b, CY), fill=1)

new, known = [], {}
def line_tile(tx, ty):
    c = court.crop((tx*8, ty*8, tx*8+8, ty*8+8))
    if not c.getbbox(): return 0
    for h in (0, 1):
        for v in (0, 1):
            f = c.transpose(Image.FLIP_LEFT_RIGHT) if h else c
            f = f.transpose(Image.FLIP_TOP_BOTTOM) if v else f
            if f.tobytes() in known:
                return known[f.tobytes()] | h << 10 | v << 11 | PAL << 12
    known[c.tobytes()] = BASE + ntiles + len(new)
    new.append(c)
    return known[c.tobytes()] | PAL << 12
court_metas = {}
for y in range(H):
    for x in range(W):
        top = tuple(line_tile(x*2 + k % 2, y*2 + k // 2) for k in range(4))
        if not any(top): continue
        assert g[y][x] == FLOOR, (x, y)
        if top not in court_metas:
            court_metas[top] = add_meta(entries(FLOOR)[:4] + list(top), LAYER_COVERED)
        g[y][x] = court_metas[top]

per = tw // 8
sheet = Image.new("P", (tw, th + (len(new) + per - 1) // per * 8), 0)
sheet.putpalette(tiles.getpalette()[:48])
sheet.paste(tiles, (0, 0))
for n, t in enumerate(new):
    sheet.paste(t.convert("L").point(lambda v: WHITE if v else 0), (n % per * 8, th + n // per * 8))
assert ntiles + len(new) <= 384 and len(attrs) <= 384

shutil.rmtree(OUT, ignore_errors=True)
os.makedirs(OUT)
shutil.copytree(MUSEUM + "/palettes", OUT + "/palettes")
sheet.save(OUT + "/tiles.png", bits=4)
open(OUT + "/metatiles.bin", "wb").write(struct.pack("<%dH" % len(metas), *metas))
open(OUT + "/metatile_attributes.bin", "wb").write(struct.pack("<%dI" % len(attrs), *attrs))

# ---- the rooms: collision and height as in the museum, floor for the new pieces
blocks = {}
for m in ("PewterCity_Museum_1F", "PewterCity_Museum_2F"):
    for v in read("data/layouts/%s/map.bin" % m, "H"): blocks.setdefault(v & 0x3FF, v)
def block(m): return blocks[m] if m in blocks else blocks[FLOOR] & ~0x3FF | m
data = struct.pack("<%dH" % (W * H), *(block(m) for row in g for m in row))
for h in HOUSES:
    open("data/layouts/%s/map.bin" % h, "wb").write(data)
    shutil.copy("data/layouts/PewterCity_Museum_1F/border.bin", "data/layouts/%s/border.bin" % h)
print("tiles %d (+%d), metatiles %d (+%d)" % (ntiles + len(new), len(new), len(attrs), len(attrs) - 135))
