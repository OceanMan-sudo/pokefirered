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


def person(src, name, merge=None, fw=16, fh=24):
    """fw x fh: frame size after shrinking each 32x48 source frame by nearest-neighbour
    sampling (16x24 is a plain halving; JANINE uses 14x21, owner asked for her smaller)."""
    merge = merge or {}
    sheet = Image.open(os.path.join(HERE, 'source', src)).convert('RGBA')
    w, h = 4 * fw, 4 * fh
    half = Image.new('RGBA', (w, h))
    for y in range(h):
        for x in range(w):
            c, r = x // fw, y // fh
            sx = c * 32 + (2 * (x % fw) if fw == 16 else int((x % fw + .5) * 32 / fw))
            sy = r * 48 + (2 * (y % fh) if fh == 24 else int((y % fh + .5) * 48 / fh))
            p = sheet.getpixel((sx, sy))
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
    frame = lambda r, c: half.crop((c * fw, r * fh, c * fw + fw, r * fh + fh))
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
        for y in range(fh):
            for x in range(fw):
                p = fr.getpixel((x, y))
                if p[3]:
                    out.putpixel((i * 16 + x + (16 - fw + 1) // 2, y + 32 - fh), pal.index(p[:3]))
    out.save(os.path.join(ROOT, 'graphics/object_events/pics/people/%s.png' % name))
    write_pal(os.path.join(ROOT, 'graphics/object_events/palettes/%s.pal' % name), pal)


def janine_side_eye():
    """JANINE's side-view eye one pixel higher (owner, 23 December 2026): the eye, the
    brown pixel under it and the skin below move up in the standing and both walking
    left frames (walking frames sit one pixel lower)."""
    path = os.path.join(ROOT, 'graphics/object_events/pics/people/janine.png')
    im = Image.open(path)
    pal = im.getpalette()
    index = lambda c: next(i for i in range(1, 16) if tuple(pal[i * 3:i * 3 + 3]) == c)
    eye, under, skin = index((0, 0, 0)), index((120, 64, 64)), index((240, 192, 152))
    for frame, y in ((2, 20), (7, 21), (8, 21)):
        x = frame * 16 + 4
        assert im.getpixel((x, y + 1)) == eye and im.getpixel((x, y + 2)) == under
        im.putpixel((x, y), eye)
        im.putpixel((x, y + 1), under)
        im.putpixel((x, y + 2), skin)
    im.save(path)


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


JANINE_BATTLE_SCALE = 0.85  # owner: the picture looked too big at full size (13 December 2026)


def janine_battle():
    """KUNOICHI JANINE battle picture: owner's 64x64 picture by SacredGBC123, shrunk
    (nearest neighbour) and placed bottom-centre in the 64x64 frame."""
    src = Image.open(os.path.join(HERE, 'source', 'janine_battle_sacredgbc123.png')).convert('RGB')
    bg = (255, 242, 0)
    n = round(64 * JANINE_BATTLE_SCALE)
    small = src.resize((n, n), Image.NEAREST)
    frame = Image.new('RGB', (64, 64), bg)
    frame.paste(small, ((64 - n) // 2, 64 - n))
    colours = [c for _, c in sorted(src.getcolors(99), reverse=True) if c != bg]
    pal = [bg] + colours
    out = Image.new('P', (64, 64), 0)
    flat = []
    for c in pal:
        flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat)))
    for y in range(64):
        for x in range(64):
            out.putpixel((x, y), pal.index(frame.getpixel((x, y))))
    out.save(os.path.join(ROOT, 'graphics/trainers/front_pics/kunoichi_janine_front_pic.png'))
    write_pal(os.path.join(ROOT, 'graphics/trainers/palettes/kunoichi_janine.pal'), pal)


STEPS = ['janine', 'safari_nephew', 'girafarig', 'shiny_charm', 'janine_battle']

if __name__ == '__main__':
    # Pass step names to redo only those, e.g. `python3 make_gfx.py janine_battle`.
    # Note (13 December 2026): the committed janine.png (tested by the owner) does not match
    # what the 'janine' step writes now, so don't rerun 'janine' without checking the result.
    import sys
    steps = sys.argv[1:] or [s for s in STEPS if s != 'janine']
    if 'janine' in steps:
        person('janine_overworld_2x.png', 'janine',
           {(247, 203, 177): (248, 216, 184), (109, 54, 54): (120, 64, 64)}, 14, 21)
        janine_side_eye()
    person('safari_nephew_overworld_2x.png', 'safari_nephew')
    girafarig()
    shiny_charm()
    janine_battle()
