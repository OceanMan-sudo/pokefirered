"""JESSIE graphics (8 December 2026, copied from dev_scripts/jessie).

Overworld: the owner's sheet (source/jessie_overworld_2x.png) is an exact 2x
enlargement of 16x24 frames; rows down, left, right, up; columns stand, step,
stand, step. Halved, each frame placed 8 px down in a 16x32 cell, in the
policeman's nine-frame order (as OFFICER JENNY): down, up, left, then two
walking frames each. Writes graphics/object_events/pics/people/jessie.png and
palettes/jessie.pal (colour 0 transparent).

Trainer picture: the owner's 64x64 picture (source/jessie_trainer_owner.png,
16 colours, colour 0 the background) copied as it is to
graphics/trainers/front_pics/jessie_front_pic.png and palettes/jessie.pal.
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
    sheet = Image.open(os.path.join(HERE, 'source', 'jessie_overworld_2x.png')).convert('RGBA')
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
    out.save(os.path.join(ROOT, 'graphics/object_events/pics/people/jessie.png'))
    write_pal(os.path.join(ROOT, 'graphics/object_events/palettes/jessie.pal'), pal)


def trainer():
    im = Image.open(os.path.join(HERE, 'source', 'jessie_trainer_owner.png'))
    assert im.mode == 'P' and im.size == (64, 64)
    pal = im.getpalette()[:48]
    im.save(os.path.join(ROOT, 'graphics/trainers/front_pics/jessie_front_pic.png'))
    write_pal(os.path.join(ROOT, 'graphics/trainers/palettes/jessie.pal'),
              [tuple(pal[i:i + 3]) for i in range(0, 48, 3)])


if __name__ == '__main__':
    overworld()
    trainer()
