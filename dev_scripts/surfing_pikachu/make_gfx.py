"""Graphics of the surfing PIKACHU game (1 January 2027). Run from the repository root.
Source: Pokemon Yellow's own four-grey tiles (pret/pokeyellow, gfx/surfing_pikachu), coloured and cut here for the GBA.
A sprite's white is see-through, as on the Game Boy, except inside the clouds."""
import os
import numpy as np
from PIL import Image
SRC = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'source') + '/'
OUT = 'graphics/surfing_pikachu/'
W, L, D, K = 0, 1, 2, 3                                   # white, light, dark, black
def load(f): return 3 - np.array(Image.open(SRC + f).convert('L')) // 85
A, B = load('surfing_pikachu_1a.png'), load('surfing_pikachu_1b.png')
tA = lambda n: A[n // 5 * 8:n // 5 * 8 + 8, n % 5 * 8:n % 5 * 8 + 8]
tB = lambda n: B[n // 16 * 8:n // 16 * 8 + 8, n % 16 * 8:n % 16 * 8 + 8]
block = lambda n, w, h: np.vstack([np.hstack([tB(n + y * 16 + x) for x in range(w)]) for y in range(h)])


def save(name, a, pal=None):
    im = Image.fromarray(a.astype('uint8'), 'P')
    p = (pal or PIKA) + [(0, 0, 0)] * 16
    im.putpalette([v for c in p[:16] for v in c]); im.save(OUT + name + '.png', bits=4)
def write_pal(name, pal):
    with open(OUT + name + '.pal', 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in (pal + [(0, 0, 0)] * 16)[:16]))


def parts(mask):
    """Connected areas of a mask."""
    seen = np.zeros(mask.shape, bool); out = []
    for s in zip(*np.where(mask)):
        if seen[s]: continue
        todo, area = [s], []; seen[s] = True
        while todo:
            y, x = todo.pop(); area.append((y, x))
            for q in ((y + 1, x), (y - 1, x), (y, x + 1), (y, x - 1)):
                if 0 <= q[0] < mask.shape[0] and 0 <= q[1] < mask.shape[1] and mask[q] and not seen[q]: seen[q] = True; todo.append(q)
        out.append(area)
    return out


# 1 outline, 2 body, 3 brown, 4 cheek, 5 board, 6 board's light edge, 7 white, 8 spray's shade, 9 gold (text)
PIKA = [(0, 128, 0), (40, 40, 48), (248, 208, 48), (176, 104, 32), (232, 72, 56), (224, 72, 64), (248, 160, 128), (248, 248, 248), (176, 216, 248), (248, 200, 64)]
def pika(a):
    o = np.zeros(a.shape, int); o[a == K] = 1; o[a == L] = 2
    for area in parts(a == D):
        ys, xs = zip(*area)
        small = len(area) <= 6
        cheek = len(area) in (3, 4) and max(ys) - min(ys) == 1 and max(xs) - min(xs) == 1
        for p in area: o[p] = 4 if cheek else 3 if small else 5
    h = o.copy()                                           # the board's upper edge catches the light
    for y, x in zip(*np.where(o == 5)):
        if y and o[y - 1, x] == 1 and y + 1 < o.shape[0] and o[y + 1, x] == 5: h[y, x] = 6
    return h
def cell(a, size=32):
    o = np.zeros((size, size), int); y, x = (size - a.shape[0]) // 2, (size - a.shape[1]) // 2
    o[y:y + a.shape[0], x:x + a.shape[1]] = a; return o


ANGLES = [(0x00, 0x36), (0x03, 0x39), (0x06, 0x3c), (0x09, 0x60), (0x0c, 0x63), (0x30, 0x66), (0x33, 0x69)]
cells = [cell(pika(block(n, 3, 3))) for pair in ANGLES for n in pair]
spray = lambda a: np.where(a == L, 7, 0)
f = np.fliplr
s1 = np.zeros((32, 32), int)                               # the crash: small splash, big splash, empty board
for dy, dx, n, fl in ((-4, -16, 0xa7, 1), (-4, 8, 0xa7, 0), (4, -16, 0xb7, 1), (4, -8, 0xb6, 1), (4, 0, 0xb6, 0), (4, 8, 0xb7, 0)):
    t = spray(tB(n)); s1[16 + dy:24 + dy, 16 + dx:24 + dx] = f(t) if fl else t
half = np.hstack([block(0xa8, 2, 3)]); s2 = np.zeros((32, 32), int); s2[4:28] = spray(np.hstack([half, f(half)]))
s3 = np.zeros((32, 32), int); s3[20:28, 4:28] = pika(block(0x98, 3, 1))
def shade(a):                                              # a pale blue underside, so white water shows on white foam
    o = a.copy()
    for y, x in zip(*np.where(a == 7)):
        if y + 1 == 32 or a[y + 1, x] == 0 or (x and a[y, x - 1] == 0 and (x + y) % 2): o[y, x] = 8
    return o
cells += [shade(s1), shade(s2), s3]
cells += [cell(pika(block(n, 3, 3))) for n in (0xa0, 0xa3)]  # with the board on its end, for the results
save('pikachu', np.vstack(cells)); write_pal('pikachu', PIKA)
sp = np.zeros((16, 16), int); sp[0:8, 8:16] = spray(tB(0xa7)); sp[8:16, 0:8] = spray(tB(0xb6)); sp[8:16, 8:16] = spray(tB(0xb7))
save('spray', shade(np.pad(sp, ((0, 16), (0, 16))))[:16, :16])


def banner(a, fill):
    o = np.zeros((32, 64), int); b = np.zeros(a.shape, int); b[a == K] = 1; b[a == L] = fill; o[8:24, 8:56] = b; return o
save('banners', np.vstack([banner(block(0xe0, 6, 2), 9), banner(block(0xe6, 6, 2), 9), banner(block(0xca, 6, 2), 8)]))
def points(s):
    o = np.zeros((16, 32), int); x0 = (32 - 8 * (len(s) + 1)) // 2
    for i, n in enumerate([0xbf] + [0xd0 + int(c) for c in s]): o[4:12, x0 + i * 8:x0 + i * 8 + 8] = np.where(tB(n) == K, 9, 0)
    e = o.copy()                                           # gold with a dark edge, readable on sky and sea
    for y, x in zip(*np.where(o == 0)):
        if any(0 <= y + q < 16 and 0 <= x + r < 32 and o[y + q, x + r] == 9 for q in (-1, 0, 1) for r in (-1, 0, 1)): e[y, x] = 1
    return e
save('points', np.vstack([points(s) for s in ('50', '150', '350', '180', '500')]))


def cloud(ns):
    a = np.hstack([tB(n) for n in ns]); o = np.zeros(a.shape, int); o[a == L] = 8; o[a == D] = 8
    outside = set()                                        # white that touches the border is sky, the rest is cloud
    for area in parts(a == W):
        if any(y in (0, 7) or x in (0, a.shape[1] - 1) for y, x in area): outside |= set(area)
    for y, x in zip(*np.where(a == W)):
        if (y, x) not in outside: o[y, x] = 7
    return o
c1, c2 = np.zeros((32, 64), int), np.zeros((32, 64), int)
c1[12:20, 12:52] = cloud((0xec, 0xed, 0xed, 0xee, 0xef)); c2[12:20, 16:48] = cloud((0xec, 0xed, 0xee, 0xef))
save('clouds', np.vstack([c1, c2]))
m = tB(0xfe); save('marker', np.where(m == K, 1, np.where(m == L, 2, np.where(m == D, 3, 0))))

# The sea: tiles 0 to 20 as in Yellow (tile 0 is the see-through sky), then the status bar's island
SEA = [(136, 208, 248), (248, 248, 248), (240, 216, 144), (48, 120, 208), (32, 64, 136)]
WATER = [(136, 208, 248), (104, 168, 232), (240, 216, 144), (48, 120, 208), (32, 64, 136)]
sea = [np.zeros((8, 8), int)] + [tA(n) + 1 for n in range(1, 0x15)]
island = [tA(n) + 1 for n in (0x15, 0x16, 0x17, 0x18, 0x19)]
t = sea + island; t += [np.zeros((8, 8), int)] * (32 - len(t))
save('sea', np.vstack([np.hstack(t[r * 8:r * 8 + 8]) for r in range(4)]), SEA)
write_pal('sea', SEA); write_pal('water', WATER); write_pal('island', [(248, 248, 248), (248, 248, 248), (240, 216, 144), (80, 152, 232), (56, 104, 72)])
