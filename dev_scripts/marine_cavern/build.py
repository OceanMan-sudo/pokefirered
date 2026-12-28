"""MARINE CAVERN (28 December 2026): Emerald's MARINE CAVE (KYOGRE's room) for FireRed.
Run once: python3 dev_scripts/marine_cavern/build.py <pokeemerald folder>
Writes gTileset_MarineCavern (data/tilesets/secondary/marine_cavern) and the room's map.bin and border.bin.
Porymap edits to the room are lost if it is run again. Pattern: dev_scripts/magma_cavern/build.py.
Only change from Emerald's room: the cave mouth at (20, 4) is closed; the way in is a ladder up on the north wall at
(20, 2), drawn with FireRed's own ladder. The water is Emerald's, which lives in its primary tileset, so its eight
moving tiles are copied to the start of this one."""
import os, struct, sys
from PIL import Image
E = sys.argv[1] + '/data/'
rd = lambda f: open(f, 'rb').read()
u16 = lambda b: list(struct.unpack('<%dH' % (len(b) // 2), b))
OUT = 'data/tilesets/secondary/marine_cavern/'
os.makedirs(OUT + 'palettes', exist_ok=True); os.makedirs(OUT + 'anim/water', exist_ok=True)
EG, EC, FC = E + 'tilesets/primary/general/', E + 'tilesets/secondary/cave/', 'data/tilesets/secondary/cave/'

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

GTILES, ETILES, FTILES = tiles(EG + 'tiles.png'), tiles(EC + 'tiles.png'), tiles(FC + 'tiles.png')
GM, GA = u16(rd(EG + 'metatiles.bin')), u16(rd(EG + 'metatile_attributes.bin'))
EM, EA, FM = u16(rd(EC + 'metatiles.bin')), u16(rd(EC + 'metatile_attributes.bin')), u16(rd(FC + 'metatiles.bin'))
PAL = {4: 8, 6: 7, 10: 9}      # Emerald palette -> palette here; 10 is FireRed's ladder
LADDER_PAL = 10
WATER, NWATER = 454, 8         # Emerald's primary tiles used here, all animated water
out = [GTILES[WATER + i] for i in range(NWATER)]    # stay first (TilesetAnim_MarineCavern)
where = {('G', WATER + i): i for i in range(NWATER)}
def add(src, i):
    if (src, i) not in where:
        where[src, i] = len(out); out.append((ETILES if src == 'E' else FTILES)[i])
    return 640 + where[src, i]
def conv(e):    # one tile entry of an Emerald metatile
    i, p = e & 1023, e >> 12
    if i < 512:
        if i == 0:
            return 0
        assert ('G', i) in where, 'uses another tile of the primary tileset'
        return 640 + where['G', i] | (e & 0xC00) | PAL[p] << 12
    return add('E', i - 512) | (e & 0xC00) | PAL[p] << 12

metas, attrs, ids = [], [], {}
def meta(m):
    if m not in ids:
        M, A, k = (GM, GA, m) if m < 512 else (EM, EA, m - 512)
        ids[m] = 640 + len(attrs)
        metas.extend(conv(e) for e in M[k * 8:k * 8 + 8])
        beh = A[k] & 0xFF     # cave floor, water (solid in the map, as in Emerald) and ledges; the same numbers in FireRed
        attrs.append((beh if beh in (0x08, 0x12, 0x15, 0x32) else 0) | (A[k] >> 12) << 29)
    return ids[m]
def rgb(p):
    l = rd(EC + 'palettes/%02d.pal' % p).split()[3:]
    return [tuple(map(int, l[i:i + 3])) for i in range(0, 48, 3)]
def pixels(e):
    t = ETILES[(e & 1023) - 512]
    return [t[(7 - y if e >> 11 & 1 else y) * 8 + (7 - x if e >> 10 & 1 else x)] for y in range(8) for x in range(8)]
def flatten(low, high):     # the lower layer's colours become the nearest ones of the upper layer's palette
    lp, hp = rgb(low >> 12), rgb(high >> 12)
    near = [min(range(1, 16), key=lambda k: sum((a - b) ** 2 for a, b in zip(hp[k], c))) for c in lp]
    out.append(tuple(h or near[l] for l, h in zip(pixels(low), pixels(high))))
    return 640 + len(out) - 1 | PAL[high >> 12] << 12
def ladder(under, over, beh):   # FireRed's ladder (top layer of metatile `over`) on an Emerald metatile
    k, f = under - 512, over - 640
    low, high = EM[k * 8:k * 8 + 4], EM[k * 8 + 4:k * 8 + 8]
    if any(e & 1023 for e in high):   # a wall: its picture is the upper layer, so flatten both layers into solid tiles
        metas.extend(flatten(l, h) for l, h in zip(low, high))
    else:
        metas.extend(conv(e) for e in low)
    metas.extend(add('F', (e & 1023) - 640) | (e & 0xC00) | LADDER_PAL << 12 for e in FM[f * 8 + 4:f * 8 + 8])
    attrs.append(beh | 1 << 29)
    return 640 + len(attrs) - 1

W = 27
room = [v & 0xFC00 | meta(v & 0x3FF) for v in u16(rd(E + 'layouts/MarineCave_End/map.bin'))]
border = [v & 0xFC00 | meta(v & 0x3FF) for v in u16(rd(E + 'layouts/MarineCave_End/border.bin'))]
for x in (19, 20, 21):
    room[5 * W + x] = 0x400 | meta(0x2E9)       # the wall's edge without the cave mouth
room[4 * W + 20] = 0x3000 | meta(0x2F5)
room[1 * W + 20] = 0x400 | ladder(0x2F9, 0x28F, 0)
room[2 * W + 20] = 0x3000 | ladder(0x2F5, 0x297, 0x61)

def write(name, blocks, edge):
    os.makedirs('data/layouts/' + name, exist_ok=True)
    for f, v in (('map', blocks), ('border', edge)):
        open('data/layouts/%s/%s.bin' % (name, f), 'wb').write(struct.pack('<%dH' % len(v), *v))
write('MarineCavern', room, border)

while len(out) % 16: out.append((0,) * 64)
save(OUT + 'tiles.png', out, 16)
open(OUT + 'metatiles.bin', 'wb').write(struct.pack('<%dH' % len(metas), *metas))
open(OUT + 'metatile_attributes.bin', 'wb').write(struct.pack('<%dI' % len(attrs), *attrs))
SRC = {7: EC + 'palettes/06.pal', 8: EG + 'palettes/04.pal', 9: EC + 'palettes/10.pal', 10: FC + 'palettes/09.pal'}
for i in range(16):
    lines = rd(SRC.get(i, FC + 'palettes/%02d.pal' % i)).split()
    text = [b'JASC-PAL', b'0100', b'16'] + [b' '.join(lines[3 + k * 3:6 + k * 3]) for k in range(16)]
    open(OUT + 'palettes/%02d.pal' % i, 'wb').write(b'\r\n'.join(text) + b'\r\n')
for i in range(8):     # Emerald's sheet holds primary tiles 432 to 461
    save(OUT + 'anim/water/%d.png' % i, tiles(EG + 'anim/water/%d.png' % i)[WATER - 432:WATER - 432 + NWATER], 2)
print(len(out), 'tiles,', len(attrs), 'metatiles')
