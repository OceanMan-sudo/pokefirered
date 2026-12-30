"""MT. MOON SQUARE (29 December 2026): python3 dev_scripts/mt_moon_square/build.py <pokemonHnS folder>
Run once from the project folder. Writes gTileset_MtMoonSquare (General's palettes plus Heart & Soul's lamp post, metatiles
640-642, and the edge above the pond, 643), data/layouts/MtMoon_Square (square.txt's tiles with Heart & Soul's walkable squares) and data/layouts/MtMoon_Square_Shop.
The owner has edited the square in Porymap since (29 December): NEVER RUN THIS AGAIN, it would undo that and light_cells.py."""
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
out += gen[307 * 8:307 * 8 + 8]                                # the edge above the pond, which now stops steps across it (0x32)
wr(T + "metatiles.bin", "H", out)
wr(T + "metatile_attributes.bin", "I", [0, 0, 1 << 29, 0x32])  # the post hides the player behind it; its foot doesn't
# ---- the square ----
M = [[int(v) for v in l.split()] for l in open("dev_scripts/mt_moon_square/square.txt")]
hb = rd(H + "data/layouts/MtMoon_Outside/map.bin")
B = []
for y in range(29):
    for x in range(49):
        m, a = M[y][x], hb[y * 49 + x] >> 10
        if m in (113, 167) or y < 2 or x < 4: a = 1              # mountain around the square
        elif a == 0 or m == 643: a = 3 << 2                       # flowers, grass and the pond's edge: plain ground
        if m == 169: a = 0x30a9 >> 10                             # cave doors, as on Route 4
        if (x, y) == (36, 22): a |= 1                             # was a cave door in Heart & Soul (owner: one way in only)
        B.append(m | a << 10)
S = "data/layouts/MtMoon_Square/"
wr(S + "map.bin", "H", B); wr(S + "border.bin", "H", [113 | 1 << 10] * 4)
# ---- the house: FireRed's standard house (LAYOUT_HOUSE4) without the notice on its wall (owner: no bells and whistles) ----
D, w = "data/layouts/MtMoon_Square_Shop/", 11
R = list(rd("data/layouts/House4/map.bin"))
for y in (0, 1): R[y * w + 9] = R[y * w + 8]
wr(D + "map.bin", "H", R); shutil.copy("data/layouts/House4/border.bin", D + "border.bin")
