"""Seafoam rooms from the first concept (floors.py; the draft picture the owner
liked, 21 December). Characters: . floor, I ice, T thin ice, W water,
> < ^ v currents, # rock lump, L ladder down, U ladder up (its top takes the
square above), o item, K warrior, G GRANDMASTER, A ARTICUNO, P where a faller
lands. 'doors' are x positions of doors through the bottom wall."""
ROOMS = {}

# 1F: the entrance (west door) and the NUGGET room (east door) in one map,
# separated by a two-rock wall (owner, 21 December).
_f1 = ['.L.#.....###....',
       '...#.IIII###.o..',
       '...#.I##I###....',
       '.....I..IIIII.##',
       '####.I#######.##',
       '.....IIIIIIII...',
       '.###########....',
       '................',
       '......G.........',      # open hall ahead of the door, SUB-ZERO in it
       '................',
       '................',
       '................']
_east = ['oIII#III#I',
         'III#IIIIII',
         'IIIIIIIIII',
         'IIIIII#III',
         'IIII##IIII',
         'III#IIIIII',
         '#IIIIIIIII',
         'IIII.#I#II',
         '####.#####',
         '##......##',
         '##......##',
         '##......##',
         '##......##']
ROOMS['1F'] = dict(grid=[a + '##' + b for a, b in zip(_f1, _east)], doors=[6, 22])
ROOMS['1F_east'] = dict(ROOMS['1F'], start=(22, 11), image=False)

# B1F: the concept's slide room; arrival ladder bottom left (its top is the
# rock above it), rocks re-placed by search_ice: 16 moves. WATER STONE moved
# left off the route (owner, 21 December): 14 moves.
ROOMS['B1F'] = dict(grid=[
    '############KL',
    '#############.',
    'II#IIIIII#III.',
    'IIIIII#IIIIIII',
    'III##I#IIIIIII',
    'IIIIII#III#III',
    'IIIIIIIIIIII#I',
    'IIIII#IIIIIIII',
    'IIIIII#IIoII#I',
    '#I#I#IIIIII#II',
    'U.I#IIII#IIIII',
], start=(0, 10))

# B2F: thin ice, one safe route only (14 steps), passing the REVIVE (owner:
# a little trickier than the concept's three routes).
ROOMS['B2F'] = dict(grid=[
    '######KL',
    '######.#',
    'TT#TT#X#',
    'TTTT#TT#',
    '#ToT#T##',
    'TT#TTTT#',
    '#TT#T#T#',
    'U.######',
], start=(0, 7), thin=([(1, 6)], (6, 2), (2, 4)))

# B3F: the owner's island puzzle (21 December): a 3x3 grid of islands joined
# by one-way currents; the corners between islands are rocks in the water.
#   START -> A -> B -> E -> C;  C -> A (back up), C -> D (item; D -> START),
#   C -> G;  G -> F (item; F -> D);  G -> EXIT (warrior, ladder down).
#   No way between E and EXIT. On EXIT two rocks and the warrior wall off
#   the ladder: the only way to it is through the warrior's square (owner).
ROOMS['B3F'] = dict(grid=[
    'U...>>....>>....',
    '....>>....>>....',
    '....>>....>>....',
    '^^^^RR^^^^RRvvvv',
    '^^^^RR^^^^RRvvvv',
    '....<<....<<....',
    '.o..<<....<<....',
    '....<<....<<....',
    '^^^^RRvvvvRRRRRR',
    '^^^^RRvvvvRRRRRR',
    '....<<....>>..#L',
    '.o..<<....>>..#.',
    '....<<....>>..K.',
], start=(0, 0))

ROOMS['B4F'] = dict(grid=[
    '###############.',
    '###############K',
    'o#IIIIIIIIII##I.',
    'IIIIIIIIIIIIIIII',
    '##II#IIIIIIIIIII',
    'IIIIIIII#III#I#I',
    'IIII#IIII#IIIII#',
    'IIIIIIII#IIIIIII',
    'I#IIIIIIIIIIIII#',
    'IIIIIII#IIIIIIII',
    '#I#IIIII#IIIIIIII'[:16],
    'UIIIII#IIIII#III',
], start=(0, 11), north=[15])

# B5F: SUB-ZERO's hall (owner, 21 December: no water here). Enter from B4F's
# north exit at the bottom; the north exit leads to B6F.
ROOMS['B5F'] = dict(grid=[
    '...#.#...',
    '...#.#...',
    '.........',
    '##..G..##',
    '##.....##',
], doors=[4], north=[4])

# B6F: ARTICUNO on a raised platform (owner, 21 December: elevated) in a
# pool; the platform, its stairs and the brown-edged water round it are copied
# from the original B4F, where ARTICUNO stood. Enter from the south and surf up.
ROOMS['B6F'] = dict(grid=[
    'WWWWWWWWWWWWWWW',
    'WWWWWWWAWWWWWWW',
    'WWWWWWWWWWWWWWW',
    'WWWWWWWWWWWWWWW',
    'WWWWWWWWWWWWWWW',
    'WWWWWWWWWWWWWWW',
    'WWWWWWWWWWWWWWW',
    '...............',
    '...............',
], doors=[7], paste=('LAYOUT_SEAFOAM_ISLANDS_B4F', 3, 1, 15, 5, 0, 0),
   # the original's water there is current; swap in the same shapes of still water
   # (the edge pieces of B4F's still pool): corners, top edge, sides, middle
   paste_map={0x1310: 0x1120, 0x1311: 0x1123, 0x1312: 0x1121, 0x1313: 0x112A, 0x130C: 0x112B,
              0x1314: 0x112C, 0x1315: 0x112B, 0x1317: 0x1123, 0x1316: 0x112B},
   water_sides=True)

ROOMS['PIT'] = dict(grid=[
    '........',
    '.K....K.',
    '...PP...',
    '......#.',
    '......U.',
], start=(3, 2))
