"""ARTICUNO's room below Seafoam B4F (owner, 21 December 2026).

Seafoam 1F-B4F are FireRed's own rooms again. SUB-ZERO stands on ARTICUNO's
old platform on B4F; a ladder two squares to his left leads down here.
This room is the earlier B6F draft (ARTICUNO's raised platform in a pool),
made taller (more water between the shore and the platform) and entered by
a ladder on the shore instead of a door.

Writes data/layouts/SeafoamIslands_B5F/map.bin and border.bin, and puts the
ladder down into B4F's map.bin. Running it again overwrites Porymap edits to
the B5F room (B4F only gets its one ladder square rewritten).
"""
import struct, sys, os

ROOT = sys.argv[1] if len(sys.argv) > 1 else '.'
HERE = os.path.dirname(os.path.abspath(__file__))

W = 19
EXTRA_WATER = 4      # rows of open water added between platform and shore
EXTRA_SHORE = 1      # rows of shore added

# The earlier B6F draft (19x13), row by row, as metatile words.
BASE = open(os.path.join(HERE, 'b6f_draft.bin'), 'rb').read()
rows = [list(struct.unpack_from('<%dH' % W, BASE, y * W * 2)) for y in range(13)]

water_row, shore_row = rows[8], rows[9]
new = rows[:9] + [list(water_row) for _ in range(EXTRA_WATER)] \
      + [list(shore_row) for _ in range(2 + EXTRA_SHORE)] + rows[11:]

# Close the old door in the bottom wall with plain wall.
WALL_TOP, WALL_BOTTOM = 0x0689, 0x0689
new[-2][8:11] = [WALL_TOP] * 3
new[-1][8:11] = [WALL_BOTTOM] * 3

# Ladder up (back to B4F) on the bottom row of the shore, middle column.
LADDER_UP = 0x3296
ladder_y = len(new) - 3
new[ladder_y][9] = LADDER_UP

H = len(new)
out = os.path.join(ROOT, 'data/layouts/SeafoamIslands_B5F')
os.makedirs(out, exist_ok=True)
with open(os.path.join(out, 'map.bin'), 'wb') as f:
    for r in new:
        f.write(struct.pack('<%dH' % W, *r))
with open(os.path.join(out, 'border.bin'), 'wb') as f:
    f.write(open(os.path.join(ROOT, 'data/layouts/SeafoamIslands_B4F/border.bin'), 'rb').read())

# B4F: ladder down one square left of SUB-ZERO at (9, 2) (owner moved it right, 21 December).
# Both B4F layouts (the game swaps to CurrentStopped once the current stops).
LADDER_DOWN = 0x4285          # elevation 4, as the platform floor
for name in ('SeafoamIslands_B4F', 'SeafoamIslands_B4F_CurrentStopped'):
    B4F = os.path.join(ROOT, 'data/layouts/%s/map.bin' % name)
    d = bytearray(open(B4F, 'rb').read())
    struct.pack_into('<H', d, (2 * 38 + 8) * 2, LADDER_DOWN)
    open(B4F, 'wb').write(d)

print('B5F %dx%d, ladder at (9, %d); ARTICUNO at (9, 3)' % (W, H, ladder_y))
