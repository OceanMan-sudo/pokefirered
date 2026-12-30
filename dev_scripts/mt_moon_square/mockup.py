"""Mockup only (29 December 2026): MT. MOON SQUARE in FireRed's own tiles (General + CeruleanCity), and the new opening
in Mt. Moon 1F. Writes pictures, not game files.
Usage: python3 dev_scripts/mt_moon_square/mockup.py OUT_DIR HOENN_SHEET.png"""
import sys, os
from PIL import Image, ImageDraw
out, sheet = sys.argv[1], sys.argv[2]
def load(lid):
    src = open("dev_scripts/render_map.py").read().split("img = Image.new")[0]
    old, sys.argv = sys.argv, ["x", ".", lid, "o"]; g = {}; exec(src, g); sys.argv = old
    return g
def mt(g, mid):
    im = Image.new("RGB", (16, 16)); px = im.load()
    ms = g["M"][mid] if mid < 640 else g["M2"][mid - 640]
    for l in (0, 1):
        for k in range(4):
            e = ms[l*4+k]; i = e & 1023; p = g["pals"][e >> 12]
            t = g["T"][i] if i < 640 else (g["T2"][i-640] if i - 640 < len(g["T2"]) else None)
            if t is None: continue
            for y in range(8):
                for x in range(8):
                    c = t[7-y if e >> 11 & 1 else y][7-x if e >> 10 & 1 else x]
                    if c or not l: px[k % 2*8+x, k//2*8+y] = p[c]
    return im
def draw(g, rows):
    im = Image.new("RGB", (len(rows[0])*16, len(rows)*16))
    for y, r in enumerate(rows):
        for x, m in enumerate(r): im.paste(mt(g, m), (x*16, y*16))
    return im
W, H = 33, 27
M = [[113]*W for _ in range(H)]
def fill(x0, y0, x1, y1, m):
    for y in range(y0, y1+1):
        for x in range(x0, x1+1): M[y][x] = m(x, y) if callable(m) else m
grass = lambda x, y: (16 + x % 2) if y % 2 else 8
L, R = 4, 27            # inner grass columns
fill(L, 4, R, 17, grass)
# cliffs: two tiers above, one shaded wall each side, plain edge below
M[1][L-2] = 178; M[1][R+2] = 179
for x in range(L-1, R+2): M[1][x] = 121
M[2][L-2] = 138; M[2][L-1] = 178; M[2][R+1] = 179; M[2][R+2] = 136
for x in range(L, R+1): M[2][x] = 121
for y in range(3, 24):
    M[y][L-2] = 138; M[y][L-1] = 114 if y < 19 else 138
    M[y][R+1] = 112 if y < 18 else 136; M[y][R+2] = 136
for x in range(L, R+1): M[3][x] = grass(x, 3)
M[2][24] = 169          # cave door
# sand along the bottom
fill(L, 19, R, 22, 217)
for x in range(L, 21): M[18][x] = 209
fill(21, 18, R, 18, 209)
M[23][L-1] = 186
fill(L, 23, R, 23, 129); M[23][R+1] = 187
M[24][L-2] = 186; fill(L-1, 24, R+1, 24, 108); M[24][R+2] = 187
# garden: fence, flower ring, sunken pond
GX0, GX1 = L, 18
for x in range(GX0, GX1+1): M[3][x] = 743; M[17][x] = 743
for y in range(3, 18): M[y][GX0] = 244; M[y][GX1] = 245
M[3][GX0], M[3][GX1], M[17][GX0], M[17][GX1] = 236, 237, 252, 253
for x in (10, 11, 12): M[17][x] = grass(x, 17)
for y in range(4, 17):
    for x in range(GX0+1, GX1):
        ring = x in (GX0+1, GX0+2, GX1-1, GX1-2) or y in (4, 5, 15, 16)
        if ring and (x + y) % 2 == 0: M[y][x] = 4
px0, px1 = 7, 15        # terrace
M[6][px0] = 178; M[6][px1] = 179
for x in range(px0+1, px1): M[6][x] = 121
M[6][11] = 137
for y in range(7, 14): M[y][px0] = 114; M[y][px1] = 112
for x in range(px0, px1+1): M[14][x] = 307
for y in range(7, 14):
    for x in range(px0+1, px1): M[y][x] = grass(x, y)
P = {8: (421, 422, 423), 12: (548, 549, 550)}
for y in range(8, 13):
    a, b, c = P.get(y, (429, 430, 431))
    M[y][9] = a; M[y][13] = c
    for x in (10, 11, 12): M[y][x] = b
# trees along the right, a few flowers, boulders on the sand
for y in range(4, 16, 2):
    M[y][26], M[y][27] = (30, 31) if y > 4 else (14, 15); M[y+1][26], M[y+1][27] = 22, 23
M[16][26], M[16][27] = 38, 39
for x, y in ((20, 6), (21, 9), (20, 13), (23, 12), (22, 15)): M[y][x] = 4
for x, y in ((5, 20), (8, 22), (19, 21), (26, 20)): M[y][x] = 183
for a, x, y in (((128, 130), 11, 20), ((144, 146), 11, 21)):
    M[y][x], M[y][x+1] = a
square = draw(load("LAYOUT_ROUTE4"), M)
def frame(path, n, w, h):
    im = Image.open(path); f = im.crop((n*w, 0, n*w+w, h)); a = Image.new("L", f.size); a.putdata([255 if v else 0 for v in f.get_flattened_data()])
    f = f.convert("RGBA"); f.putalpha(a); return f
P = "graphics/object_events/pics/"
clef = lambda n: frame(P + "pokemon/clefairy.png", n, 16, 16)
red_up, red_down = frame(P + "people/red_normal.png", 1, 16, 32), frame(P + "people/red_normal.png", 0, 16, 32)
s = Image.open(sheet).convert("RGB"); j = s.crop((455, 1290+64, 487, 1290+96)).convert("RGBA"); bg = j.getpixel((1, 1))
j.putdata([(0, 0, 0, 0) if p == bg else p for p in j.get_flattened_data()])
def put(im, f, x, y): im.paste(f, (x*16 + 8 - f.width//2, y*16 + 16 - f.height), f)
def night(im):
    r, g, b = im.split(); return Image.merge("RGB", [c.point(lambda v, t=t: v*t//64) for c, t in ((r, 32), (g, 36), (b, 55))])
big = lambda im, k: im.resize((im.width*k, im.height*k), 0)
big(square, 2).save(os.path.join(out, "mt_moon_square_day.png"))
a = square.copy(); put(a, clef(0), 6, 10); put(a, clef(0), 16, 10); put(a, clef(0), 11, 15); put(a, red_up, 11, 18)
put(a, j, 11, 10)
big(night(a), 2).save(os.path.join(out, "mt_moon_square_night.png"))
# Mt. Moon 1F: the new opening in the south wall
c = load("LAYOUT_MT_MOON_1F"); w = c["w"]
B = [[c["blocks"][y*w+x] & 1023 for x in range(w)] for y in range(c["h"])]
before = draw(c, [r[14:42] for r in B[28:40]])
B[37][33] = 647; B[38][32:35] = [712, 713, 714]
after = draw(c, [r[14:42] for r in B[28:40]]); put(after, clef(0), 33-14, 36-28); put(after, red_down, 29-14, 34-28)
im = Image.new("RGB", (before.width, before.height*2 + 8), "white"); im.paste(before, (0, 0)); im.paste(after, (0, before.height+8))
big(im, 2).save(os.path.join(out, "mt_moon_1f_opening.png"))
