#!/usr/bin/env python3
"""DODRIO BERRY-PICKING's falling berries: the 18 type berries' Bag icons (24x24) in 32x32 frames.
Writes graphics/dodrio_berry_picking/type_berries.png and type_berries_0..8.pal.
Frames 0-5 fall slowly (blue, purple), 6-11 faster (green), 12-17 fastest (red, yellow); then the
original squished blue/green/gold and the "eaten" flash, which use the original berries palette.
Two berries share a palette. sTypeBerryNames in src/dodrio_berry_picking.c lists the same order.
Run from the project folder: python3 dev_scripts/joyful_game_corner/berries.py"""
from itertools import combinations
from PIL import Image
CLASSES = [
    ['passho', 'yache', 'coba', 'payapa', 'kasib', 'colbur'],
    ['rindo', 'kebia', 'tanga', 'babiri', 'wacan', 'shuca'],
    ['occa', 'chople', 'charti', 'haban', 'chilan', 'roseli'],
]
G = 'graphics/dodrio_berry_picking/'
BG = (128, 0, 255)

def icon(name):
    im = Image.open(f'graphics/items/icons/{name}_berry.png')
    pal = [tuple(map(int, l.split())) for l in open(f'graphics/items/icon_palettes/{name}_berry.pal').read().split('\n')[3:19]]
    return [[(pal[im.getpixel((x, y))] if im.getpixel((x, y)) else None) for x in range(24)] for y in range(24)]

def colors(*names):
    return {c for n in names for row in icon(n) for c in row if c}

def merge(cols, counts):
    """Reduce to 15 colours by joining the closest pair, keeping the more used one."""
    cols, to = set(cols), {}
    while len(cols) > 15:
        a, b = min(combinations(sorted(cols), 2), key=lambda p: sum((i - j) ** 2 for i, j in zip(*p)))
        if counts[a] < counts[b]:
            a, b = b, a
        cols.remove(b)
        to[b] = a
    return sorted(cols), to

order = []
for names in CLASSES:  # pair berries that share the most colours
    best = None
    first = names[0]
    for b in names[1:]:
        rest = [n for n in names[1:] if n != b]
        for c in rest[1:]:
            pairs = [(first, b), (rest[0], c), tuple(n for n in rest[1:] if n != c)]
            cost = max(len(colors(*p)) for p in pairs)
            if best is None or cost < best[0]:
                best = (cost, pairs)
    order += [n for p in best[1] for n in p]

sheet = Image.new('P', (32, 32 * 22))
sheet.putpalette([v for i in range(16) for v in (i * 16,) * 3])
for p in range(9):
    pair = order[p * 2:p * 2 + 2]
    counts = {}
    for n in pair:
        for row in icon(n):
            for c in row:
                counts[c] = counts.get(c, 0) + 1
    cols, to = merge(colors(*pair), counts)
    for k, n in enumerate(pair):
        for y, row in enumerate(icon(n)):
            for x, c in enumerate(row):
                while c in to:
                    c = to[c]
                if c:
                    sheet.putpixel((x + 4, (p * 2 + k) * 32 + y + 4), cols.index(c) + 1)
    pal = [BG] + cols + [(0, 0, 0)] * (15 - len(cols))
    open(f'{G}type_berries_{p}.pal', 'w', newline='').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in pal))
old = Image.open(G + 'berries.png')
for k, frame in enumerate((3, 4, 5, 6)):
    sheet.paste(old.crop((0, frame * 16, 16, frame * 16 + 16)), (8, (18 + k) * 32 + 8))
sheet.save(G + 'type_berries.png', bits=4)
print(order)
