"""BUTCH and CASSIDY graphics (12 December 2026).

Overworld: the owner's sheets (source/*_overworld_2x.png) are exact 2x
enlargements of 16x24 frames (rows down, left, right, up; columns stand,
step, stand, step), handled as for JAMES: halved, each frame placed 8 px down
in a 16x32 cell, in the nine-frame order down, up, left, then two walking
frames each. Writes graphics/object_events/pics/people/butch.png, cassidy.png
and palettes/butch.pal, cassidy.pal.

Battle picture: one 64x64 picture of both for the double battle, made from the
owner's two pictures: BUTCH in front at the left edge, CASSIDY behind at the right
edge (they overlap by about 30 px), then the 24 colours reduced to 15 by
merging near shades (fixed groups below: skin, reds, greys, yellows), with
the white highlights merged into the light grey. Writes
graphics/trainers/front_pics/butch_and_cassidy_front_pic.png and
palettes/butch_and_cassidy.pal.

Solo battle pictures (Viridian Gym, 23 December 2026): the owner's pictures
unchanged, written to front_pics/butch_front_pic.png, cassidy_front_pic.png and
palettes/butch.pal, cassidy.pal.
"""
import os
from PIL import Image

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
TRANSPARENT = (115, 197, 164)
BG = (200, 192, 232)


def write_pal(path, colours):
    colours = list(colours) + [(0, 0, 0)] * (16 - len(colours))
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in colours:
            f.write('%d %d %d\n' % c)


def overworld(name):
    sheet = Image.open(os.path.join(HERE, 'source', name + '_overworld_2x.png')).convert('RGBA')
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
    out.save(os.path.join(ROOT, 'graphics/object_events/pics/people/%s.png' % name))
    write_pal(os.path.join(ROOT, 'graphics/object_events/palettes/%s.pal' % name), pal)


def figure(name):
    im = Image.open(os.path.join(HERE, 'source', name + '_trainer_owner.png'))
    pal = im.getpalette()
    o = Image.new('RGBA', im.size, (0, 0, 0, 0))
    for y in range(im.height):
        for x in range(im.width):
            i = im.getpixel((x, y))
            if i:
                o.putpixel((x, y), tuple(pal[i * 3:i * 3 + 3]) + (255,))
    return o.crop(o.getbbox())


GROUPS = [
    [(8, 8, 8)],
    [(56, 56, 72), (48, 72, 72)],
    [(80, 80, 104), (96, 96, 120)],
    [(120, 120, 144), (128, 136, 144)],
    [(208, 216, 208), (248, 248, 248)],
    [(160, 72, 64), (184, 64, 56)],
    [(240, 104, 96), (216, 80, 72)],
    [(72, 168, 176)],
    [(104, 216, 208)],
    [(192, 120, 96)],
    [(224, 168, 120)],
    [(240, 216, 192), (248, 216, 192)],
    [(136, 80, 24), (168, 120, 8)],
    [(208, 152, 24)],
    [(240, 200, 72), (248, 232, 120)],
]


def trainer():
    b, c = figure('butch'), figure('cassidy')
    both = Image.new('RGBA', (64, 64), (0, 0, 0, 0))
    both.alpha_composite(c, (64 - c.width, 64 - c.height))
    both.alpha_composite(b, (0, 64 - b.height))  # BUTCH in front (owner, 12 December)
    count = {}
    for p in both.getdata():
        if p[3]:
            count[p[:3]] = count.get(p[:3], 0) + 1
    known = set(x for g in GROUPS for x in g)
    assert set(count) <= known, set(count) - known

    def centre(g):
        n = sum(count.get(x, 0) for x in g) or 1
        return tuple(round(sum(x[i] * count.get(x, 0) for x in g) / n) for i in range(3))
    pal = [BG] + [centre(g) for g in GROUPS]
    pal[5] = (228, 232, 226)  # light grey and white together, kept bright
    index = {x: k + 1 for k, g in enumerate(GROUPS) for x in g}
    out = Image.new('P', (64, 64), 0)
    flat = []
    for col in pal:
        flat += list(col)
    out.putpalette(flat + [0] * (768 - len(flat)))
    for y in range(64):
        for x in range(64):
            p = both.getpixel((x, y))
            if p[3]:
                out.putpixel((x, y), index[p[:3]])
    out.save(os.path.join(ROOT, 'graphics/trainers/front_pics/butch_and_cassidy_front_pic.png'))
    write_pal(os.path.join(ROOT, 'graphics/trainers/palettes/butch_and_cassidy.pal'), pal)


def solo(name):
    im = Image.open(os.path.join(HERE, 'source', name + '_trainer_owner.png'))
    assert im.mode == 'P' and im.size == (64, 64) and max(im.getdata()) < 16
    p = im.getpalette()
    im.save(os.path.join(ROOT, 'graphics/trainers/front_pics/%s_front_pic.png' % name))
    write_pal(os.path.join(ROOT, 'graphics/trainers/palettes/%s.pal' % name),
              [tuple(p[i * 3:i * 3 + 3]) for i in range(16)])


if __name__ == '__main__':
    overworld('butch')
    overworld('cassidy')
    trainer()
    solo('butch')
    solo('cassidy')
