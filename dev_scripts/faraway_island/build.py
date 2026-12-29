"""FARAWAY ISLAND (28 December 2026): Emerald's FARAWAY ISLAND (MEW) for FireRed.
Run once: python3 dev_scripts/faraway_island/build.py <pokeemerald folder>
Writes gTileset_FarawayIsland (data/tilesets/secondary/faraway_island) and both maps' map.bin and border.bin.
Porymap edits to the maps are lost if it is run again. Pattern: dev_scripts/sky_pillar/build.py.
Changes from Emerald: none to the maps; the sea is FireRed's fast water (no SURF, as at SKY PILLAR).
The first metatiles are fixed: METATILE_FarawayIsland_* in include/constants/metatile_labels.h (used when CUT mows the grass)."""
import json, os, struct, sys
from PIL import Image
R = sys.argv[1] + '/'
E = R + 'data/'
rd = lambda f: open(f, 'rb').read()
u16 = lambda b: list(struct.unpack('<%dH' % (len(b) // 2), b))
OUT = 'data/tilesets/secondary/faraway_island/'
for d in ('palettes', 'anim/water', 'anim/flower'):
    os.makedirs(OUT + d, exist_ok=True)
EG, ER, EF, FC = E + 'tilesets/primary/general/', E + 'tilesets/secondary/rustboro/', E + 'tilesets/secondary/fortree/', 'data/tilesets/secondary/cave/'

def tiles(f):
    im = Image.open(f); px = im.load()
    return [tuple(px[x + i, y + j] & 15 for j in range(8) for i in range(8)) for y in range(0, im.height, 8) for x in range(0, im.width, 8)]
def save(f, ts, wide):
    im = Image.new('P', (wide * 8, (len(ts) + wide - 1) // wide * 8))
    im.putpalette([v for i in range(16) for v in (i * 17,) * 3])
    for n, t in enumerate(ts):
        for k, c in enumerate(t):
            im.putpixel((n % wide * 8 + k % 8, n // wide * 8 + k // 8), c)
    im.save(f, bits=4)
def pad(a, n):
    return a + [0] * (n - len(a))

PRIM = tiles(EG + 'tiles.png'); PRIM += [(0,) * 64] * (512 - len(PRIM))
GM, GA = pad(u16(rd(EG + 'metatiles.bin')), 4096), pad(u16(rd(EG + 'metatile_attributes.bin')), 512)
SRC = {k: (PRIM + tiles(d + 'tiles.png'), GM + u16(rd(d + 'metatiles.bin')), GA + u16(rd(d + 'metatile_attributes.bin')))
       for k, d in (('R', ER), ('F', EF))}
PAL = {0: 7, 1: 8, 2: 9, 3: 10, 4: 11, 11: 12}   # Emerald palette -> palette here (11 is Rustboro's)
WATER, NWATER, FLOWER, NFLOWER = 432, 30, 508, 4  # Emerald's moving tiles; they stay first (TilesetAnim_FarawayIsland)
out = [PRIM[WATER + i] for i in range(NWATER)] + [PRIM[FLOWER + i] for i in range(NFLOWER)]
where = {('G', WATER + i): i for i in range(NWATER)}
where.update({('G', FLOWER + i): NWATER + i for i in range(NFLOWER)})
def conv(e, s):
    i, p = e & 1023, e >> 12
    if i == 0:
        return 0
    k = ('G' if i < 512 else s, i)
    if k not in where:
        where[k] = len(out); out.append(SRC[s][0][i])
    return 640 + where[k] | (e & 0xC00) | PAL[p] << 12

# non-animated door, exit mat, mountain, puddle, long grass and its south edge: the same numbers here
BEH = {0x15: 0x11, 0x00: 0, 0x60: 0x60, 0x65: 0x65, 0x0C: 0x0C, 0x16: 0x16, 0x03: 0x03, 0x09: 0x09}
metas, attrs, ids = [], [], {}
def meta(m, s):
    k = ('G' if m < 512 else s, m)
    if k not in ids:
        _, M, A = SRC[s]
        ids[k] = 640 + len(attrs)
        metas.extend(conv(e, s) for e in M[m * 8:m * 8 + 8])
        beh = BEH[A[m] & 0xFF]
        attrs.append(beh | (beh in (3, 9)) << 9 | (A[m] >> 12) << 29)   # bit 9: grass that CUT can mow
    return ids[k]
for m in (0x001, 0x015, 0x208):     # grass, long grass, long grass's root
    meta(m, 'F')

L = {l.get('id'): l for l in json.load(open(E + 'layouts/layouts.json'))['layouts']}
for name, target, s in (('ENTRANCE', 'FarawayIsland_Entrance', 'R'), ('INTERIOR', 'FarawayIsland_Interior', 'F')):
    l = L['LAYOUT_FARAWAY_ISLAND_' + name]
    os.makedirs('data/layouts/' + target, exist_ok=True)
    for f, k in (('map', 'blockdata_filepath'), ('border', 'border_filepath')):
        v = [b & 0xFC00 | meta(b & 0x3FF, s) for b in u16(rd(R + l[k]))]
        open('data/layouts/%s/%s.bin' % (target, f), 'wb').write(struct.pack('<%dH' % len(v), *v))
    print(target, l['width'], l['height'])

while len(out) % 16: out.append((0,) * 64)
assert len(out) <= 384 and len(attrs) <= 384
save(OUT + 'tiles.png', out, 16)
open(OUT + 'metatiles.bin', 'wb').write(struct.pack('<%dH' % len(metas), *metas))
open(OUT + 'metatile_attributes.bin', 'wb').write(struct.pack('<%dI' % len(attrs), *attrs))
PALS = {v: (EG if k < 6 else ER) + 'palettes/%02d.pal' % k for k, v in PAL.items()}
for i in range(16):
    lines = rd(PALS.get(i, FC + 'palettes/%02d.pal' % i)).split()
    text = [b'JASC-PAL', b'0100', b'16'] + [b' '.join(lines[3 + k * 3:6 + k * 3]) for k in range(16)]
    open(OUT + 'palettes/%02d.pal' % i, 'wb').write(b'\r\n'.join(text) + b'\r\n')
for i in range(8):
    save(OUT + 'anim/water/%d.png' % i, tiles(EG + 'anim/water/%d.png' % i)[:NWATER], 2)
for i in range(3):
    save(OUT + 'anim/flower/%d.png' % i, tiles(EG + 'anim/flower/%d.png' % i)[:NFLOWER], 2)
print(len(out), 'tiles,', len(attrs), 'metatiles')
