from mk import *
def cols(k,ps):
    T,r,n=src(*B[k]);s=set()
    for q in r:
        for m in q:
            for e in T.M[m&1023]:
                if e>>12 in ps and e&1023: s|={T.pals[e>>12][c] for row in T.T[e&1023] for c in row if c}
    return s
print('A extra',len(cols('cottage',(9,10))),'B extra',len(cols('daycare',(11,12))),'D extra',len(cols('cottage',(9,10))|cols('daycare',(11,12))),'C',len(cols('fanclub',(9,10))),len(cols('fanclub',(12,))),'sevii',len(cols('sevii',(8,))))
s=sorted(cols('fanclub',(9,10)));print(s)
G=(10,11,12,13,14)
d={'A':('A  Garden cottages',('cottage',10,37),('cottage',27,37,{11:roof(G,345,1.15,1.05)})),
'B':('B  Storybook houses',('daycare',10,36,{10:lambda i,c:hue(c,205,.75,1) if i in G else c}),('daycare',27,36,{10:lambda i,c:hue(c,350,.72,1) if i in G else c})),
'C':('C  Clubhouse and lodge',('sevii',10,37,{8:lambda i,c:hue(c,170,1.1,.95) if 9<=i<=13 else c}),('fanclub',27,37,{12:lambda i,c:hue(c,222,.8,1.05) if 12<=i<=15 else c})),
'D':('D  One of each',('cottage',10,37),('daycare',27,36,{10:lambda i,c:hue(c,350,.72,1) if i in G else c}))}
W=33*32;Hh=16*32
w=Image.new('RGB',(W*2+16,(Hh+44)*2),'white');dr=ImageDraw.Draw(w)
for n,(k,(t,a,b)) in enumerate(d.items()):
    im=scene(a,b).resize((W,Hh),0);x,y=n%2*(W+16),n//2*(Hh+44)
    dr.text((x+8,y+6),t,font=Fn(26),fill='black');w.paste(im,(x,y+42))
w.save('/tmp/celadon_park_house_options.png')
