# Build the Berry House room (Pewter, Vermilion and Celadon) from Emerald's Pretty Petal Flower Shop.
# Makes the tileset data/tilesets/secondary/berry_house (all of the flower shop's metatiles in their original
# order, then the door mat from Emerald's "building" tileset) and writes the three rooms' map.bin.
# Needs a copy of https://github.com/pret/pokeemerald. Usage, from the project folder:
#   python3 dev_scripts/berry_house/build.py <pokeemerald folder>
# Warning: this rewrites the three map.bin files, so changes made to the rooms in Porymap are lost.
import os, shutil, struct, sys
from PIL import Image

E = sys.argv[1] + "/data/"
PRIMARY, SHOP = E + "tilesets/primary/building/", E + "tilesets/secondary/pretty_petal_flower_shop/"
OUT = "data/tilesets/secondary/berry_house"
HOUSES = ("PewterCity_BerryHouse", "VermillionCity_BerryHouse", "CeladonCity_BerryHouse")
BASE = 640                                  # FireRed's first secondary tile and metatile (Emerald's is 512)
MAT = (6, 7)                                # Emerald's two-square door mat (primary metatiles)
PALS = {6: (SHOP, 7), 7: (SHOP, 8), 1: (PRIMARY, 9)}   # Emerald palette: where it comes from, FireRed slot

def u16(p):
    b = open(p, "rb").read()
    return list(struct.unpack("<%dH" % (len(b) // 2), b))
def tiles(d):
    im = Image.open(d + "tiles.png")
    return [im.crop((x, y, x + 8, y + 8)).point(lambda v: v & 15) for y in range(0, im.height, 8) for x in range(0, im.width, 8)]

prim, shop = tiles(PRIMARY), tiles(SHOP)
pm, sm = u16(PRIMARY + "metatiles.bin"), u16(SHOP + "metatiles.bin")
pa, sa = u16(PRIMARY + "metatile_attributes.bin"), u16(SHOP + "metatile_attributes.bin")
metas = [sm[i * 8:i * 8 + 8] for i in range(len(sa))] + [pm[m * 8:m * 8 + 8] for m in MAT]
attrs = sa + [pa[m] for m in MAT]
attrs[0x46] |= 0x80                         # the counter below the POKeMON: talk across it from below

new, number, out = [], {}, []
for m in metas:
    for e in m:
        t = e & 1023
        if t == 0:
            out.append(0); continue
        if t not in number:
            number[t] = BASE + 1 + len(new)     # the first tile stays blank
            new.append(prim[t] if t < 512 else shop[t - 512])
        out.append(number[t] | e & 0xC00 | PALS[e >> 12][1] << 12)
assert len(new) + 1 <= 384

shutil.rmtree(OUT, ignore_errors=True)
os.makedirs(OUT + "/palettes")
blank = "\r\n".join(["JASC-PAL", "0100", "16"] + ["0 0 0"] * 16) + "\r\n"
for i in range(16):
    open(OUT + "/palettes/%02d.pal" % i, "w", newline="").write(blank)
for src, (d, slot) in PALS.items():
    lines = open(d + "palettes/%02d.pal" % src).read().split("\n")[:19]
    open(OUT + "/palettes/%02d.pal" % slot, "w", newline="").write("\r\n".join(l.strip() for l in lines) + "\r\n")
sheet = Image.new("P", (128, (len(new) + 16) // 16 * 8), 0)
colours = [int(v) for l in open(OUT + "/palettes/07.pal").read().split("\n")[3:19] for v in l.split()]
sheet.putpalette(colours)
for n, t in enumerate(new, 1):
    sheet.paste(t, (n % 16 * 8, n // 16 * 8))
sheet.save(OUT + "/tiles.png", bits=4)
open(OUT + "/metatiles.bin", "wb").write(struct.pack("<%dH" % len(out), *out))
# Emerald keeps the behaviour in bits 0-7 and the layer type in bits 12-15; FireRed in bits 0-8 and 29-30
open(OUT + "/metatile_attributes.bin", "wb").write(struct.pack("<%dI" % len(attrs), *(a & 0xFF | a >> 12 << 29 for a in attrs)))

def block(v):
    m = v & 1023
    m = BASE + (len(sa) + MAT.index(m) if m in MAT else m - 512)
    return v & ~1023 | m
room = [block(v) for v in u16(E + "layouts/Route104_PrettyPetalFlowerShop/map.bin")]
for h in HOUSES:
    open("data/layouts/%s/map.bin" % h, "wb").write(struct.pack("<%dH" % len(room), *room))
print("tiles %d, metatiles %d, room squares %d" % (len(new) + 1, len(attrs), len(room)))
