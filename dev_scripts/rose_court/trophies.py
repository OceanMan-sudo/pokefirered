"""Added the BATTLE PAVILION's two trophies to the end of the battle_house tileset (1 January 2027).
Run once: never run it again. New palette 12, and four metatiles drawn over the room's own wall (0x28F) and floor (0x282):
0x328/0x329 the silver CHALLENGER CUP's top and pedestal, 0x32A/0x32B the gold MASTER CUP's.
The room's map.bin doesn't hold them: RoseCourt_EventScript_PlaceCups puts them down once they are won."""
import struct
from PIL import Image
D = 'data/tilesets/secondary/battle_house/'
def rd(p, f): b = open(p, 'rb').read(); return list(struct.unpack('<%d%s' % (len(b) // struct.calcsize(f), f), b))
def wr(p, f, v): open(p, 'wb').write(struct.pack('<%d%s' % (len(v), f), *v))
# Colours: 0 see-through, 1 outline, 2-5 stone, 6-9 silver, 10-13 gold (dark to light)
COLOURS = [(255, 0, 255), (82, 82, 106), (115, 115, 131), (164, 164, 180), (205, 205, 213), (238, 246, 238),
           (106, 123, 148), (148, 164, 189), (197, 205, 222), (246, 255, 255),
           (139, 98, 41), (197, 148, 49), (238, 197, 65), (255, 238, 148), (0, 0, 0), (0, 0, 0)]
STONE, SILVER, GOLD = 1, 5, 9
# Left halves, mirrored: o outline, # shaded by column, 1-4 a shade, p the plaque
CHALLENGER = ["...ooooo", "...o4444", "oooo####", "o2oo####", "o.oo####", "o2.o####", ".oooo###", "....o###", ".....o##",
              "......oo", "......o#", ".....o##", "....oooo", "....o222", "....oooo"]
MASTER = ["......oo", "......o4", "......oo", ".....o44", "....o###", "...ooooo", "...o4444", "oooo####", "o2oo####",
          "o.oo####", "o.oo####", "o2.o####", ".o2o####", "..ooo###", ".....o##", "......oo", ".....o##", "....o222", "....oooo"]
PEDESTAL = [".ooooooo", ".o444444", ".ooooooo", "..o#####", "..o#####", "..o#oooo", "..o#oppp", "..o#oooo", "..o#####",
            "..o#####", ".ooooooo", ".o222222", ".ooooooo"]
def put(art, top, rows, base, metal):
    for y, r in enumerate(rows):
        for x, c in enumerate(r + r[::-1]):
            if c == '.': continue
            if c == 'o': v = 1
            elif c == 'p': v = metal + 3
            elif c == '#': v = base + int('3443332211'[max(0, min(9, x - 3))])
            elif c == '2' and x > 7: v = base + 1
            elif c == '4' and x > 9: v = base + 3
            else: v = base + int(c)
            art[top + y][x] = v
def trophy(cup, metal):
    art = [[0] * 16 for _ in range(32)]
    put(art, 18, PEDESTAL, STONE, metal)
    put(art, 20 - len(cup), cup, metal, metal)
    return art
if __name__ == '__main__':
    m, a = rd(D + 'metatiles.bin', 'H'), rd(D + 'metatile_attributes.bin', 'I')
    assert len(a) == 168, 'already added'
    im = Image.open(D + 'tiles.png')
    first = im.width // 8 * (im.height // 8)
    out = Image.new('P', (im.width, im.height + 8)); out.putpalette(im.getpalette()); out.paste(im, (0, 0))
    n = 0
    base = lambda i: m[(i - 640) * 8:(i - 640) * 8 + 4]
    new = []
    for cup, metal in ((CHALLENGER, SILVER), (MASTER, GOLD)):
        art = trophy(cup, metal)
        for half, under in ((0, 0x28F), (16, 0x282)):
            entries = []
            for ty in (0, 8):
                for tx in (0, 8):
                    px = [[art[half + ty + y][tx + x] for x in range(8)] for y in range(8)]
                    if not any(map(any, px)): entries.append(0); continue
                    for y in range(8):
                        for x in range(8): out.putpixel((n * 8 + x, im.height + y), px[y][x])
                    entries.append(640 + first + n | 12 << 12); n += 1
            new += base(under) + entries
    assert n <= 16
    bits = 4 if max(im.getdata()) < 16 else 8
    out.save(D + 'tiles.png', bits=bits)
    wr(D + 'metatiles.bin', 'H', m + new); wr(D + 'metatile_attributes.bin', 'I', a + [1 << 29] * 4)
    open(D + 'palettes/12.pal', 'w', newline='').write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in COLOURS))
    print(n, 'tiles from', 640 + first)
