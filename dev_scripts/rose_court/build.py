"""Made the BATTLE PAVILION's room (CELADON PARK's rose cottage, 30 December 2026). Run once: never run it again, because it
would add the phone twice and undo Porymap edits to the room. Edit the room freely in Porymap.
1. Adds the Celadon Dept. Store's pay phone to the end of the battle_house tileset (palette 11, 8 tiles, 3 metatiles).
   dev_scripts/battle_house/build.py makes that tileset from scratch: running it again would lose the phone.
2. Writes the room: a Battle House, one column narrower, with a small counter and the phone on the back wall.
3. Puts the BERRY HOUSE's sign in front of the cottage, at (31, 41) in CELADON PARK."""
import json, struct
from PIL import Image
B, D = 'data/tilesets/secondary/battle_house', 'data/tilesets/secondary/department_store'
def rd(p, f): b = open(p, 'rb').read(); return list(struct.unpack('<%d%s' % (len(b) // struct.calcsize(f), f), b))
metas, attrs = rd(B + '/metatiles.bin', 'H'), rd(B + '/metatile_attributes.bin', 'I')
assert len(attrs) == 163, 'the phone is already in'
sheet, src = Image.open(B + '/tiles.png'), Image.open(D + '/tiles.png')
w, h = sheet.size; n = w * h // 64
out = Image.new('P', (w, h + 8), 0); out.putpalette(sheet.getpalette()[:48]); out.paste(sheet, (0, 0))
PHONE = [649, 650, 665, 666, 681, 682, 697, 698]
for i, t in enumerate(PHONE):
    t -= 640; x, y = t % (src.width // 8) * 8, t // (src.width // 8) * 8
    out.paste(src.crop((x, y, x + 8, y + 8)), (i * 8, h))
new = {t: 640 + n + i | 11 << 12 for i, t in enumerate(PHONE)}
def base(m): return metas[(m - 640) * 8:(m - 640) * 8 + 4]
FIRST = 640 + len(attrs)
COVERED = 1 << 29
for under, over in ((0x287, [0, 0, 649, 650]), (0x28f, [665, 666, 681, 682]), (0x282, [697, 698, 0, 0])):
    metas += base(under) + [new.get(t, 0) for t in over]; attrs.append(COVERED)
out.save(B + '/tiles.png', bits=4)
open(B + '/metatiles.bin', 'wb').write(struct.pack('<%dH' % len(metas), *metas))
open(B + '/metatile_attributes.bin', 'wb').write(struct.pack('<%dI' % len(attrs), *attrs))
open(B + '/palettes/11.pal', 'wb').write(open(D + '/palettes/08.pal', 'rb').read())

# the room, from the Battle House's own squares
W, H, OW = 16, 12, 17
old = rd('data/layouts/SaffronCity_BattleHouse/map.bin', 'H')
O = lambda x, y: old[y * OW + x]
g = [[O(x, y) if x < 10 else O(11, y) if y < 3 else O(11, 4) for x in range(W)] for y in range(H)]
def put(x, y, ox, oy): g[y][x] = O(ox, oy)
for i in range(3): g[i][10] = FIRST + i | 1 << 10           # the phone; the player stands at (10, 3)
put(12, 1, 10, 1)                                           # counter: down from the wall, then right
for y in (2, 3): put(12, y, 10, 3)
put(12, 4, 10, 7); put(12, 5, 10, 8); put(13, 4, 11, 7)
for x in (14, 15): put(x, 4, 12, 7)
for x in (13, 14, 15): put(x, 5, 12, 8)
for y in range(3):
    for k in (0, 1): put(13 + k, y, 12 + k, y)              # one shelf
for y in (9, 10): put(15, y, 16, y)                         # plant
for k in range(3): put(11 + k, 10, 12 + k, 10)              # door mat
for x in range(W): g[11][x] = O(0, 11)
for k in range(3): put(11 + k, 11, 12 + k, 11)
open('data/layouts/CeladonPark_RoseCottage/map.bin', 'wb').write(struct.pack('<%dH' % (W * H), *sum(g, [])))
open('data/layouts/CeladonPark_RoseCottage/border.bin', 'wb').write(open('data/layouts/SaffronCity_BattleHouse/border.bin', 'rb').read())
p = 'data/layouts/layouts.json'; s = open(p, newline='').read()
i = s.index('"id": "LAYOUT_CELADON_PARK_ROSE_COTTAGE"'); j = s.index('}', i)
e = s[i:j].replace('"width": 11', '"width": 16').replace('"height": 9', '"height": 12').replace('gTileset_GenericBuilding2', 'gTileset_BattleHouse')
open(p, 'w', newline='').write(s[:i] + e + s[j:])

# the sign outside
p = 'data/layouts/CeladonPark/map.bin'; m = rd(p, 'H')
m[41 * 48 + 31] = m[19 * 48 + 45]
open(p, 'wb').write(struct.pack('<%dH' % len(m), *m))
