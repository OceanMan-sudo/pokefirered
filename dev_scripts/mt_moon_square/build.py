"""MT. MOON SQUARE (29 December 2026): python3 dev_scripts/mt_moon_square/build.py <pokemonHnS folder>
Run once from the project folder. Writes gTileset_MtMoonSquare (General's palettes plus Heart & Soul's lamp post, metatiles
640-642), data/layouts/MtMoon_Square (square.txt's tiles with Heart & Soul's walkable squares) and data/layouts/MtMoon_Square_Shop.
Porymap edits to the two maps are lost if it is run again."""
import os, shutil, struct, sys
from PIL import Image
H = sys.argv[1] + "/"
wr = lambda p, f, v: (os.makedirs(os.path.dirname(p), exist_ok=True), open(p, "wb").write(struct.pack(f"<{len(v)}{f}", *v)))
rd = lambda p: (lambda b: struct.unpack(f"<{len(b)//2}H", b))(open(p, "rb").read())
# ---- tileset ----
T = "data/tilesets/secondary/mt_moon_square/"
os.makedirs(T + "palettes", exist_ok=True)
for i in range(16): shutil.copy(f"data/tilesets/primary/general/palettes/{i:02d}.pal", f"{T}palettes/{i:02d}.pal")
src = Image.open(H + "data/tilesets/primary/johto_general/tiles.png"); sp = src.load()
# The lamp's colours are General's palette 3, but for two: its light glass (8) and the glass's rim (15)
FIX = {8: 10, 15: 12}
sheet = Image.new("P", (128, 8)); sheet.putpalette([v for i in range(16) for v in (i * 17,) * 3]); px = sheet.load()
NEW = {}
for n, t in enumerate((90, 91, 92, 94, 399)):
    NEW[t] = 641 + n
    for y in range(8):
        for x in range(8):
            c = sp[t % 16 * 8 + x, t // 16 * 8 + y] & 15
            px[(n + 1) * 8 + x, y] = FIX.get(c, c)
sheet.save(T + "tiles.png")
gen = rd("data/tilesets/primary/general/metatiles.bin"); hm = rd(H + "data/tilesets/primary/johto_general/metatiles.bin")
grass = {0: 8, 1: 17, 2: 8}
out = []
for k, m in enumerate((42, 50, 58)):
    g = gen[grass[k] * 8:grass[k] * 8 + 4]; top = [(NEW[v & 1023] if v & 1023 in NEW else 640) | v & 0xFC00 if v & 1023 in NEW else 0 for v in hm[m * 8 + 4:m * 8 + 8]]
    if k == 0: top[:2] = [0, 0] if hm[m * 8 + 4] & 1023 not in NEW else top[:2]
    out += list(g) + top
wr(T + "metatiles.bin", "H", out)
wr(T + "metatile_attributes.bin", "I", [0, 0, 1 << 29])  # the post hides the player behind it; its foot doesn't
# ---- the square ----
M = [[int(v) for v in l.split()] for l in open("dev_scripts/mt_moon_square/square.txt")]
hb = rd(H + "data/layouts/MtMoon_Outside/map.bin")
B = []
for y in range(29):
    for x in range(49):
        m, a = M[y][x], hb[y * 49 + x] >> 10
        if m in (113, 167) or y < 2 or x < 4: a = 1              # mountain around the square
        elif a == 0: a = 3 << 2 if m != 307 else a                # flowers and grass: plain ground
        if m == 169: a = 0x30a9 >> 10                             # cave doors, as on Route 4
        B.append(m | a << 10)
S = "data/layouts/MtMoon_Square/"
wr(S + "map.bin", "H", B); wr(S + "border.bin", "H", [113 | 1 << 10] * 4)
# ---- the gift shop: Seven Island's house (Building + SeafoamIslands) with shelves, crates and a display table ----
R = list(rd("data/layouts/SevenIsland_House_Room1/map.bin")); w = 11
R = [R[y * w:y * w + w] for y in range(9)]
for y in range(3): R[y][3], R[y][4] = R[y][0], R[y][1]           # one more shelf
wall = [R[y][8] for y in range(3)]
for y in range(3): R[y][2] = wall[y]
R[0][5], R[1][5], R[2][5] = 0x180 | 1 << 10, 0x181 | 1 << 10, 0x182 | 3 << 12
R[2][5] |= 1 << 10
for y in (4, 5): R[y][4] = R[y][7] = R[4][3]                      # no chairs
D = "data/layouts/MtMoon_Square_Shop/"
wr(D + "map.bin", "H", [v for r in R for v in r]); shutil.copy("data/layouts/SevenIsland_House_Room1/border.bin", D + "border.bin")
