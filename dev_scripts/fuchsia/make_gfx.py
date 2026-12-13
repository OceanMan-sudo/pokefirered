"""Fuchsia City round 2 graphics (13 December 2026).

- JANINE (postgame, Fuchsia City (40, 6)): owner's sheet source/janine_overworld_2x.png,
  a near-2x enlargement of 16x24 frames (rows down, left, right, up; columns
  stand, step, stand, step). Halved by taking the top-left pixel of each 2x2
  block; two near-duplicate shades merged so it fits 15 colours. Own palette,
  special NPC slot.
- SAFARI NEPHEW (Safari Zone office): owner's sheet source/safari_nephew_overworld_2x.png,
  an exact 2x enlargement, same layout. Own palette, special NPC slot.
- GIRAFARIG (Fuchsia City zoo pen): cut from the Johto overworld sheet by Dragoon
  (project file 26795.png) at cell (260, 905), saved as source/girafarig_cell.png,
  and recoloured to the shared NPC blue palette (npc_blue.pal), since Fuchsia
  already uses all four shared palettes and JANINE takes the special slot.
- SHINY CHARM item icon: owner's 512x512 picture of a 24x24 icon, sampled back.

Writes graphics/object_events/pics/people/{janine,safari_nephew}.png,
graphics/object_events/palettes/{janine,safari_nephew}.pal,
graphics/object_events/pics/pokemon/girafarig.png,
graphics/items/icons/shiny_charm.png and graphics/items/icon_palettes/shiny_charm.pal.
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
            f.write('%d %d %d\n' % tuple(c))


def read_pal(path):
    lines = open(path).read().split()
    vals = list(map(int, lines[3:3 + 48]))
    return [tuple(vals[i:i + 3]) for i in range(0, 48, 3)]


def person(src, name, merge=None):
    merge = merge or {}
    sheet = Image.open(os.path.join(HERE, 'source', src)).convert('RGBA')
    w, h = sheet.width // 2, sheet.height // 2
    half = Image.new('RGBA', (w, h))
    for y in range(h):
        for x in range(w):
            p = sheet.getpixel((2 * x, 2 * y))
            if p[3] == 0:
                p = (0, 0, 0, 0)
            else:
                p = merge.get(p[:3], p[:3]) + (255,)
            half.putpixel((x, y), p)
    colours = []
    for p in half.getdata():
        if p[3] and p[:3] not in colours:
            colours.append(p[:3])
    assert len(colours) <= 15, (name, len(colours), colours)
    pal = [TRANSPARENT] + colours
    frame = lambda r, c: half.crop((c * 16, r * 24, c * 16 + 16, r * 24 + 24))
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


# Girafarig colour -> npc_blue colour
GIRAFARIG_MAP = {
    (0, 0, 0): (0, 0, 0),
    (248, 208, 96): (255, 222, 74),
    (200, 160, 80): (213, 172, 32),
    (152, 120, 80): (131, 98, 0),
    (104, 80, 56): (123, 65, 65),
    (72, 48, 16): (74, 49, 49),
    (232, 232, 248): (255, 255, 255),
    (160, 176, 200): (164, 139, 238),
    (96, 112, 152): (106, 82, 189),
    (72, 80, 88): (65, 57, 98),
    (40, 48, 56): (65, 57, 98),
    (32, 64, 120): (65, 57, 98),
    (56, 112, 160): (106, 82, 189),
    (232, 112, 184): (238, 115, 65),
    (184, 80, 104): (172, 65, 57),
}


def girafarig():
    cell = Image.open(os.path.join(HERE, 'source', 'girafarig_cell.png')).convert('RGB')
    bg = cell.getpixel((1, 1))
    pal = read_pal(os.path.join(ROOT, 'graphics/object_events/palettes/npc_blue.pal'))
    frame = lambda col, row: cell.crop((32 * col, 32 * row, 32 * col + 32, 32 * row + 32))
    # same frame order as dev_scripts/cut_overworld.py
    order = [(0, 2), (0, 0), (1, 0), (0, 3), (0, 2), (0, 1), (0, 0), (1, 1), (1, 0)]
    out = Image.new('P', (32 * 9, 32), 0)
    flat = []
    for c in pal:
        flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat)))
    for n, (c, r) in enumerate(order):
        f = frame(c, r)
        for y in range(32):
            for x in range(32):
                p = f.getpixel((x, y))
                if p != bg:
                    out.putpixel((32 * n + x, y), pal.index(GIRAFARIG_MAP[p]))
    out.save(os.path.join(ROOT, 'graphics/object_events/pics/pokemon/girafarig.png'))


def shiny_charm():
    im = Image.open(os.path.join(HERE, 'source', 'shiny_charm_icon_big.png')).convert('RGBA')
    s = im.width / 24
    icon = [[im.getpixel((int((i + .5) * s), int((j + .5) * s))) for i in range(24)] for j in range(24)]
    colours = []
    for row in icon:
        for p in row:
            if p[3] and p[:3] not in colours:
                colours.append(p[:3])
    pal = [TRANSPARENT] + colours
    out = Image.new('P', (24, 24), 0)
    flat = []
    for c in pal:
        flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat)))
    for j in range(24):
        for i in range(24):
            p = icon[j][i]
            if p[3]:
                out.putpixel((i, j), pal.index(p[:3]))
    out.save(os.path.join(ROOT, 'graphics/items/icons/shiny_charm.png'))
    write_pal(os.path.join(ROOT, 'graphics/items/icon_palettes/shiny_charm.pal'), pal)


if __name__ == '__main__':
    person('janine_overworld_2x.png', 'janine',
           {(247, 203, 177): (248, 216, 184), (109, 54, 54): (120, 64, 64)})
    person('safari_nephew_overworld_2x.png', 'safari_nephew')
    girafarig()
    shiny_charm()
