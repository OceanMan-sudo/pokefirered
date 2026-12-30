"""Run once after build.py (and again if the lamp or what is around it moves in Porymap): python3 dev_scripts/mt_moon_square/light_cells.py
The lamp's light is a sprite under the map's upper layer, so it only lit the grass. This gives every blocked square within its
reach (house, trees, sign, cliff, the lamp itself) a copy, at the end of gTileset_MtMoonSquare, that lies wholly under the sprites."""
import struct
rd = lambda p, f: list(struct.unpack(f"<{len(open(p, 'rb').read()) // struct.calcsize(f)}{f}", open(p, "rb").read()))
wr = lambda p, f, v: open(p, "wb").write(struct.pack(f"<{len(v)}{f}", *v))
G, T, MAP, W = "data/tilesets/primary/general/", "data/tilesets/secondary/mt_moon_square/", "data/layouts/MtMoon_Square/map.bin", 49
gm, ga = rd(G + "metatiles.bin", "H"), rd(G + "metatile_attributes.bin", "I")
sm, sa, b = rd(T + "metatiles.bin", "H"), rd(T + "metatile_attributes.bin", "I"), rd(MAP, "H")
lamp = next(n for n, v in enumerate(b) if v & 1023 == 640)
lx, ly = lamp % W, lamp // W
for y in (ly, ly + 1): b[y * W + lx] |= 1 << 10  # nobody can walk behind the lamp any more
new = {}
for y in range(ly - 1, ly + 4):
    for x in range(lx - 2, lx + 3):
        v = b[y * W + x]; m = v & 1023
        t, a, i = (gm, ga, m) if m < 640 else (sm, sa, m - 640)
        if a[i] >> 29 & 3 == 1 or not any(e & 1023 for e in t[i * 8 + 4:i * 8 + 8]): continue
        if not v >> 10 & 3: print("open square left alone:", (x, y), m); continue
        if a[i] >> 29 & 3 == 2: print("split layers, left alone:", (x, y), m); continue
        if m >= 640: sa[i] |= 1 << 29; continue       # the lamp's own two
        if m not in new:
            new[m] = 640 + len(sa); sm += t[i * 8:i * 8 + 8]; sa.append(a[i] & ~(3 << 29) | 1 << 29)
        b[y * W + x] = v & ~1023 | new[m]
wr(T + "metatiles.bin", "H", sm); wr(T + "metatile_attributes.bin", "I", sa); wr(MAP, "H", b)
print("copies:", new)
