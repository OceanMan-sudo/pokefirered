from slide import *
import json
puz={}
# east side room: 10x8 ice, start bottom middle, nugget top-left
puz['east']=gen(10,8,(5,8),(1,1),[],1,11,(7,0))
puz['b1f']=gen(14,9,(1,9),(14,1),[(14,9)],100,16,(8,9))
puz['b4f']=gen(16,10,(1,10),(16,1),[(1,1)],500,22,(10,11))
for k,v in puz.items():
    s,g,dist,prev=v
    print(k,'seed',s)
    for row in g: print(''.join(row))
    start=[p for p in dist if dist[p]==0][0]
    for t in sorted(dist,key=lambda p:-dist[p])[:0]: pass
    print()
json.dump({k:[ ''.join(r) for r in v[1]] for k,v in puz.items()},open('puz.json','w'))
