"""PROF. IVY and MAGIKARP salesman overworld sprites (1 January 2027). Run from the repository root.
The owner's 2x sheets (rows down, left, right, up; stand, step, stand, step), halved, in the nine-frame order of KAREN and BUGSY
(dev_scripts/karen_bugsy/make_gfx.py). Colours unchanged."""
import os
import numpy as np
from PIL import Image
SRC = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'source') + '/'
KEY = (115, 197, 164)
FRAMES = [(0, 0), (3, 0), (1, 0), (0, 1), (0, 3), (3, 1), (3, 3), (1, 1), (1, 3)]
for name in ('ivy', 'magikarp_salesman'):
    big = np.array(Image.open(SRC + name + '_overworld_2x.png').convert('RGBA'))
    sheet = big[::2, ::2]
    assert (np.repeat(np.repeat(sheet, 2, 0), 2, 1) == big).all(), 'not a clean 2x sheet'
    cols, out = [], np.zeros((32, 144), 'uint8')
    for n, (r, c) in enumerate(FRAMES):
        cell = sheet[r * 24:r * 24 + 24, c * 16:c * 16 + 16]
        for y, x in zip(*np.where(cell[..., 3] > 128)):
            p = tuple(int(v) for v in cell[y, x, :3])
            if p not in cols:
                cols.append(p)
            out[y + 8, n * 16 + x] = cols.index(p) + 1
    assert len(cols) <= 15, len(cols)
    pal = [KEY] + cols + [(0, 0, 0)] * (15 - len(cols))
    im = Image.fromarray(out, 'P')
    im.putpalette([v for c in pal for v in c])
    im.save('graphics/object_events/pics/people/%s.png' % name, bits=4)
    with open('graphics/object_events/palettes/%s.pal' % name, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))
