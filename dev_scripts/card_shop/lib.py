# Shared helpers for building the card shop tileset.
import struct
from PIL import Image
import os
REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
PRIM = REPO + "/data/tilesets/primary/building"

def read_pal(f):
    l = open(f).read().split()[3:]
    return [tuple(int(v) for v in l[i:i+3]) for i in range(0, 48, 3)]

def read_tiles(f):
    im = Image.open(f); w, h = im.size; px = im.load()
    return [[[px[tx*8+x, ty*8+y] & 15 for x in range(8)] for y in range(8)] for ty in range(h//8) for tx in range(w//8)]

def read_mts(f):
    b = open(f, "rb").read(); return [list(struct.unpack("<8H", b[i:i+16])) for i in range(0, len(b), 16)]

PPALS = [read_pal(f"{PRIM}/palettes/{i:02d}.pal") for i in range(7)]

def _vivid(c, sat=1.3, val=1.05):
    import colorsys
    h, s, v = colorsys.rgb_to_hsv(*(x/255 for x in c))
    r, g, b = colorsys.hsv_to_rgb(h, min(1, s*sat), min(1, v*val))
    return (round(r*255), round(g*255), round(b*255))
# The shop's own copy of the wood floor: palette 1's wood colours (9-13) made more vivid.
# Only this tileset uses it; the shared indoor tileset is unchanged.
VPALS = [list(p) for p in PPALS]
for i in range(9, 14): VPALS[1][i] = _vivid(PPALS[1][i])
PTILES = read_tiles(f"{PRIM}/tiles.png")
PMTS = read_mts(f"{PRIM}/metatiles.bin")

def draw_entry(img, e, ox, oy, pals, tiles, sec_tiles=None, transparent0=True):
    """Draw one 8x8 tile entry onto an RGBA image (index 0 transparent)."""
    i = e & 0x3FF; hf = e >> 10 & 1; vf = e >> 11 & 1; pn = e >> 12
    if i < 640: t = tiles[i] if i < len(tiles) else None
    else: t = sec_tiles[i-640] if sec_tiles and i-640 < len(sec_tiles) else None
    if t is None: return
    p = pals[pn]; px = img.load()
    for y in range(8):
        for x in range(8):
            c = t[7-y if vf else y][7-x if hf else x]
            if c == 0 and transparent0: continue
            px[ox+x, oy+y] = p[c] + (255,)

def render_prim(mid, layers=(0, 1), pals=PPALS):
    """16x16 RGBA picture of a primary metatile."""
    img = Image.new("RGBA", (16, 16), (0, 0, 0, 0))
    for layer in layers:
        for k in range(4):
            draw_entry(img, PMTS[mid][layer*4+k], (k % 2)*8, (k//2)*8, pals, PTILES, transparent0=True)
    return img

def render_prim_bottom_opaque(mid, pals=PPALS):
    """Bottom layer drawn with index 0 shown (as the game shows the floor)."""
    img = Image.new("RGBA", (16, 16), (0, 0, 0, 255))
    for k in range(4):
        draw_entry(img, PMTS[mid][k], (k % 2)*8, (k//2)*8, pals, PTILES, transparent0=False)
    return img

def render_vivid(mid, layers=(0, 1)):
    """A primary metatile (floor, plant, mat) as the shop shows it: vivid floor, both layers, opaque."""
    img = render_prim_bottom_opaque(mid, VPALS)
    if 1 in layers: img.alpha_composite(render_prim(mid, (1,), VPALS))
    return img
