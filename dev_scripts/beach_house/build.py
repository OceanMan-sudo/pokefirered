"""VICTOR's surf shack on CINNABAR BEACH (1 January 2027). RUN ONCE, already done: never run it again (it appends to the
generic_building_2 tileset and rewrites the room, so Porymap edits to the room would be lost). Run from the repository root.
Adds 20 tiles (from 640 + 160) and 8 metatiles (0x33B to 0x342), drawn for this hack in the furniture's palette 0:
JAN's board, PUKA's small board and the chalkboard, all on the usual blue-gray wall. tileset_rules.mk holds the tile count."""
import json, struct
from PIL import Image
TS = 'data/tilesets/secondary/generic_building_2'
FIRST = 160
im = Image.open(TS + '/tiles.png'); assert im.size == (128, 80), 'already built'
sheet = Image.new('P', (128, 96), 0); sheet.putpalette(im.getpalette()); sheet.paste(im, (0, 0))
metas = bytearray(open(TS + '/metatiles.bin', 'rb').read()); attrs = bytearray(open(TS + '/metatile_attributes.bin', 'rb').read())
assert len(metas) // 16 == 187 == len(attrs) // 4
prim = open('data/tilesets/primary/building/metatiles.bin', 'rb').read()
wall = lambda m: list(struct.unpack_from('<4H', prim, m * 16))
DARK, GRAY, SILVER, WHITE, BROWN, GOLD, YELLOW, BLUE, SKY, RED, ORANGE = 1, 2, 3, 4, 5, 6, 7, 8, 9, 13, 14


def board(top, half, body, light, stripe):
    """A board standing against the wall, feet at the wall's foot (row 31 of a 16x32 column)."""
    g = [[0] * 16 for _ in range(32)]
    n = 32 - top
    for k in range(n):
        end = min(k, (n - 1 - k) + 2)
        w = [1, 2, 3, 3, 4, 4][min(end, 5)] if half == 4 else [1, 3, 4, 4, 5, 5][min(end, 5)]
        y = top + k
        for x in range(8 - w, 8 + w):
            edge = x in (8 - w, 7 + w) or k in (0, n - 1)
            c = DARK if edge else light if x == 9 - w else stripe if x in (7, 8) else body
            if not edge and k in (n * 2 // 3, n * 2 // 3 + 1): c = stripe
            g[y][x] = c
        if k > 3 and 8 + w < 16: g[y][8 + w] = GRAY
    return g


def chalkboard():
    g = [[0] * 32 for _ in range(32)]
    for y in range(9, 24):
        for x in range(2, 30):
            g[y][x] = DARK if x in (2, 29) or y in (9, 23) else GOLD if y == 10 else BROWN if x in (3, 28) or y == 22 else DARK
    for x in range(7, 15): g[13][x] = WHITE                       # a title, a wave and two lines of chalk
    for x in range(17, 24): g[13][x] = WHITE if x % 4 else DARK
    for x in range(6, 26): g[16 + (x % 4 in (1, 2))][x] = SKY
    for x in range(8, 24): g[20][x] = YELLOW if x % 5 else DARK
    return g


count = 0
def add(g, x0):
    """Two metatiles (wall top, wall foot) from a 16x32 column of g."""
    global count
    for half, base in ((0, 0x108), (1, 0x110)):
        top = []
        for q in range(4):
            ox, oy = x0 + q % 2 * 8, half * 16 + q // 2 * 8
            px = [g[oy + y][ox + x] for y in range(8) for x in range(8)]
            if not any(px): top.append(0); continue
            n = FIRST + count; count += 1
            sheet.paste(Image.frombytes('P', (8, 8), bytes(px)), (n % 16 * 8, n // 16 * 8)); top.append(640 + n)
        metas.extend(struct.pack('<8H', *wall(base), *top)); attrs.extend(struct.pack('<I', 0x20000000))


add(board(7, 5, BLUE, SKY, YELLOW), 0)
add(board(17, 4, ORANGE, YELLOW, WHITE), 0)
c = chalkboard(); add(c, 0); add(c, 16)
print('tiles:', FIRST + count, '(tileset_rules.mk)', 'metatiles:', len(metas) // 16)
sheet.save(TS + '/tiles.png', bits=4)
open(TS + '/metatiles.bin', 'wb').write(metas); open(TS + '/metatile_attributes.bin', 'wb').write(attrs)
# JAN's board, PUKA's board, two photos, two posters, window, chalkboard, bookshelf; the sea-blue rug of LAYOUT_HOUSE1
W, F = 1 << 10, 12 << 10
R = '''33B+ 33D+ 119+ 119+ 104+ 104+ 118+ 160+ 33F+ 341+ 10E+
33C+ 33E+ 121+ 121+ 105+ 105+ 120+ 168+ 340+ 342+ 116+
111 111 111 111 111 111 111 111 111 111 11E
111 109 109 123 124 124 124 124 125 109 109
111 109 109 12B 126 128+ 129+ 127 12D 109 109
111 109 109 12B 126 130+ 131+ 127 12D 109 109
156 109 109 133 134 134 134 134 135 109 155
15E+ 109 109 13F 147 14F 109 109 109 109 15D+
008+ 008+ 008+ 01A+ 01B+ 01C+ 008+ 008+ 008+ 008+ 008+'''
L = [l for l in json.load(open('data/layouts/layouts.json'))['layouts'] if l.get('id') == 'LAYOUT_CINNABAR_BEACH_HOUSE'][0]
out = [int(t.rstrip('+'), 16) | (W if t.endswith('+') else F) for t in R.split()]
assert len(out) == L['width'] * L['height'] and L['secondary_tileset'] == 'gTileset_GenericBuilding2'
open(L['blockdata_filepath'], 'wb').write(struct.pack('<%dH' % len(out), *out))
