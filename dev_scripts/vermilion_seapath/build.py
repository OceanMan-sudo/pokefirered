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
W, H = 37, 29
OX, OY = 3, 3  # the drawing below is 34x24; open sea was added on the north, west (3) and south (2) sides
CITY_W, CITY_H = 48, 40
SEA = 299 | 1 << 12
DEEP = 473
ROUNDED = {"NW": 464, "NE": 466, "SW": 480, "SE": 482}  # dark water's outer corners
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
RING = [(33, 9), (31, 8), (29, 8), (27, 7), (25, 6), (23, 4), (21, 2), (19, 1), (17, 0), (15, 0), (13, 0),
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
    sand = {(x + OX, y + OY) for y, (a, b) in BEACH.items() for x in range(a, b + 1)}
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
                m[MOUND_Y + OY + j][MOUND_X + OX + i] = t | SOLID
    m[12 + OY][11 + OX] = 169 | SAND  # the cave door leads to SEASIDE CAVERN
    for x, y in RING:
        rock(m, x + OX, y + OY, 1 if (x, y) == (33, 9) else rnd.randrange(2))
    for x, y in LOOSE:
        rock(m, x + OX, y + OY, rnd.randrange(2))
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
    return m


CITY_COLUMNS, CITY_ROWS = 3, 25  # the city's own sea west of its rocks, redone with the SEAPATH's


def dark_water(sea, city):
    """As on the game's own sea routes: rocks stand in light water, and the dark water beyond them lies in patches with
    rounded corners, never against a rock. Both maps are done together so the patches join at the border."""
    rocks = {t for kind in ROCKS for row in kind for t in row}
    water = {299, DEEP} | set(ROUNDED.values())
    grid = {(x, y): sea[y][x] for y in range(H) for x in range(W)}
    grid.update({(W + x, y + OY): city[y][x] for y in range(CITY_H) for x in range(CITY_W)})
    todo, inside = [(W - 1, OY + GAP[0])], set()  # everywhere a surfing player can get to stays light
    while todo:
        x, y = todo.pop()
        if (x, y) in inside or grid.get((x, y), 0) & 1023 not in water or grid[x, y] & SOLID:
            continue
        inside.add((x, y))
        todo += [(x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)]
    assert not any((x, y) in inside for x, y in grid if x < W and (x == 0 or y in (0, H - 1))), "the ring has a hole"

    def dark(x, y):
        if (x, y) not in grid:
            return True  # both maps' border
        if grid[x, y] & 1023 not in water or (x, y) in inside:
            return False
        return not any(grid.get((x + i, y + j), 0) & 1023 in rocks for i in (-1, 0, 1) for j in (-1, 0, 1))
    area = [(x, y) for x in range(-6, W + 12) for y in range(-6, H + 24)]
    deep = {c for c in area if dark(*c)}
    # keep only what a 3x2 or 2x3 block fits in: no thin strips
    kept = set()
    for x, y in area:
        for w, h in ((3, 2), (2, 3)):
            block = {(x + i, y + j) for i in range(w) for j in range(h)}
            if block <= deep:
                kept |= block
    for x, y in area:
        mine = 0 <= x < W and 0 <= y < H
        theirs = W <= x < W + CITY_COLUMNS and 0 <= y - OY < CITY_ROWS
        if not (mine or theirs) or grid[x, y] & 1023 not in water:
            continue
        t = SEA
        if (x, y) in kept:
            t = DEEP
            for corner, tile in ROUNDED.items():
                j = -1 if corner[0] == "N" else 1
                i = -1 if corner[1] == "W" else 1
                if (x, y + j) not in kept and (x + i, y) not in kept:
                    t = tile
        if mine:
            sea[y][x] = t
        else:
            city[y - OY][x - W] = t


def write(path, m):
    with open(path, "wb") as f:
        for row in m:
            f.write(struct.pack("<%dH" % len(row), *row))


if __name__ == "__main__":
    folder = os.path.join(ROOT, "data/layouts/VermilionSeapath")
    os.makedirs(folder, exist_ok=True)
    sea, city = seapath(), vermilion()
    dark_water(sea, city)
    write(os.path.join(folder, "map.bin"), sea)
    write(os.path.join(ROOT, "data/layouts/VermilionCity/map.bin"), city)
    write(os.path.join(folder, "border.bin"), [[DEEP] * 4])
