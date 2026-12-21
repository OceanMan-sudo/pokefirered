"""SUB-ZERO's overworld sprite, drawn by hand (owner, 21 December 2026: the shrunk-down version looked
skinny and lopsided). Ten 16x32 frames in FireRed's order: face down, up, left, walk down x2, walk up x2,
walk left x2, face down. Uses the shared LIN KUEI palette (same indices as warrior.png):
  1 white fur   2 pale blue   3 steel blue   4 bright blue   5 grey   7 navy   8 dark
  d skin        f outline
Front and back are drawn as their left half and mirrored, so they are symmetrical.
Writes dev_scripts/lin_kuei/out/grandmaster.png; then run install_gfx.py.
"""
import numpy as np
from PIL import Image

FRONT_L = [            # rows 10-30, columns 0-7 (mirrored for 8-15)
    ".......f",
    "...f..f1",
    "..f1ff12",
    "..f12112",
    "..f22222",
    "..f88888",
    "..f8dddd",
    "..f8dfdd",
    "..f84444",
    ".f11f444",
    "f1111f44",
    "f21112f4",
    ".f88f877",
    ".f88f874",
    ".f88f874",
    ".fddf874",
    "..ff8874",
    "...f8877",
    "...f888f",
    "...f55f.",
    "...fff..",
]
BACK_L = FRONT_L[:5] + [
    "..f88888",
    "..f87777",
    "..f87777",
    "..f88888",
    ".f111111",
    "f1111111",
    "f2111112",
    ".f88f877",
    ".f88f877",
    ".f88f877",
    ".fddf877",
    "..ff8877",
    "...f8877",
    "...f888f",
    "...f55f.",
    "...fff..",
]
SIDE = [               # facing west, full rows 10-30
    "......ff........",
    ".....f12f..f....",
    "....f1221ff1f...",
    "....f12212112f..",
    "....f222222222f.",
    "....f88888888f..",
    "...fdd8888888f..",
    "...fdf8888888f..",
    "...f448888888f..",
    "...f44411111f...",
    "....f1111111f...",
    "....f2111112f...",
    ".....f87777f....",
    ".....f87777f....",
    ".....fdd777f....",
    ".....f877744f...",
    ".....f88777f....",
    ".....f88777f....",
    ".....f888f8f....",
    "....f555ff55f...",
    "....ffff.fff....",
]
def mirror(left):
    return [l + l[::-1] for l in left]
def grid(rows):
    a = np.zeros((32, 16), np.uint8)
    for i, r in enumerate(rows):
        assert len(r) == 16, (i, r)
        for x, c in enumerate(r):
            if c != '.': a[10 + i, x] = int(c, 16)
    return a
def step(frame, right_leg_up):
    """Walking: one leg lifted a pixel (rows 28-30 of that side move up one row)."""
    f = frame.copy()
    cols = slice(8, 16) if right_leg_up else slice(0, 8)
    f[27:30, cols] = np.where(frame[28:31, cols] > 0, frame[28:31, cols], 0)
    f[30, cols] = 0
    f[27, cols] = np.where(f[27, cols] == 0, frame[27, cols], f[27, cols])
    return f
def side_step(frame, stride):
    f = frame.copy()
    if stride:   # legs apart
        f[28] = grid([SIDE[0]] * 18 + ["....f88ff888f...", "...f555f.f555f..", "...ffff..ffff..."])[28]
        f[29] = grid([SIDE[0]] * 18 + ["....f88ff888f...", "...f555f.f555f..", "...ffff..ffff..."])[29]
        f[30] = grid([SIDE[0]] * 18 + ["....f88ff888f...", "...f555f.f555f..", "...ffff..ffff..."])[30]
    else:        # legs together, a pixel higher
        f[27:30] = frame[28:31]; f[30] = 0
    return f

down, up, west = grid(mirror(FRONT_L)), grid(mirror(BACK_L)), grid(SIDE)
frames = [down, up, west, step(down, True), step(down, False), step(up, False), step(up, True),
          side_step(west, True), side_step(west, False), down]
sheet = np.hstack(frames)
pal = Image.open('dev_scripts/lin_kuei/out/warrior.png').getpalette()
im = Image.fromarray(sheet, 'P'); im.putpalette(pal); im.save('dev_scripts/lin_kuei/out/grandmaster.png', transparency=0)
print('wrote dev_scripts/lin_kuei/out/grandmaster.png')
