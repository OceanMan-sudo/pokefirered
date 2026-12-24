"""CLAIR overworld graphics (9 December 2026).

The owner's sheet (source/clair_overworld_2x.png) is a 2x enlargement of
16x24 frames; rows down, left, right, up; columns stand, step, stand, step.
Halved, each frame placed 8 px down in a 16x32 cell, in the policeman's
nine-frame order (as JAMES): down, up, left, then two walking frames each.
Writes graphics/object_events/pics/people/clair.png and palettes/clair.pal
(colour 0 transparent). No trainer picture yet (postgame battle later).
"""
import os
from PIL import Image

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
TRANSPARENT = (115, 197, 164)


def write_pal(path, colours):
    colours = list(colours) + [(0, 0, 0)] * (16 - len(colours))
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in colours:
            f.write('%d %d %d\n' % c)


def overworld():
    sheet = Image.open(os.path.join(HERE, 'source', 'clair_overworld_2x.png')).convert('RGBA')
    sheet = sheet.resize((sheet.width // 2, sheet.height // 2), Image.NEAREST)
    colours = []
    for p in sheet.getdata():
        if p[3] and p[:3] not in colours:
            colours.append(p[:3])
    assert len(colours) <= 15, len(colours)
    pal = [TRANSPARENT] + colours
    frame = lambda r, c: sheet.crop((c * 16, r * 24, c * 16 + 16, r * 24 + 24))
    DOWN, LEFT, UP = 0, 1, 3
    order = [frame(DOWN, 0), frame(UP, 0), frame(LEFT, 0),
             frame(DOWN, 1), frame(DOWN, 3), frame(UP, 1), frame(UP, 3),
             frame(LEFT, 1), frame(LEFT, 3)]
    out = Image.new('P', (16 * len(order), 32), 0)
    flat = []
    for c in pal:
        flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat)))
    for i, fr in enumerate(order):
        for y in range(24):
            for x in range(16):
                p = fr.getpixel((x, y))
                if p[3]:
                    out.putpixel((i * 16 + x, y + 8), pal.index(p[:3]))
    out.save(os.path.join(ROOT, 'graphics/object_events/pics/people/clair.png'))
    write_pal(os.path.join(ROOT, 'graphics/object_events/palettes/clair.pal'), pal)


if __name__ == '__main__':
    overworld()

# Side-view eye one pixel higher in the standing and walking left frames (owner, 23 December 2026)
_path = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'graphics/object_events/pics/people/clair.png'))
_im = Image.open(_path)
for _f, _y in ((2, 20), (7, 21), (8, 21)):
    _x = _f * 16 + 5
    _eye, _under, _skin = _im.getpixel((_x, _y + 1)), _im.getpixel((_x, _y + 2)), _im.getpixel((_x - 1, _y + 1))
    _im.putpixel((_x, _y), _eye)
    _im.putpixel((_x, _y + 1), _under)
    _im.putpixel((_x, _y + 2), _skin)
_im.save(_path)
