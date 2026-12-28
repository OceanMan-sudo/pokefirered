"""Writes REGIROCK's room (DOTTED HOLE, 27 December 2026): python3 dev_scripts/regirock/build.py
Edits made in Porymap are lost if it is run again. O marks the STRENGTH boulders, which are map objects."""
import struct
ROOM = ["...........",
        "...........",
        "...........",   # REGIROCK stands at (6, 3), in the middle of the pale platform
        "...........",
        "...........",
        "####.#.####",
        "..O.....O..",
        "#.#######.#",
        ".O.#.#.#.O.",
        "##.......##",
        "...........",
        "..........."]
FLOOR, WALL_TOP = 0x3281, 0x299
rows = [[0x29b] + [WALL_TOP] * 11 + [0x29c]]
for line in ROOM:
    rows.append([0x292] + [0x282 | 0x400 if c == '#' else FLOOR for c in line] + [0x290])
rows.append([0x2a3] + [0x289] * 4 + [0x2c8, 0x2c9, 0x2ca] + [0x289] * 4 + [0x2a4])
for y, tiles in enumerate(((0x2f3, 0x2f4, 0x2f5), (0x2fb, 0x2fc, 0x2fd), (0x303, 0x304, 0x305))):
    for x, t in enumerate(tiles):
        rows[2 + y][5 + x] = 0x3000 | t
for x, y in ((2, 2), (9, 2)):       # cracked floor
    for dx, dy, t in ((0, 0, 0x2d5), (1, 0, 0x2d6), (0, 1, 0x2dd), (1, 1, 0x2de)):
        rows[y + dy][x + dx] = 0x3000 | t
for x, y, t in ((1, 1, 0x282), (11, 1, 0x282), (1, 12, 0x283), (11, 12, 0x283)):
    rows[y][x] = 0x400 | t
rows[12][6] = 0x3287                # the way out
# solid tiles carry a collision bit, as Porymap writes them
rows = [[v if v >> 12 == 3 else 0x400 | v for v in r] for r in rows]
with open('data/layouts/SixIsland_DottedHole_RegirockRoom/map.bin', 'wb') as f:
    f.write(b''.join(struct.pack('<H', v) for r in rows for v in r))
