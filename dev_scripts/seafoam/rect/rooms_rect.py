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
       '....G...........']
_east = ['oIII#III#I',
         'III#IIIIII',
         'IIIIIIIIII',
         'IIIIII#III',
         'IIII##IIII',
         'III#IIIIII',
         '#IIIIIIIII',
         'IIII.#I#II']
ROOMS['1F'] = dict(grid=[a + '##' + b for a, b in zip(_f1, _east)], doors=[6, 22])
ROOMS['1F_east'] = dict(ROOMS['1F'], start=(22, 7), image=False)

# B1F: the concept's slide room; arrival ladder bottom left (its top is the
# rock above it), rocks re-placed by search_ice: 16 moves, WATER STONE 13.
ROOMS['B1F'] = dict(grid=[
    '############KL',
    '#############.',
    'II#IIIIII#III.',
    'IIIIII#IIIIIII',
    'III##I#IIIIIII',
    'IIIIII#III#III',
    'IIIIIIIIIIII#I',
    'IIIII#IIIIIIII',
    'IIIIII#IIIII#I',
    '#I#I#IIIIII#II',
    'U.I#IIII#IIIIo',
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

ROOMS['B3F'] = dict(grid=[
    'U...WWWWWWWWWWWWWWoW',
    '....>>>>>>>>>>>>>vWW',
    'WWWW^WWWWWWWWWWWWvWW',
    'WWWW^WW#####WWWWWvWW',
    'WWWW^WW#.K.#WWWWWvWW',
    'WWWW^WW#...<<<<<<<WW',
    'WWWW^WW##.##WWWWWWWW',
    'WWWW^<<<<<<<<<vWWWWW',
    'oWWWWWWWWWWWWWvWWWWW',
    'WWWWWWWWWWWWWWvWWWWL',
], start=(0, 0))

ROOMS['B4F'] = dict(grid=[
    '###############K',
    '###############.',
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
], start=(0, 11))

# B4F hall: past warrior 4 the passage opens into the GRANDMASTER's hall; behind
# him, ARTICUNO on an island in a pool (owner, 20 December). Entered from the
# door at the bottom (a cave passage from B4F's corridor).
ROOMS['B4F_HALL'] = dict(grid=[
    'WWWWWWWWWWW',
    'WWWW...WWWW',
    'WWW..A..WWW',
    'WWWW...WWWW',
    'WWWWWWWWWWW',
    '...........',
    '####...####',
    '...#...#...',
    '...........',
    '##...G...##',
    '##.......##',
], doors=[5])

ROOMS['PIT'] = dict(grid=[
    '........',
    '.K....K.',
    '...PP...',
    '......#.',
    '.K....U.',
], start=(3, 2))
