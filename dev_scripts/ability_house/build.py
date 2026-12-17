# Build the ability changer's house in Saffron City (two rooms with Saffron's usual walls and floor).
# Adds nine metatiles (640 + 24 to 32) and a few tiles (from 640 + 64) to the end of the generic_building_1 tileset:
# the existing bed, standing on the light wood floor. Its pillow and frame were drawn into tiles of the dark floor, so
# they are lifted out into new tiles. Existing tiles and metatiles are not touched. tileset_rules.mk holds the tile count. Then writes the two rooms' map.bin.
# Usage, from the project folder: python3 dev_scripts/ability_house/build.py
# Warning: this rewrites the two map.bin files, so changes made to the rooms in Porymap are lost.
import json, os, shutil, struct
from PIL import Image, ImageOps

TS = "data/tilesets/secondary/generic_building_1"
def read(p, f):
    b = open(p, "rb").read()
    return list(struct.unpack("<%d%s" % (len(b) // struct.calcsize(f), f), b))
prim = read("data/tilesets/primary/building/metatiles.bin", "H")
metas, attrs = read(TS + "/metatiles.bin", "H")[:24 * 8], read(TS + "/metatile_attributes.bin", "I")[:24]
FLOOR, SHADE = 0x0a9, 0x0b1
BED = [0x283, 0x284, 0x285, 0x28b, 0x28c, 0x28d, 0x293, 0x294, 0x295]
OLD_TILES = 64
img = Image.open(TS + "/tiles.png")
sheet = Image.new("P", (128, 40), 0); sheet.putpalette(img.getpalette()[:48])
sheet.paste(img.crop((0, 0, 128, 32)), (0, 0))
# colours of the dark floor's palette (1) -> the bed's palette (0); the floor's own browns become transparent
TO_BED = {1: 1, 2: 2, 3: 3, 4: 4, 7: 9, 8: 9, 14: 10}
tiles_added = 0
def pixels(e):
    n = (e & 0x3FF) - 640
    t = sheet.crop((n % 16 * 8, n // 16 * 8, n % 16 * 8 + 8, n // 16 * 8 + 8))
    if e & 0x400: t = ImageOps.mirror(t)
    if e & 0x800: t = ImageOps.flip(t)
    return [v % 16 for v in t.tobytes()]
def lift(under, top):
    """One tile: the bed parts of `under` (drawn on the dark floor) with the tile `top` over them."""
    global tiles_added
    if under & 0x3FF < 640: return top
    over = pixels(top) if top & 0x3FF >= 640 else [0] * 64
    both = [o or TO_BED.get(u, 0) for u, o in zip(pixels(under), over)]
    if both == over: return top
    n = OLD_TILES + tiles_added; tiles_added += 1
    sheet.paste(Image.frombytes("P", (8, 8), bytes(both)), (n % 16 * 8, n // 16 * 8))
    return 640 + n                          # palette 0
new = {}
for k, m in enumerate(BED):
    floor = SHADE if k % 3 == 0 or k < 3 else FLOOR
    i = m - 640
    metas += prim[floor * 8:floor * 8 + 4] + [lift(metas[i * 8 + q], metas[i * 8 + 4 + q]) for q in range(4)]
    attrs.append(attrs[i])
    new[m] = 640 + 24 + k
sheet.save(TS + "/tiles.png", bits=4)
print("tiles:", OLD_TILES + tiles_added, "(the count in tileset_rules.mk)")
open(TS + "/metatiles.bin", "wb").write(struct.pack("<%dH" % len(metas), *metas))
open(TS + "/metatile_attributes.bin", "wb").write(struct.pack("<%dI" % len(attrs), *attrs))

# bookshelf, window, TV, plant, fridge, sink, window, stairs up, table on a rug, door mat
F1 = """
 dd  de  b8  aa  c2  af  d8  d9  b8  a8  a8  a8
 e5  e6  c0  35  ca  b7  e0  e1  c0  b0  eb  ec
 ed  ee  b1  ba  d2  bf  e8  e9  b1  f2  f3  f4
 b1  a9  a9  a9  a9  a9  a9  a9  a9  fa  fb  fc
 f6  a9  c3  c4  c4  c4  c4  c5  a9  a9  a9  f5
 fe  a9  cb  c6  c8  c9  c7  cd  a9  a9  a9  fd
 b1  a9  cb  c6  d0  d1  c7  cd  a9  a9  a9  a9
 f6  a9  d3  d4  d4  d4  d4  d5  a9  a9  a9  f5
 fe  a9  a9  a9  a9  df  e7  ef  a9  a9  a9  fd
 08  08  08  08  08  1a  1b  1c  08  08  08  08"""
# bed under a window, drawers, bookshelf, stairs down, painting, rug
F2 = """
 a8  b8  a8  ab  dd  de  a8  a8  b8  a8  f0  f1
 b0  c0  b0  b3  e5  e6  b0  ea  c0  b0  f8  f9
283 284 285  bb  ed  ee  b1  da  db  dc  b1  b1
28b 28c 28d  a9  a9  a9  a9  e2  e3  fa  a9  a9
293 294 295  a9  a9  a9  a9  a9  a9  a9  a9  a9
 b1  a9  a9  a9  c3  c4  c4  c4  c5  a9  a9  a9
 b1  a9  a9  a9  cb  cc  cc  cc  cd  a9  a9  a9
 f6  a9  a9  a9  d3  d4  d4  d4  d5  a9  a9  f5
 fe  a9  a9  a9  a9  a9  a9  a9  a9  a9  a9  fd"""
# collision and height as in the original game's houses
blocks = {}
for h in ("SaffronCity_CopycatsHouse_1F", "SaffronCity_CopycatsHouse_2F", "House5", "House1", "House2", "PalletTown_PlayersHouse_2F"):
    for l in json.load(open("data/layouts/layouts.json"))["layouts"]:
        if l and l.get("name", "") == h + "_Layout":
            for v in read(l["blockdata_filepath"], "H"): blocks.setdefault(v & 0x3FF, v)
def solid(m): return blocks[FLOOR] & ~0x3FF & ~0xF000 | 0x400 | m
for name, text in (("1F", F1), ("2F", F2)):
    out = []
    for m in (int(w, 16) for w in text.split()):
        if m in new: out.append((blocks[m] & ~0x3FF | new[m]) if m not in (0x28c, 0x294) else solid(new[m]))
        elif m in blocks: out.append(blocks[m])
        elif m in (0xed, 0xee): out.append(blocks[0xbe] & ~0x3FF | m)   # floor edge of the bookshelf
        else: out.append(solid(m)); print("solid by default:", hex(m))
    out = [v if v >> 10 & 3 else v & 0xFFF | 3 << 12 for v in out]      # one floor height everywhere
    d = "data/layouts/SaffronCity_AbilityChangersHouse_" + name
    os.makedirs(d, exist_ok=True)
    open(d + "/map.bin", "wb").write(struct.pack("<%dH" % len(out), *out))
    shutil.copy("data/layouts/SaffronCity_CopycatsHouse_1F/border.bin", d + "/border.bin")
