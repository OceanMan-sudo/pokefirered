# Assemble the card shop room: per cell a floor (primary metatile) plus
# "mid" (under sprites) and "top" (over sprites) RGBA layers.
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image
from pieces import piece, recolour
from lib import render_prim, render_prim_bottom_opaque, render_vivid
VIVID = {18, 19, 20, 87, 95}   # primary pieces standing on the floor: redrawn with the shop's vivid floor

W, H = 13, 11
FLOOR = [[1]*W for _ in range(H)]          # bottom-layer primary metatile, None = none
PRIM = [[None]*W for _ in range(H)]        # whole cell is this primary metatile
MID = Image.new("RGBA", (W*16, H*16), (0, 0, 0, 0))
TOP = Image.new("RGBA", (W*16, H*16), (0, 0, 0, 0))
SHAD = Image.new("L", (W*16, H*16), 0)

def put(src_c, src_r, dst_x, dst_y, w=1, h=1, keep_rows=0, seeds=(), shadow=True):
    """Copy source cells (ex1 grid) to the canvas, floor removed."""
    im, m = piece(src_c, src_r, src_c+w, src_r+h, seeds=seeds, keep=[(0, 0, w*16, keep_rows*16)])
    MID.alpha_composite(im, (dst_x*16, dst_y*16))
    if shadow: SHAD.paste(m, (dst_x*16, dst_y*16), m.point(lambda v: 255 if v else 0))
    return im

for y in range(H):
    for x in range(W):
        if y <= 1: FLOOR[y][x] = None
        if y == 2: FLOOR[y][x] = 9
# back wall: plain section of column 7 (left 8 pixels, before the door frame) doubled
from pieces import EX, OX, OY
_seg = EX.crop((OX+16*7, OY, OX+16*7+8, OY+32)).convert("RGBA")
WALL = Image.new("RGBA", (16, 32)); WALL.paste(_seg, (0, 0)); WALL.paste(_seg, (8, 0))
for x in range(2, 11):
    MID.paste(WALL, (x*16, 0))
put(6, 0, 6, 0, 1, 2, keep_rows=2)                     # window
# corners and side walls
put(0, 0, 0, 0, 2, 3, keep_rows=2); put(0, 2, 0, 2, keep_rows=1)
put(14, 0, 11, 0, 2, 3, keep_rows=2); put(15, 2, 12, 2, keep_rows=1)
for y in range(3, 10):
    put(0, 4, 0, y, keep_rows=1); put(15, 4, 12, y, keep_rows=1)
for y in range(0, 11):
    FLOOR[y][0] = None if y < 3 else FLOOR[y][0]
# cabinet (display case) x2-3
put(2, 0, 2, 0, 1, 3, keep_rows=2); put(4, 0, 3, 0, 1, 3, keep_rows=2)
# counter: left arm, two middle, right arm
put(5, 1, 7, 1, 1, 5, keep_rows=1)
put(9, 2, 8, 2, 1, 4, seeds=[(8, 4)]); put(9, 2, 9, 2, 1, 4, seeds=[(8, 4)])
put(11, 1, 10, 1, 1, 5, keep_rows=1)
# play tables and stools
for (tx, ty) in ((2, 4), (2, 7), (9, 7)):
    put(1, 9, tx, ty, 2, 2)
# Four stools at every table (the owner added the extra ones in Porymap, 2 December)
PEACH, PINK = (1, 5), (3, 10)
for (x, y), (sc, sr) in {(1, 4): PEACH, (4, 4): PEACH, (1, 5): PINK, (4, 5): PINK,
                         (1, 7): PEACH, (4, 7): PINK, (1, 8): PINK, (4, 8): PEACH,
                         (8, 7): PEACH, (11, 7): PINK, (8, 8): PINK, (11, 8): PEACH}.items():
    put(sc, sr, x, y)
# primary pieces: plant, mat, black
PRIM[3][11], PRIM[4][11] = 87, 95
for x in range(W): PRIM[10][x] = 8
PRIM[9][5], PRIM[9][6], PRIM[9][7] = 18, 19, 20
PRIM[10][5], PRIM[10][6], PRIM[10][7] = 26, 27, 28

def preview(path, scale=3):
    img = Image.new("RGBA", (W*16, H*16), (0, 0, 0, 255))
    for y in range(H):
        for x in range(W):
            if PRIM[y][x] is not None:
                c = render_vivid(PRIM[y][x]) if PRIM[y][x] in VIVID else render_prim_bottom_opaque(PRIM[y][x])
                if PRIM[y][x] not in VIVID: c.alpha_composite(render_prim(PRIM[y][x], (1,)))
                img.paste(c, (x*16, y*16)); continue
            if FLOOR[y][x] is not None:
                f = render_vivid(FLOOR[y][x], (0,))
                img.paste(f, (x*16, y*16))
    # shadows: darken floor
    px = img.load(); s = SHAD.load()
    for y in range(H*16):
        for x in range(W*16):
            if s[x, y]:
                r, g, b, a = px[x, y]; px[x, y] = (int(r*.78), int(g*.74), int(b*.74), 255)
    img.alpha_composite(MID); img.alpha_composite(TOP)
    img.resize((W*16*scale, H*16*scale), Image.NEAREST).save(path)
    return img

def style():
    import style as S
    S.remap(MID, (7*16, 16, 11*16, 6*16), S.WOOD)          # counter
    for (tx, ty) in ((2, 4), (2, 7), (9, 7)):
        S.table(MID, tx, ty, tx+ty)
    S.remap(MID, (0, 0, W*16, 3*16), S.WALL)
    S.remap(MID, (0, 0, W*16, H*16), S.NEUTRAL)
    S.decorate(MID)

if __name__ == "__main__":
    # Design preview (before the tileset conversion): python3 assemble.py out.png
    style()
    preview(sys.argv[1])
