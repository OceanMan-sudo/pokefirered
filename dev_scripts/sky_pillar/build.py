"""SKY PILLAR (28 December 2026): Emerald's SKY PILLAR for FireRed.
Run once: python3 dev_scripts/sky_pillar/build.py <pokeemerald folder>
Writes gTileset_SkyPillar (data/tilesets/secondary/sky_pillar) and the seven rooms' map.bin and border.bin.
Porymap edits to the rooms are lost if it is run again. Pattern: dev_scripts/marine_cavern/build.py.
Changes from Emerald: the rooms are its "clean" ones (no cracked floor to cross with the MACH BIKE); the few cracks left on
4F are plain floor, and one rock less there, (1, 4), opens the way to the last stairs; the door is always open; the sea south
of the island is Route 131's, so the beach where the ferry lands is whole. The small cave between the beach and the tower
(SkyPillar_Entrance) is left out: its two mouths lead straight to each other."""
import json, os, struct, sys
from PIL import Image
R = sys.argv[1] + '/'
E = R + 'data/'
rd = lambda f: open(f, 'rb').read()
u16 = lambda b: list(struct.unpack('<%dH' % (len(b) // 2), b))
OUT = 'data/tilesets/secondary/sky_pillar/'
os.makedirs(OUT + 'palettes', exist_ok=True); os.makedirs(OUT + 'anim/water', exist_ok=True)
EG, EP, FC = E + 'tilesets/primary/general/', E + 'tilesets/secondary/pacifidlog/', 'data/tilesets/secondary/cave/'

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

TILES = tiles(EG + 'tiles.png'); TILES += [(0,) * 64] * (512 - len(TILES)); TILES += tiles(EP + 'tiles.png')
M = u16(rd(EG + 'metatiles.bin')); M += [0] * (4096 - len(M)); M += u16(rd(EP + 'metatiles.bin'))
A = u16(rd(EG + 'metatile_attributes.bin')); A += [0] * (512 - len(A)); A += u16(rd(EP + 'metatile_attributes.bin'))
PAL = {0: 7, 1: 8, 3: 9, 4: 10, 5: 11, 6: 12}      # Emerald palette -> palette here
WATER, NWATER = 432, 30        # Emerald's moving water, a run of its primary tileset
out = [TILES[WATER + i] for i in range(NWATER)]     # stay first (TilesetAnim_SkyPillar)
where = {WATER + i: i for i in range(NWATER)}
def conv(e):
    i, p = e & 1023, e >> 12
    if i == 0:
        return 0
    if i not in where:
        where[i] = len(out); out.append(TILES[i])
    return 640 + where[i] | (e & 0xC00) | PAL[p] << 12

BEH = {0x60, 0x65, 0x11, 0x21, 0x0C}    # doors, exit mat, fast water, sand, mountain: the same numbers in FireRed
FLOOR = {0x2BD, 0x2BE}                  # the tower's floor: wild POKeMON, on the floors that have a table
metas, attrs, ids = [], [], {}
def meta(m):
    if m not in ids:
        ids[m] = 640 + len(attrs)
        metas.extend(conv(e) for e in M[m * 8:m * 8 + 8])
        beh = A[m] & 0xFF
        if beh == 0x15:
            beh = 0x11              # fast water: no SURF, "The current is much too fast!" (owner, 28 December)
        attrs.append((beh if beh in BEH else 0x08 if m in FLOOR else 0) | (A[m] >> 12) << 29 | (m in FLOOR) << 24)
    return ids[m]

L = {l.get('id'): l for l in json.load(open(E + 'layouts/layouts.json'))['layouts']}
def room(name, target, change=None):
    l = L['LAYOUT_' + name]
    w, blocks = l['width'], u16(rd(R + l['blockdata_filepath']))
    if change:
        change(w, blocks)
    blocks = [(0x3000 | 0x234 if v & 1023 == 0x236 else v) for v in blocks]     # cracked floor -> floor
    blocks = [v & 0xFC00 | meta(v & 0x3FF) for v in blocks]
    edge = [v & 0xFC00 | meta(v & 0x3FF) for v in u16(rd(R + l['border_filepath']))]
    os.makedirs('data/layouts/' + target, exist_ok=True)
    for f, v in (('map', blocks), ('border', edge)):
        open('data/layouts/%s/%s.bin' % (target, f), 'wb').write(struct.pack('<%dH' % len(v), *v))
    print(target, w, len(blocks) // w)
def outside(w, b):
    b[4 * w + 14] = 0x2AA | 0xC00                   # the open door
    b[5 * w + 14] = 0x2B2 | 0x3000
    l = L['LAYOUT_ROUTE131_SKY_PILLAR']; r = u16(rd(R + l['blockdata_filepath'])); rw = l['width']
    for y in range(8, 17):                          # row 22 is Route 131's row 8, and its columns start at 21
        row = r[y * rw + 21:y * rw + 21 + w]
        b[(y + 14) * w:(y + 15) * w] = row
def fourth(w, b):
    b[4 * w + 1] = 0x3000 | 0x234
room('SKY_PILLAR_OUTSIDE', 'SkyPillar_Outside', outside)
for i in (1, 2, 3, 4, 5):
    room('SKY_PILLAR_%dF_CLEAN' % i, 'SkyPillar_%dF' % i, fourth if i == 4 else None)
room('SKY_PILLAR_TOP_CLEAN', 'SkyPillar_Top')

while len(out) % 16: out.append((0,) * 64)
assert len(out) <= 384 and len(attrs) <= 384
save(OUT + 'tiles.png', out, 16)
open(OUT + 'metatiles.bin', 'wb').write(struct.pack('<%dH' % len(metas), *metas))
open(OUT + 'metatile_attributes.bin', 'wb').write(struct.pack('<%dI' % len(attrs), *attrs))
SRC = {v: (EG if k < 6 else EP) + 'palettes/%02d.pal' % k for k, v in PAL.items()}
for i in range(16):
    lines = rd(SRC.get(i, FC + 'palettes/%02d.pal' % i)).split()
    text = [b'JASC-PAL', b'0100', b'16'] + [b' '.join(lines[3 + k * 3:6 + k * 3]) for k in range(16)]
    open(OUT + 'palettes/%02d.pal' % i, 'wb').write(b'\r\n'.join(text) + b'\r\n')
for i in range(8):
    save(OUT + 'anim/water/%d.png' % i, tiles(EG + 'anim/water/%d.png' % i)[:NWATER], 2)
print(len(out), 'tiles,', len(attrs), 'metatiles')
