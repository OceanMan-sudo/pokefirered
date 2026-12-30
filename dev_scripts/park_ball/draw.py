#!/usr/bin/env python3
"""Draws the PARK BALL from FireRed's own POKe BALL sprites (throw sprite and Bag icon), in three looks for the owner to choose.
python3 dev_scripts/park_ball/draw.py OUTDIR
A plain gold (as in Gen 4), B gold with green sides, C gold with a white stripe."""
import sys, warnings
from PIL import Image
warnings.filterwarnings('ignore')
out = sys.argv[1]
THROW, ICON = 'graphics/interface/ball/poke.png', 'graphics/items/icons/poke_ball.png'
# throw sprite: 1 dark, 2 shade, 3 main, 4 shine; accents 9 dark, 10 main (unused numbers of the palette)
GOLD_T = {1: (172, 115, 0), 2: (213, 156, 0), 3: (255, 205, 24), 4: (255, 238, 139)}
ACC_T = {'A': None, 'B': {9: (32, 115, 57), 10: (65, 172, 82)}, 'C': {9: (180, 180, 189), 10: (255, 255, 255)}}
# icon: 9 shade, 10 main, 11 shine; 7 and 8 the red parts by the button; accents 13 dark, 14 main
GOLD_I = {7: (148, 98, 24), 8: (180, 123, 24), 9: (222, 156, 16), 10: (255, 205, 41), 11: (255, 246, 164)}
ACC_I = {'A': None, 'B': {13: (41, 123, 65), 14: (82, 189, 98)}, 'C': {13: (205, 205, 222), 14: (255, 255, 255)}}


def pal(im, colours):
    p = (im.getpalette() + [0] * 768)[:768]
    for i, c in colours.items():
        p[i * 3:i * 3 + 3] = c
    im.putpalette(p)


def accent_throw(look, x, y):
    if look == 'B':   # sides
        return abs(x - 7.5) >= 4 if y >= 16 or y > 2 else False
    return x in (7, 8)  # C: a stripe down the middle


for look in 'ABC':
    im = Image.open(THROW).copy(); im.info.clear(); pal(im, GOLD_T)
    if ACC_T[look]:
        pal(im, ACC_T[look])
        for y in list(range(3, 8)) + list(range(20, 25)):
            for x in range(16):
                v = im.getpixel((x, y))
                if v in (1, 2, 3, 4) and accent_throw(look, x, y):
                    im.putpixel((x, y), 9 if v in (1, 2) else 10)
    im.save('%s/throw_%s.png' % (out, look))
    ic = Image.open(ICON).copy(); ic.info.clear(); pal(ic, GOLD_I)
    if ACC_I[look]:
        pal(ic, ACC_I[look])
        for y in range(3, 16):
            for x in range(24):
                v = ic.getpixel((x, y))
                if v not in (7, 9, 10, 11):
                    continue
                if look == 'B':
                    hit = abs(x - 11.5) >= 6 - (y - 4) * .12 and v != 11
                else:
                    c = 13.5 - ((y - 11) ** 2) * .03
                    hit = abs(x - c) < 1.6
                if hit:
                    ic.putpixel((x, y), 13 if v in (7, 9) else 14)
    ic.save('%s/icon_%s.png' % (out, look))
