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

# B3F: river bands (owner, 21 December: the first version let you surf
# anywhere). Every row of water is a current, alternating left and right, so
# you only get control where a current stops you: at a wall, a rock, a still
# eddy or land. Found by search: 16 moves to the island (warrior, ladder),
# DIVE BALL and BIG PEARL on rocks in the bottom band (12 and 10 moves).
ROOMS['B3F'] = dict(grid=[
    'U.<<<<<<<<<W<<<<',
    '..>>>>>>>>>>W>>>',
    '<<<<<<<<W<<<<<<<',
    '>>>>>>>W>RR>>>>>',
    '<<<W<<<<<RR<<<<<',
    '>>>RR>>>>>>>W>>>',
    '<<<RR<<<<<<<WW<<',
    '>>>W>>>>>>>WK..>',
    '<<<<<W<<<<<<..L<',
    '>>>o>>W>>o>>>>>W',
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

# B6F: ARTICUNO on an island surrounded by water; enter from the south.
ROOMS['B6F'] = dict(grid=[
    'WWWWWWWWWWW',
    'WWWW...WWWW',
    'WWW..A..WWW',
    'WWWW...WWWW',
    'WWWWWWWWWWW',
    'WWWWWWWWWWW',
    '...........',
    '...........',
], doors=[5])

ROOMS['PIT'] = dict(grid=[
    '........',
    '.K....K.',
    '...PP...',
    '......#.',
    '......U.',
], start=(3, 2))
