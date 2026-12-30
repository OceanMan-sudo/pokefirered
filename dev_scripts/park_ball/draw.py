#!/usr/bin/env python3
"""Draws the PARK BALL (30 December 2026) from FireRed's POKe BALL: the Bag icon is the owner's Sport Ball sprite from his ball
sheet (that very ball with an S on it, so only the S is drawn here), and the throw sprite has the same colours and a small S.
Run from the project folder: python3 dev_scripts/park_ball/draw.py"""
import warnings
from PIL import Image
warnings.filterwarnings('ignore')
W, Y = 6, 11  # icon colours: white, yellow
# (row, first column, colours) on the icon's 24x24 grid, read off the owner's sheet
S_ICON = {6: (7, [Y, Y, W, W, W]), 7: (7, [Y, W, W, Y, None, Y, W]), 8: (7, [W, W, W, W]), 9: (7, [Y, Y, W, W, W, None, Y]),
          10: (7, [W, Y, None, None, W, Y]), 11: (8, [W, W, W, Y])}


def save_pal(path, colours):
    open(path, 'w', newline='').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % tuple(c) for c in colours))


ic = Image.open('graphics/items/icons/poke_ball.png').copy(); ic.info.clear()
for y, (x, row) in S_ICON.items():
    for i, v in enumerate(row):
        if v is not None:
            ic.putpixel((x + i, y), v)
ic.save('graphics/items/icons/park_ball.png', bits=4)
p = ic.getpalette()
save_pal('graphics/items/icon_palettes/park_ball.pal', [p[i * 3:i * 3 + 3] for i in range(16)])

th = Image.open('graphics/interface/ball/poke.png').copy(); th.info.clear()
p = (th.getpalette() + [0] * 768)[:768]
for i, c in {1: (189, 74, 32), 2: (222, 98, 49), 3: (255, 148, 57), 4: (255, 213, 57)}.items():
    p[i * 3:i * 3 + 3] = c
th.putpalette(p)
for y, xs in {3: (5, 6, 7), 4: (4, 5), 5: (5, 6, 7), 6: (4, 7), 7: (4, 5)}.items():  # closed
    for x in xs:
        if 1 <= th.getpixel((x, y)) <= 4:
            th.putpixel((x, y), 5)
for y, xs in {21: (5, 6, 7), 22: (4, 5)}.items():  # open: the top of the S
    for x in xs:
        if 1 <= th.getpixel((x, y)) <= 4:
            th.putpixel((x, y), 5)
th.save('graphics/interface/ball/park.png', bits=4)
