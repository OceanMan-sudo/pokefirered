from hz import *
B={'cottage':('LAYOUT_ROUTE5',21,8,26,12),'daycare':('LAYOUT_ROUTE5',21,21,26,26),'fanclub':('LAYOUT_VERMILION_CITY',11,14,16,19),'verm':('LAYOUT_VERMILION_CITY',25,3,30,7),'sevii':('LAYOUT_FOUR_ISLAND',24,11,29,15),'dc4':('LAYOUT_FOUR_ISLAND',11,10,15,14),'pallet':('LAYOUT_PALLET_TOWN',5,3,10,8),'lav':('LAYOUT_LAVENDER_TOWN',8,8,13,12),'cerul':('LAYOUT_CERULEAN_CITY',28,8,35,12)}
for k,v in B.items():
    T,r,n=src(*v);t={}
    for q in r:
        for m in q:
            for e in T.M[m&1023]:
                p=e>>12
                if p>6 and T.T[e&1023]: t.setdefault(p,set()).update(c for row in T.T[e&1023] for c in row if c)
    tot={T.pals[p][c] for p,s in t.items() for c in s}
    print(k,{p:sorted(s) for p,s in t.items()},'colours',len(tot))
    gen={e>>12 for q in r for m in q for e in T.M[m&1023] if e>>12<7 and e&1023};print('   general pals',gen)
N=TS(F+'data/tilesets/primary/general',F+'data/tilesets/secondary/celadon_park')
print('park pal10-12',N.pals[10:13])
