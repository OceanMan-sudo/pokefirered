#!/usr/bin/env python3
"""POKéMON JUMP's bonus banners with the one-player points (sSoloBonusPoints in src/pokemon_jump.c).
Reads FireRed's banners (bonuses_original.png/.bin here: NICE+50, GOOD+100, GREAT+200, EXCELLENT+500)
and writes graphics/pokemon_jump/bonuses.png and bonuses.bin.
Run from the project folder: python3 dev_scripts/joyful_game_corner/bonuses.py"""
import os
import struct
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__)) + '/'
OUT = 'graphics/pokemon_jump/'
POINTS = ['20', '50', '100', '200']
TEXT_TOP, TEXT_BOTTOM = 7, 25  # rows of a banner that hold its text

src = Image.open(HERE + 'bonuses_original.png')
raw = open(HERE + 'bonuses_original.bin', 'rb').read()
tilemap = list(struct.unpack('<%dH' % (len(raw) // 2), raw))
wide = src.width // 8

def tile(entry):
    n = entry & 1023
    im = src.crop((n % wide * 8, n // wide * 8, n % wide * 8 + 8, n // wide * 8 + 8))
    if entry & 1024:
        im = im.transpose(Image.Transpose.FLIP_LEFT_RIGHT)
    if entry & 2048:
        im = im.transpose(Image.Transpose.FLIP_TOP_BOTTOM)
    return im

full = Image.new('P', (512, 512))
where = lambda i: ((i % 1024 % 32 + (i // 1024 % 2) * 32) * 8, (i % 1024 // 32 + (i // 1024 // 2) * 32) * 8)
for i, e in enumerate(tilemap):
    full.paste(tile(e), where(i))

boxes = [(k // 2 * 256, k % 2 * 256) for k in range(4)]
yellow = full.getpixel((boxes[0][0] + 78, boxes[0][1] + 16))
glyphs, words = {}, []
for k, (bx, by) in enumerate(boxes):
    px = lambda x, y: full.getpixel((bx + x, by + y))
    # inside the frame: the columns between the first and last yellow pixel, plus the outline
    cols = [x for x in range(256) if any(px(x, y) == yellow for y in range(TEXT_TOP, TEXT_BOTTOM))]
    x0, x1 = cols[0] - 1, cols[-1] + 1
    outline = px(x0, 16)
    back = [px(x0 - 1, y) for y in range(TEXT_TOP, TEXT_BOTTOM)]
    column = lambda x: [px(x, y) if px(x, y) in (yellow, outline) else None for y in range(TEXT_TOP, TEXT_BOTTOM)]
    text = [column(x) for x in range(x0, x1 + 1)]
    # split into letters at columns with no yellow
    runs, cur = [], None
    for x, c in enumerate(text):
        if yellow in c:
            if cur is None:
                cur = x
        elif cur is not None:
            runs.append((cur, x))
            cur = None
    label = ['NICE+50', 'GOOD+100', 'GREAT+200', 'EXCELLENT+500'][k]
    assert len(runs) == len(label), (label, runs)
    for ch, (a, b) in zip(label, runs):
        glyphs.setdefault((k, ch), text[a - 1:b + 1])
    plus = runs[label.index('+')]
    words.append((x0, x1, back, text[:plus[1] + 1]))

digit = {ch: g for (k, ch), g in glyphs.items() if ch.isdigit()}
for k, (bx, by) in enumerate(boxes):
    x0, x1, back, word = words[k]
    new = list(word)
    for ch in POINTS[k]:
        new += digit[ch]
    start = x0 + (x1 - x0 + 1 - len(new)) // 2
    for x in range(x0, x1 + 1):
        for y, c in enumerate(back):
            full.putpixel((bx + x, by + TEXT_TOP + y), c)
    for x, col in enumerate(new):
        for y, c in enumerate(col):
            if c is not None:
                full.putpixel((bx + start + x, by + TEXT_TOP + y), c)

tiles, out = [tile(0).tobytes()], []
ims = [tile(0)]
for i, e in enumerate(tilemap):
    x, y = where(i)
    t = full.crop((x, y, x + 8, y + 8))
    b = t.tobytes()
    if b not in tiles:
        tiles.append(b)
        ims.append(t)
    out.append(tiles.index(b) | (e & 0xF000))
rows = (len(ims) + wide - 1) // wide
sheet = Image.new('P', (wide * 8, rows * 8))
sheet.putpalette(src.getpalette())
for n, t in enumerate(ims):
    sheet.paste(t, (n % wide * 8, n // wide * 8))
sheet.save(OUT + 'bonuses.png', bits=4)
open(OUT + 'bonuses.bin', 'wb').write(struct.pack('<%dH' % len(out), *out))
print(len(ims), 'tiles')
