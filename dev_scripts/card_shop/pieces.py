# Cut furniture and wall pieces out of the Alternative Pokecenter example room
# (downscaled to game pixels as ex1.png), removing the white tile floor.
from PIL import Image
import os
EX = Image.open(os.path.join(os.path.dirname(__file__), "source_room.png")).convert("RGB")
OX, OY = 2, 11   # pixel position of cell (0,0)
FREF = EX.crop((OX+16*4, OY+16*9, OX+16*5, OY+16*10)).load()   # clean floor cell
SHADE = {(240, 240, 240): (176, 176, 160), (176, 176, 160): (144, 144, 144), (144, 144, 144): (120, 120, 120)}

def piece(c0, r0, c1, r1, seeds=(), keep=()):
    """RGBA piece and shadow mask. Floor -> transparent, shaded floor -> mask 1.
    keep: list of (x0,y0,x1,y1) boxes (piece pixels) never treated as floor."""
    w, h = (c1-c0)*16, (r1-r0)*16
    src = EX.crop((OX+16*c0, OY+16*r0, OX+16*c1, OY+16*r1)); p = src.load()
    def kind(x, y):
        for (a, b, c, d) in keep:
            if a <= x < c and b <= y < d: return 0
        f = FREF[x % 16, y % 16]
        if p[x, y] == f: return 1
        if p[x, y] == SHADE.get(f): return 2
        return 0
    K = [[kind(x, y) for x in range(w)] for y in range(h)]
    seen = [[False]*w for _ in range(h)]
    stack = [(x, y) for x in range(w) for y in (0, h-1)] + [(x, y) for y in range(h) for x in (0, w-1)] + list(seeds)
    while stack:
        x, y = stack.pop()
        if not (0 <= x < w and 0 <= y < h) or seen[y][x] or not K[y][x]: continue
        seen[y][x] = True
        stack += [(x+1, y), (x-1, y), (x, y+1), (x, y-1)]
    out = Image.new("RGBA", (w, h), (0, 0, 0, 0)); o = out.load()
    mask = Image.new("L", (w, h), 0); m = mask.load()
    for y in range(h):
        for x in range(w):
            if seen[y][x]:
                if K[y][x] == 2: m[x, y] = 1
            else:
                o[x, y] = p[x, y] + (255,)
    return out, mask

def recolour(img, table):
    px = img.load()
    for y in range(img.height):
        for x in range(img.width):
            r, g, b, a = px[x, y]
            if a and (r, g, b) in table: px[x, y] = table[(r, g, b)] + (a,)
    return img
