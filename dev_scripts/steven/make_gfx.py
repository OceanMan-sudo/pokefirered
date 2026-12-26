"""STEVEN STONE graphics (25 December 2026). Run from the repository root.

source/owner_sheet_3x.png is the owner's image, 3x size: battle picture on the
left; overworld rows up, down, left with the standing frame in the middle.
Writes the trainer picture and the nine-frame overworld sheet (CLAIR's order:
down, up, left, then two walking frames each), with their palettes.
"""
from PIL import Image
import numpy as np

sheet = np.array(Image.open('dev_scripts/steven/source/owner_sheet_3x.png').convert('RGB'))[1::3, 1::3]
BG = sheet[0, 0].copy()
KEY = (115, 197, 164)


def save(cell, png, pal):
    solid = ~(cell == BG).all(2)
    colours = sorted({tuple(int(v) for v in p) for p in cell[solid]}, key=sum, reverse=True)
    assert len(colours) <= 15, len(colours)
    index = np.zeros(cell.shape[:2], 'uint8')
    for i, c in enumerate(colours):
        index[solid & (cell == c).all(2)] = i + 1
    table = [KEY] + colours + [(0, 0, 0)] * (15 - len(colours))
    im = Image.fromarray(index, 'P')
    im.putpalette([v for c in table for v in c])
    im.save(png, bits=4)
    with open(pal, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in table))


# Battle picture: 34x62, centred, feet one row above the bottom
pic = np.tile(BG, (64, 64, 1))
pic[1:63, 15:49] = sheet[14:76, 5:39]
save(pic, 'graphics/trainers/front_pics/champion_steven_front_pic.png',
     'graphics/trainers/palettes/champion_steven.pal')

# Overworld: (first row, [first column of each frame], width, place in the cell)
UP, DOWN, LEFT = (5, [57, 76, 95], 16, 0), (30, [57, 76, 96], 16, 0), (56, [58, 78, 98], 14, 2)
frames = [(DOWN, 1), (UP, 1), (LEFT, 1), (DOWN, 0), (DOWN, 2), (UP, 0), (UP, 2), (LEFT, 0), (LEFT, 2)]
out = np.tile(BG, (32, 144, 1))
for n, ((row, cols, width, dx), k) in enumerate(frames):
    out[10:31, n * 16 + dx:n * 16 + dx + width] = sheet[row:row + 21, cols[k]:cols[k] + width]
save(out, 'graphics/object_events/pics/people/steven.png', 'graphics/object_events/palettes/steven.pal')
