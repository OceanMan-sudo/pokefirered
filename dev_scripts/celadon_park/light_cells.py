"""The lamps themselves changed again on 30 December (you can walk behind them, src/lamp_light.c lights them): don't run this any more.
Run after build.py (and again if a lamp or what is around it moves in Porymap): python3 dev_scripts/celadon_park/light_cells.py
As at MT. MOON SQUARE: a lamp's light is a sprite under the map's upper layer, so it only lit the ground. Every blocked square in
its reach (the lamp, trees, fences) gets a copy, at the end of gTileset_CeladonPark, that lies wholly under the sprites, and nobody
can stand behind a lamp any more. Also takes the rock out of the pond (owner, 29 December)."""
import struct
rd = lambda p, f: list(struct.unpack(f"<{len(open(p, 'rb').read()) // struct.calcsize(f)}{f}", open(p, "rb").read()))
wr = lambda p, f, v: open(p, "wb").write(struct.pack(f"<{len(v)}{f}", *v))
G, T, MAP, W = "data/tilesets/primary/general/", "data/tilesets/secondary/celadon_park/", "data/layouts/CeladonPark/map.bin", 48
gm, ga = rd(G + "metatiles.bin", "H"), rd(G + "metatile_attributes.bin", "I")
sm, sa, b = rd(T + "metatiles.bin", "H"), rd(T + "metatile_attributes.bin", "I"), rd(MAP, "H")
# the rock: open water (736), and the pond's corner without it
b = [v & ~1023 | 736 if v & 1023 == 725 else v for v in b]
sm[(726 - 640) * 8 + 4:(726 - 640) * 8 + 6] = [0, 0]
HEADS = {730, 731, 733, 734, 735}
PASS = {(13, 2), (28, 2), (7, 6), (34, 6)}  # posts on the hidden path behind the fence: you walk past in front of them
lamps = [n for n, v in enumerate(b) if v & 1023 in HEADS]
BLOCK = 1 << 10
for n in lamps:
    for k in (n, n + W):
        if (k % W, k // W) not in PASS: b[k] = b[k] & 0x0FFF | BLOCK            # head and post
new, left = {}, {}
for n in lamps:
    for y in range(n // W - 1, n // W + 4):
        for x in range(n % W - 2, n % W + 3):
            if not (0 <= x < W and 0 <= y < len(b) // W): continue
            v = b[y * W + x]; m = v & 1023
            t, a, i = (gm, ga, m) if m < 640 else (sm, sa, m - 640)
            if a[i] >> 29 & 3 == 1 or not any(e & 1023 for e in t[i * 8 + 4:i * 8 + 8]): continue
            if not v & BLOCK and (x, y) not in PASS: left.setdefault(m, []).append((x, y)); continue
            if m in HEADS: sa[i] = sa[i] & ~(3 << 29) | 1 << 29; continue
            if m not in new:
                new[m] = 640 + len(sa); sm += t[i * 8:i * 8 + 8]; sa.append(a[i] & ~(3 << 29) | 1 << 29)
            b[y * W + x] = v & ~1023 | new[m]
wr(T + "metatiles.bin", "H", sm); wr(T + "metatile_attributes.bin", "I", sa); wr(MAP, "H", b)
print(len(lamps), "lamps; copies:", new); print("open squares left alone:", left)
