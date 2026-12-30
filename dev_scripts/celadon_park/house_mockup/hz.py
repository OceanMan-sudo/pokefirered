from lib import *
L={x['id']:x for x in json.load(open(F+'data/layouts/layouts.json'))['layouts'] if 'id' in x}
import re
def ts(n):
    b=re.sub(r'^gTileset_','',n);s=re.sub(r'(?<!^)(?=[A-Z])','_',b).lower();import os
    for c in(s,re.sub(r'(?<=[a-z])(?=\d)','_',s)):
        if os.path.isdir(F+'data/tilesets/secondary/'+c):return F+'data/tilesets/secondary/'+c
def src(l,x0,y0,x1,y1):
    d=L[l];T=TS(F+'data/tilesets/primary/general',ts(d['secondary_tileset']));g=grid(F+d['blockdata_filepath'],d['width'])
    return T,[r[x0:x1] for r in g[y0:y1]],d['secondary_tileset']
S={'cottage':('LAYOUT_ROUTE5',20,7,28,13),'daycare':('LAYOUT_ROUTE5',20,21,27,27),'fanclub':('LAYOUT_VERMILION_CITY',9,13,18,19),'verm':('LAYOUT_VERMILION_CITY',24,2,32,8),
'sevii':('LAYOUT_FOUR_ISLAND',22,11,31,16),'dc4':('LAYOUT_FOUR_ISLAND',9,10,16,15),'pallet':('LAYOUT_PALLET_TOWN',3,2,11,9),'lav':('LAYOUT_LAVENDER_TOWN',7,8,14,13),'cerul':('LAYOUT_CERULEAN_CITY',27,7,36,13),'fuch':('LAYOUT_FUCHSIA_CITY',31,27,43,33)}
if __name__=='__main__':
    ims=[]
    for k,v in S.items():
        T,r,n=src(*v);ps={e>>12 for q in r for m in q if m&1023>=640 for e in T.M[m&1023] if e&1023 and e>>12>6}
        nt={e&1023 for q in r for m in q if m&1023>=640 for e in T.M[m&1023] if e&1023>=640}
        print(k,n,'pals',ps,'tiles',len(nt));[print('  ',[m&1023 for m in q]) for q in r]
        im=draw(T,r,3);ImageDraw.Draw(im).text((4,4),k,fill=(255,0,0));ims.append(im)
    w=Image.new('RGB',(5*440,2*340))
    for i,a in enumerate(ims):w.paste(a,(i%5*440,i//5*340))
    w.save('/tmp/hz.png')
