#!/usr/bin/env python3
"""Strange Cave (Route 21 South, 19 December 2026): writes the five 11x11 floors' map.bin and border.bin.

Built from the Lost Cave rooms (General + Cave tilesets). 1F is a copy of the Lost Cave entrance
(exit at the bottom, ladder down in the middle); B1F-B4F are the Lost Cave room with its side, top
and bottom exits walled up, the ladder up at (8, 1-2) kept and a ladder down added (none on B4F).
Running it again overwrites Porymap edits to these rooms.

    python3 dev_scripts/strange_cave/build.py
"""
import os
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
W = H = 11


def load(name):
    b = open(os.path.join(ROOT, "data/layouts", name, "map.bin"), "rb").read()
    return [list(struct.unpack("<%dH" % W, b[y * W * 2:(y + 1) * W * 2])) for y in range(H)]


def tile(metatile, collision, elevation):
    return metatile | (collision << 10) | (elevation << 12)


WALL_TOP = tile(0x299, 1, 0)
WALL_LEFT = tile(0x292, 1, 0)
WALL_RIGHT = tile(0x290, 1, 0)
WALL_BOTTOM = tile(0x289, 1, 0)
FLOOR = tile(0x2D9, 0, 3)
ROCK = tile(0x282, 1, 0)
LADDER_DOWN = tile(0x285, 0, 3)

# Ladder down per floor, and rocks to vary the rooms
FLOORS = {
    "StrangeCave_B1F": {"down": (6, 7), "rocks": [(3, 4), (3, 8)]},
    "StrangeCave_B2F": {"down": (3, 5), "rocks": [(7, 7), (6, 3)]},
    "StrangeCave_B3F": {"down": (6, 4), "rocks": [(3, 7)]},
    "StrangeCave_B4F": {"down": None, "rocks": []},
}


def room(down, rocks):
    m = load("FiveIsland_LostCave_Room1")
    for x in (4, 5, 6):
        m[0][x] = WALL_TOP          # top doorway
        m[9][x] = WALL_BOTTOM       # bottom doorway
    m[1][5] = m[1][6] = WALL_TOP    # top doorway's cave door
    m[5][1] = WALL_LEFT             # west exit
    m[5][9] = WALL_RIGHT            # east exit
    for y in range(2, 9):
        for x in range(2, 9):
            if (x, y) != (8, 2):    # keep the ladder up
                m[y][x] = FLOOR
    for (x, y) in rocks:
        m[y][x] = ROCK
    if down:
        m[down[1]][down[0]] = LADDER_DOWN
    return m


def save(name, m, border):
    d = os.path.join(ROOT, "data/layouts", name)
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, "map.bin"), "wb") as f:
        for row in m:
            f.write(struct.pack("<%dH" % W, *row))
    with open(os.path.join(d, "border.bin"), "wb") as f:
        f.write(border)


def main():
    border = open(os.path.join(ROOT, "data/layouts/FiveIsland_LostCave_Room1/border.bin"), "rb").read()
    save("StrangeCave_1F", load("FiveIsland_LostCave_Entrance"), border)
    for name, spec in FLOORS.items():
        save(name, room(spec["down"], spec["rocks"]), border)


if __name__ == "__main__":
    main()
