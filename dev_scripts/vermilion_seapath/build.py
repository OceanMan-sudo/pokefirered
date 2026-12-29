#!/usr/bin/env python3
"""VERMILION SEAPATH (RAIKOU's beach, 29 December 2026): writes the new map's map.bin and border.bin, and
opens the sea rocks on Vermilion City's west side (only the squares named in vermilion()).

Tiles: General + VermilionCity, so the join with the city needs no new art.
Made once: running it again overwrites Porymap edits to the SEAPATH.

    python3 dev_scripts/vermilion_seapath/build.py
"""
import os
import random
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W, H = 34, 24
CITY_W, CITY_H = 48, 40
SEA = 299 | 1 << 12
DEEP = 473
SAND = 3 << 12
SOLID = 1 << 10
ROCKS = (((272, 273), (280, 281)), ((459, 460), (467, 468)))
GAP = range(11, 15)  # rows open between the city and the SEAPATH

BEACH = {3: (8, 14), 4: (6, 16), 5: (5, 17), 6: (4, 17), 7: (4, 18), 8: (4, 18), 9: (4, 18), 10: (4, 18),
         11: (4, 20), 12: (4, 21), 13: (4, 21), 14: (4, 21), 15: (5, 20), 16: (5, 20), 17: (6, 18), 18: (8, 15)}

MOUND_X, MOUND_Y = 6, 4  # the cave door (169) ends up at (11, 12)
MOUND = """0 0 0 152 153 153 153 154 0 0 0
0 0 152 187 107 108 109 186 154 0 0
0 152 187 107 187 113 186 109 186 154 0
152 115 113 115 113 113 113 117 113 117 154
160 115 113 123 179 113 178 125 113 117 162
160 123 179 113 123 124 125 113 178 125 162
168 179 123 179 113 113 113 178 125 178 170
0 168 179 123 124 124 124 125 178 170 0
0 0 168 121 121 169 121 121 170 0 0"""

# The ring of rocks, clockwise from the north side of the gap. (33, 9) is half in Vermilion City.
RING = [(33, 9), (31, 8), (29, 8), (27, 7), (25, 6), (23, 5), (22, 3), (20, 2), (18, 1), (17, 0), (15, 0), (13, 0),
        (11, 0), (9, 0), (7, 0), (5, 1), (3, 2), (1, 4), (1, 6), (0, 8), (1, 10), (0, 12), (1, 14), (1, 16),
        (2, 18), (4, 19), (6, 20), (8, 21), (10, 21), (12, 21), (14, 21), (16, 21), (18, 20), (20, 19), (22, 18),
        (24, 18), (26, 17), (28, 16), (30, 16), (32, 15)]
LOOSE = [(24, 12), (28, 11)]


def rock(grid, x, y, kind):
    for j in (0, 1):
        for i in (0, 1):
            if 0 <= x + i < len(grid[0]) and 0 <= y + j < len(grid):
                grid[y + j][x + i] = ROCKS[kind][j][i] | SOLID


def seapath():
    rnd = random.Random(4)
    m = [[SEA] * W for _ in range(H)]
    sand = {(x, y) for y, (a, b) in BEACH.items() for x in range(a, b + 1)}
    for x, y in sand:
        def has(i, j):
            return (x + i, y + j) in sand
        n, s, w, e = has(0, -1), has(0, 1), has(-1, 0), has(1, 0)
        if not n:
            t = 268 if not w else 270 if not e else 269
        elif not s:
            t = 284 if not w else 286 if not e else 285
        elif not w:
            t = 276
        elif not e:
            t = 278
        else:
            t = 277
            for i, j, corner in ((-1, -1, 293), (1, -1, 294), (-1, 1, 301), (1, 1, 302)):
                if not has(i, j):
                    t = corner
        m[y][x] = t | SAND
    for j, row in enumerate(MOUND.split("\n")):
        for i, t in enumerate(map(int, row.split())):
            if t:
                m[MOUND_Y + j][MOUND_X + i] = t | SOLID
    m[12][11] = 169 | SAND  # the cave door leads to THUNDER CAVERN
    wall = set()
    for x, y in RING:
        rock(m, x, y, 1 if (x, y) == (33, 9) else rnd.randrange(2))
        wall |= {(x + i, y + j) for i in (0, 1) for j in (0, 1)}
    for x, y in LOOSE:
        rock(m, x, y, rnd.randrange(2))
    # deep water everywhere outside the ring
    todo = [(x, y) for x in range(W) for y in range(H)
            if (x in (0, W - 1) or y in (0, H - 1)) and not (x == W - 1 and y in GAP)]
    seen = set()
    while todo:
        x, y = todo.pop()
        if (x, y) in seen or (x, y) in wall or not (0 <= x < W and 0 <= y < H):
            continue
        seen.add((x, y))
        todo += [(x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)]
    assert not seen & sand and not any((W - 1, y) in seen for y in GAP), "the ring of rocks has a hole"
    for x, y in seen:
        m[y][x] = DEEP
    return m


def vermilion():
    """The city's own rocks at (1, 11) and (1, 13) go; VermilionCity_OnLoad puts them back before the 8th badge."""
    path = os.path.join(ROOT, "data/layouts/VermilionCity/map.bin")
    b = struct.unpack("<%dH" % (CITY_W * CITY_H), open(path, "rb").read())
    m = [list(b[y * CITY_W:(y + 1) * CITY_W]) for y in range(CITY_H)]
    for y in GAP:
        for x in range(3):
            m[y][x] = SEA
    for j in (0, 1):  # right half of the SEAPATH's rock at (33, 9)
        m[9 + j][0] = ROCKS[1][j][1] | SOLID
    rock(m, 0, 15, 0)
    write(path, m)


def write(path, m):
    with open(path, "wb") as f:
        for row in m:
            f.write(struct.pack("<%dH" % len(row), *row))


if __name__ == "__main__":
    folder = os.path.join(ROOT, "data/layouts/VermilionSeapath")
    os.makedirs(folder, exist_ok=True)
    write(os.path.join(folder, "map.bin"), seapath())
    write(os.path.join(folder, "border.bin"), [[DEEP] * 4])
    vermilion()
