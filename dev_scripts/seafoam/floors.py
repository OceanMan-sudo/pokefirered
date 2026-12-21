import json
P=json.load(open('puz.json'))
def put(g,x,y,c):
    g[y]=g[y][:x]+c+g[y][x+1:]
east=list(P['east']); put(east,5,9,'E'); put(east,1,1,'o'); put(east,5,8,'.')
f1=["##################",
    "#.L.#.....###....#",
    "#...#.IIII###.o..#",
    "#...#.I##I###....#",
    "#.....I..IIIII.###",
    "#####.I#######.###",
    "#.....IIIIIIII...#",
    "#.###########....#",
    "#....G...........#",
    "#######E##########"]
b1=["################",
    "#.####...KL####.",  # placeholder top row, fixed below
]
b1=list(P['b1f'])
b1=["###########.KLL#"]+b1   # corridor above goal
b1=[r for r in b1]
put(b1,14,1,'.');put(b1,11,0,'#')
b1[0]="#############KL#"
put(b1,14,1,'.')  # row0 of puzzle is now row1
# open puzzle top wall at goal column
pz=b1[1]; b1[1]=pz[:14]+'.'+pz[15:]
b1[2]=b1[2]  # goal row
put(b1,1,10,'U');put(b1,14,10,'o')
b2=["#########",
    "#TTTT#TX#",
    "#T#TTT#T#",
    "#TT#T#TT#",
    "#T#TTT#T#",
    "#TTT#TTo#",
    "#U#######"]
b2=["#####KL##"]+b2
put(b2,7,1,'.')
b2=[r for r in b2]
b2[1]=b2[1][:7]+'.'+b2[1][8:]
b2[0]="#######KL"
b2=[r+'#' if len(r)<10 else r for r in b2]
b3=["######################",
    "#U...WWWWWWWWWWWWWWoW#",
    "#....>>>>>>>>>>>>>vWW#",
    "#WWWW^WWWWWWWWWWWWvWW#",
    "#WWWW^WW#####WWWWWvWW#",
    "#WWWW^WW#.K.#WWWWWvWW#",
    "#WWWW^WW#...<<<<<<<WW#",
    "#WWWW^WW##.##WWWWWWWW#",
    "#WWWW^<<<<<<<<<vWWWWW#",
    "#oWWWWWWWWWWWWWvWWWWW#",
    "#WWWWWWWWWWWWWWvWWWWL#",
    "######################"]
b4=list(P['b4f'])
b4=["###############.K..G..A#"[:0]]+b4
b4=[r+'######' for r in P['b4f']]
hall=["#....................#",]
b4=list(P['b4f']); put(b4,1,10,'U'); put(b4,1,1,'o')
top=b4[0]; b4[0]=top[:16]+'.'+top[17:]
b4=["################K#"]+b4
extra=["##############.....#",
       "#~~~~#..G..#..A..#"]
pit=["##########",
     "#........#",
     "#.K....K.#",
     "#...PP...#",
     "#........#",
     "#.K....L.#",
     "##########"]
json.dump(dict(east=east,f1=f1,b1=b1,b2=b2,b3=b3,b4=b4,pit=pit),open('floors.json','w'),indent=0)
for k,v in dict(east=east,f1=f1,b1=b1,b2=b2,b3=b3,b4=b4,pit=pit).items():
    print(k);print('\n'.join(v))
