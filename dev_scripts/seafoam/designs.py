"""The new Seafoam rooms as character grids (see autotile.py for the characters).
Letters: o item ball, K warrior, G GRANDMASTER, A ARTICUNO, S arrival spot (floor)."""
import json
P=json.load(open('dev_scripts/seafoam/puz.json'))
def wrap(rows,n=1):
    w=len(rows[0])+2*n
    return ['#'*w]*n+['#'*n+r+'#'*n for r in rows]+['#'*w]*n
def put(rows,x,y,c):
    rows[y]=rows[y][:x]+c+rows[y][x+1:]

# East side room: the 9-slide NUGGET puzzle. Door at the bottom.
east=list(P['east']); put(east,1,1,'o'); put(east,5,9,'D')
EAST=wrap(east,2)

# 1F: entrance hall (GRANDMASTER scene), corridor up, one ice strip.
F1=["######################",
    "######################",
    "####.....#####.....###",
    "####.o...#####..L..###",
    "####.....#####.....###",
    "####IIIIIIIIIIIII..###",
    "###############..#####",
    "###############..#####",
    "#######..........#####",
    "#######..........#####",
    "#######....G.....#####",
    "#######..........#####",
    "##########D###########",
    "######################"]

# B1F: slide puzzle; WARRIOR 1 guards the ladder at the top right.
b1=list(P['b1f']); put(b1,14,0,'.'); put(b1,1,9,'U'); put(b1,14,9,'o')
B1=wrap(["################",
         "#########L.K...#",
         "##############.#"]+b1,2)

# B2F: cracked ice. Arrive bottom left, cross, WARRIOR 2 then the ladder.
B2=wrap(["##############",
         "#.U.##########",
         "#...##########",
         "##T#####LK..##",
         "##TTTT#T###.##",
         "##T#TTT#T##.##",
         "##TT#T#TT##.##",
         "##T#TTT#To#.##",
         "##TTT#TT....##",
         "##############"],2)

# B3F: currents. Dock top left. Lanes go down through the rock:
# col 4 west pocket (DIVE BALL), col 10 jogs east to the island lagoon,
# col 14 jogs east to the east pocket (BIG PEARL). Each area has a
# northward lane back up to the top water.
def _b3():
    W,H=28,16
    g=[['#']*W for _ in range(H)]
    def s(x,y,c): g[y][x]=c
    for y in (1,2,3):
        for x in (1,2,3): s(x,y,'.')
    s(1,1,'U')
    for y in (2,3):
        for x in range(4,26): s(x,y,'W')
    for y in range(4,9):
        s(4,y,'v'); s(6,y,'^'); s(8,y,'^'); s(24,y,'^')
    for y in (4,5,6): s(10,y,'v')
    for x in range(10,16): s(x,7,'>')
    s(16,7,'v'); s(16,8,'v')
    s(14,4,'v')
    for x in range(14,22): s(x,5,'>')
    for y in (5,6,7,8): s(22,y,'v')
    for y in range(9,15):
        for x in range(3,7):
            if y<=12: s(x,y,'W')
        for x in range(8,19): s(x,y,'W')
        for x in range(20,26):
            if y<=12: s(x,y,'W')
    s(3,12,'o'); s(4,12,'.')
    s(25,12,'o'); s(24,12,'.')
    for x in range(11,16):
        s(x,11,'.'); s(x,12,'.')
    s(13,12,'K'); s(12,13,'#'); s(13,13,'L'); s(14,13,'#')
    for x in (12,13,14): s(x,14,'#')
    return [''.join(r) for r in g]
B3=_b3()

# B4F: big slide puzzle, a thin-ice crossing, WARRIOR 4, the GRANDMASTER's hall, ARTICUNO.
b4=list(P['b4f']); put(b4,16,0,'.'); put(b4,1,10,'U'); put(b4,1,1,'o')
B4=wrap(["##################",
         "######...A...#####",
         "######.......#####",
         "########...#######",
         "######.......#####",
         "######...G...#####",
         "######.......#####",
         "######....K#######",
         "##########.#######",
         "##########T#######",
         "##########TTTTT###",
         "##########T#T#T###",
         "##########TTT#T###",
         "##############T###",
         "##############...#",
         "################.#"]+b4[1:],1)

# Pit rooms: land at S, one WARRIOR, ladder back up.
PIT=wrap(["########",
          "#......#",
          "#..S...#",
          "#....K.#",
          "#U.....#",
          "########"],2)
ROOMS={'EAST':EAST,'F1':F1,'B1':B1,'B2':B2,'B3':B3,'B4':B4,'PIT':PIT}
if __name__=='__main__':
    for k,v in ROOMS.items():
        ws={len(r) for r in v}
        print(k,len(v),ws)
