"""Centres the surf shack's window (1 January 2027). RUN ONCE, already done: it appends to generic_building_2.
The game's window (metatiles 0x118/0x160/0x120/0x168) sits 4 pixels left of the middle of an 11-square room. This adds the
same window moved 4 pixels to the right as six metatiles (0x343 to 0x348) and puts them at (4-6, 0-1)."""
import json, struct
from PIL import Image
PR, TS = 'data/tilesets/primary/building', 'data/tilesets/secondary/generic_building_2'
pt = Image.open(PR + '/tiles.png'); pm = open(PR + '/metatiles.bin', 'rb').read()
im = Image.open(TS + '/tiles.png'); assert im.size == (128, 96)
metas = bytearray(open(TS + '/metatiles.bin', 'rb').read()); attrs = bytearray(open(TS + '/metatile_attributes.bin', 'rb').read())
assert len(metas) // 16 == 195, 'already built'
G = [[0] * 48 for _ in range(32)]; pals = set()
for m, cx, cy in ((0x118, 0, 0), (0x160, 1, 0), (0x120, 0, 1), (0x168, 1, 1)):
    for q, e in enumerate(struct.unpack_from('<4H', pm, m * 16 + 8)):
        if not e & 0x3ff: continue
        pals.add(e >> 12); n = e & 0x3ff
        for y in range(8):
            for x in range(8):
                v = pt.getpixel((n % 16 * 8 + (7 - x if e & 0x400 else x), n // 16 * 8 + (7 - y if e & 0x800 else y))) & 15
                if v: G[cy * 16 + q // 2 * 8 + y][cx * 16 + q % 2 * 8 + x + 4] = v
assert len(pals) == 1, pals
pal = pals.pop(); n = 180; sheet = Image.new('P', (128, 104), 0); sheet.putpalette(im.getpalette()); sheet.paste(im, (0, 0))
for cy, base in ((0, 0x108), (1, 0x110)):
    for cx in range(3):
        top = []
        for q in range(4):
            px = [G[cy * 16 + q // 2 * 8 + y][cx * 16 + q % 2 * 8 + x] for y in range(8) for x in range(8)]
            if not any(px): top.append(0); continue
            sheet.paste(Image.frombytes('P', (8, 8), bytes(px)), (n % 16 * 8, n // 16 * 8)); top.append(640 + n | pal << 12); n += 1
        metas += struct.pack('<8H', *struct.unpack_from('<4H', pm, base * 16), *top); attrs += struct.pack('<I', 0x20000000)
print('tiles', n, 'palette', pal)
sheet.save(TS + '/tiles.png', bits=4)
open(TS + '/metatiles.bin', 'wb').write(metas); open(TS + '/metatile_attributes.bin', 'wb').write(attrs)
L = [l for l in json.load(open('data/layouts/layouts.json'))['layouts'] if l.get('id') == 'LAYOUT_CINNABAR_BEACH_HOUSE'][0]
b = bytearray(open(L['blockdata_filepath'], 'rb').read())
for k in range(6): struct.pack_into('<H', b, 2 * (k // 3 * 11 + 4 + k % 3), 0x343 + k | 1 << 10)
open(L['blockdata_filepath'], 'wb').write(b)
