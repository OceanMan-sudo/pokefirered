"""Room designs for the in-wall Seafoam rebuild (see build.py for the characters).
Lump positions were picked by a search for puzzles of the wanted length with no
soft-locks, then checked again on the real tiles by build.py."""

def fill(cells, ch):
    return {p: ch for p in cells}
def rect(x0, y0, x1, y1):
    return [(x, y) for y in range(y0, y1 + 1) for x in range(x0, x1 + 1)]
def overlay(d):
    return [(y, x, c) for (x, y), c in d.items()]

ROOMS = {}

# 1F: west door, GRANDMASTER scene in the south hall, ice strip in the middle
# room teaches sliding (7 moves: URRURUL) and ends on the ladder down.
# The east door's walled-off corner becomes the NUGGET room (10 moves).
f1 = {}
f1.update(fill(rect(15, 8, 23, 13), 'I'))
f1.update(fill([(20, 8), (20, 13), (21, 12), (22, 10)], 'o'))
f1[(21, 8)] = 'L'
f1.update(fill(rect(15, 14, 23, 14), '.'))
f1.update(fill(rect(26, 15, 34, 18), 'I'))
f1.update(fill([(26, 16), (27, 18), (28, 15), (28, 17), (32, 15), (32, 16)], 'o'))
f1.update(fill(rect(26, 19, 34, 19), '.'))
f1[(10, 6)] = 'r'; f1[(31, 4)] = '.'; f1[(30, 8)] = '.'
ROOMS['1F'] = dict(layout='LAYOUT_SEAFOAM_ISLANDS_1F', overlay=overlay(f1), start=(6, 21),
                   goals=[(21, 8)],
                   objects={(6, 17): ('SUB-ZERO', 'scene'), (11, 8): ('ICE HEAL', 'item')})
ROOMS['1F_east'] = dict(layout='LAYOUT_SEAFOAM_ISLANDS_1F', overlay=overlay(f1), start=(32, 21),
                        goals=[], objects={(26, 15): ('NUGGET', 'item')}, crop=(24, 13, 37, 24))

# B1F: arrive on the inner ledge, walk round to the stairs, cross the ice rink
# (16 moves: URDRRDLURULDRULD, WATER STONE 11), down the far stairs, past the
# first warrior to the ladder.
b1 = {}
ice = rect(15, 1, 24, 4) + rect(15, 5, 19, 8) + rect(12, 9, 19, 12) + rect(12, 13, 24, 15)
b1.update(fill(ice, 'I'))
b1.update(fill([(12, 12), (15, 11), (16, 6), (17, 8), (17, 13), (18, 6), (18, 7), (18, 9), (21, 14), (22, 1)], 'o'))
b1.update(fill([(21, 9), (22, 9), (24, 9), (25, 9)], 'o'))
b1[(23, 8)] = '.'; b1[(23, 11)] = 'L'
for p in [(7, 3), (25, 19), (31, 4), (32, 14), (28, 8)]: b1[p] = '.'
b1[(28, 19)] = '.'
b1[(31, 3)] = '.'; b1[(28, 18)] = '.'   # rock tops of the removed up-ladders
ROOMS['B1F'] = dict(layout='LAYOUT_SEAFOAM_ISLANDS_B1F', overlay=overlay(b1), start=(10, 6),
                    goals=[(23, 11)],
                    objects={(15, 4): ('W.STONE', 'item'), (23, 9): ('WARRIOR', 'gate')})
