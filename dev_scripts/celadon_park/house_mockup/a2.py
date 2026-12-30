from opt import *
# colour slots
N=PT; used={}
for r in base:
    for m in r:
        for e in N.M[m]:
            p=e>>12
            if p>6 and e&1023<len(N.T) and N.T[e&1023]: used.setdefault(p,set()).update(c for q in N.T[e&1023] for c in q if c)
print({p:sorted(s) for p,s in used.items()})
x=cols('cottage',(9,10));have={N.pals[7][i] for i in used[7]}
print('extras',len(x),'already in lamp palette',len(x&have),'free there',15-len(used[7]))
g=[r[:] for r in base]
# east lawn: cottage at 40-44, rows 16-19
for y in range(16,22):
    for x_ in range(39,46): g[y][x_]=gr(x_,y)
for x_ in(40,42,44): g[21][x_],g[21][x_+1]=14,15
for x_,y in((39,17),(39,16),(45,17),(45,19),(45,20),(39,19)): g[y][x_]=4
# right of the entrance path: cottage at 27-31, rows 37-40, paved to the gap between the benches
for x_ in range(25,32):
    for y in range(37,42): g[y][x_]=gr(x_,y)
g[41][32]=gr(32,41);g[39][32]=38
for x_,y in((25,37),(26,39),(25,40),(32,41),(26,41),(31,41)): g[y][x_]=4
g[41][28],g[41][29]=651,653;g[42][28],g[42][29]=668,669
im=draw(N,g)
house(im,'cottage',40,16,{11:roof(G,345,1.15,1.05)}); house(im,'cottage',27,37)

a=im.crop((5*16,30*16,38*16,48*16)).resize((33*32,18*32),0);b=im.crop((30*16,12*16,48*16,30*16)).resize((18*32,18*32),0)
w=Image.new('RGB',(a.width+b.width+16,a.height+44),'white');d=ImageDraw.Draw(w)
d.text((8,8),'Green cottage: by the entrance, path between the benches',font=Fn(24),fill='black');d.text((a.width+24,8),'Rose cottage: on the quiet lawn',font=Fn(24),fill='black')
w.paste(a,(0,44));w.paste(b,(a.width+16,44));w.save('/tmp/celadon_park_cottages.png');print(w.size)
