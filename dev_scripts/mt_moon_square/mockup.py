"""Mockup only (29 December 2026): MT. MOON SQUARE in FireRed's own tiles (General + MtMoonSquare), and the new opening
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
# 49x29, converted from Heart & Soul's MtMoon_Outside to FireRed's tiles (General + MtMoonSquare)
M = [[int(v) for v in l.split()] for l in open("dev_scripts/mt_moon_square/square.txt")]
square = draw(load("LAYOUT_MT_MOON_SQUARE"), M)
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
a = square.copy(); put(a, clef(0), 8, 11); put(a, clef(0), 18, 11); put(a, clef(0), 13, 16); put(a, red_up, 13, 19)
put(a, j, 13, 11)
big(night(a), 2).save(os.path.join(out, "mt_moon_square_night.png"))
# Mt. Moon 1F: the new opening in the south wall
c = load("LAYOUT_MT_MOON_1F"); w = c["w"]
B = [[c["blocks"][y*w+x] & 1023 for x in range(w)] for y in range(c["h"])]
before = draw(c, [r[14:42] for r in B[28:40]])
B[37][33] = 647; B[38][32:35] = [712, 713, 714]
after = draw(c, [r[14:42] for r in B[28:40]]); put(after, clef(0), 33-14, 36-28); put(after, red_down, 29-14, 34-28)
im = Image.new("RGB", (before.width, before.height*2 + 8), "white"); im.paste(before, (0, 0)); im.paste(after, (0, before.height+8))
big(im, 2).save(os.path.join(out, "mt_moon_1f_opening.png"))
