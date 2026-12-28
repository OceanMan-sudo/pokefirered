"""Writes REGISTEEL's room under the ROCKET WAREHOUSE (28 December 2026): python3 dev_scripts/registeel/build.py
Edits made in Porymap are lost if it is run again. U D L R spin tiles, S stop tiles, # steel walls."""
import struct
ROOM = ["....#...#....",   # y 2; the stairs are drawn over the right end
        "....#...#....",   # REGISTEEL stands at (7, 3)
        "....#...#....",
        "....##.##....",
        ".S..L.S.R..S.",
        ".##D.LUR.D##.",
        "#....DSD....#",
        "###SRSUSLS###"]
TILE = {'.': 0x3281, 'U': 0x32a0, 'L': 0x32a1, 'D': 0x32a8, 'R': 0x32a9, 'S': 0x328f}
# steel wall by its neighbours (north, east, south, west), as in the ROCKET HIDEOUT
WALL = {(0, 0, 0, 0): 0x6e5, (0, 1, 0, 0): 0x6a5, (0, 1, 0, 1): 0x6a7, (0, 0, 0, 1): 0x69f, (0, 0, 1, 0): 0x69d, (1, 0, 1, 0): 0x69e,
        (1, 0, 0, 0): 0x6ae, (0, 1, 1, 0): 0x68d, (0, 0, 1, 1): 0x68e, (1, 1, 0, 0): 0x695, (1, 0, 0, 1): 0x696}
rows = [[0x688] + [0x689] * 13 + [0x68c], [0x690] + [0x691] * 13 + [0x694]]
at = lambda x, y: 0 <= y < len(ROOM) and 0 <= x < 13 and ROOM[y][x] == '#'
for y, line in enumerate(ROOM):
    rows.append([0x690] + [WALL[(at(x, y - 1), at(x + 1, y), at(x, y + 1), at(x - 1, y))] if c == '#' else
                           0x3282 if y == 0 and c == '.' else TILE[c] for x, c in enumerate(line)] + [0x694])
rows.append([0x408] * 15)
STAIRS = ((12, 0, 0x689), (13, 0, 0x6c5), (11, 1, 0x6cb), (12, 1, 0x6cc), (13, 1, 0x6cd), (11, 2, 0x32d3), (12, 2, 0x6d4), (13, 2, 0x6d5),
          (11, 3, 0x32db), (12, 3, 0x6dc), (13, 3, 0x6dd), (12, 4, 0x3287), (13, 4, 0x3285))
for x, y, t in STAIRS:
    rows[y][x] = t
with open('data/layouts/FiveIsland_RocketWarehouse_RegisteelRoom/map.bin', 'wb') as f:
    f.write(b''.join(struct.pack('<H', v) for r in rows for v in r))
