"""Added the PCs to the BATTLE PAVILION and CELADON PARK's gatehouse, and let the player step up to the pay phone (30 December 2026).
Run once: never run it again. The PC's body is the shared indoor metatile 0x62 (it lights up as 0x63); only its top and its
base are new, drawn over each room's own wall and floor, so they are two metatiles at the end of each room's tileset."""
import struct
def rd(p, f): b = open(p, 'rb').read(); return list(struct.unpack('<%d%s' % (len(b) // struct.calcsize(f), f), b))
def wr(p, f, v): open(p, 'wb').write(struct.pack('<%d%s' % (len(v), f), *v))
def pc(tileset, count, wall, floor):
    d = 'data/tilesets/secondary/' + tileset
    m, a = rd(d + '/metatiles.bin', 'H'), rd(d + '/metatile_attributes.bin', 'I')
    assert len(a) == count, 'already added'
    base = lambda i: m[(i - 640) * 8:(i - 640) * 8 + 4]
    m += base(wall) + [0, 0, 317 | 1 << 12, 318 | 1 << 12] + base(floor) + [365 | 1 << 12, 366 | 1 << 12, 0, 0]
    a += [1 << 29] * 2
    wr(d + '/metatiles.bin', 'H', m); wr(d + '/metatile_attributes.bin', 'I', a)
    return 640 + count
def room(layout, width, squares):
    p = 'data/layouts/%s/map.bin' % layout; m = rd(p, 'H')
    for x, y, v in squares: m[y * width + x] = v
    wr(p, 'H', m)
SOLID, OPEN = 1 << 10, 3 << 12
t = pc('battle_house', 166, 0x287, 0x282)
room('CeladonPark_RoseCottage', 16, [(11, 0, t | SOLID), (11, 1, 0x62 | SOLID), (11, 2, t + 1 | OPEN),
                                     (10, 2, 0x325 | OPEN)])   # the phone's base: the player stands on it
t = pc('generic_building_2', 185, 0x287, 0x282)
room('CeladonPark_Gatehouse', 13, [(1, 0, t | SOLID), (1, 1, 0x62 | SOLID), (1, 2, t + 1 | OPEN)])
