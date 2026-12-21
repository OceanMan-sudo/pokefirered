import json
from PIL import Image, ImageDraw, ImageFont
F=json.load(open('floors.json'))
F['hall']=["###########",
           "#...#A#...#",
           "#...#.#...#",
           "#.........#",
           "###..G..###",
           "###.....###",
           "#####.#####"]
C=16
col={'#':(92,80,72),'.':(222,210,180),'I':(170,225,245),'T':(205,240,250),'W':(70,120,200),
     'o':(222,210,180),'K':(222,210,180),'G':(222,210,180),'A':(222,210,180),'L':(222,210,180),'U':(222,210,180),'E':(222,210,180),'P':(20,20,30)}
for a in '<>^v': col[a]=(40,90,180)
fb=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',15)
fr=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf',13)
fs=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',10)
def grid(rows):
    w=max(len(r) for r in rows);h=len(rows)
    im=Image.new('RGB',(w*C,h*C),(40,36,34));d=ImageDraw.Draw(im)
    for y,r in enumerate(rows):
        for x,c in enumerate(r):
            x0,y0=x*C,y*C;d.rectangle([x0,y0,x0+C-1,y0+C-1],fill=col.get(c,(255,0,255)))
            if c in 'IT': d.line([x0+3,y0+C-4,x0+C-4,y0+3],fill=(255,255,255))
            if c=='T': d.line([x0+4,y0+4,x0+8,y0+9,],fill=(120,150,170));d.line([x0+8,y0+9,x0+12,y0+6],fill=(120,150,170))
            if c in '<>^v':
                m={'>':[(x0+4,y0+3),(x0+12,y0+8),(x0+4,y0+13)],'<':[(x0+12,y0+3),(x0+4,y0+8),(x0+12,y0+13)],
                   '^':[(x0+3,y0+12),(x0+8,y0+4),(x0+13,y0+12)],'v':[(x0+3,y0+4),(x0+8,y0+12),(x0+13,y0+4)]}[c]
                d.polygon(m,fill=(200,230,255))
            if c=='o': d.ellipse([x0+3,y0+3,x0+12,y0+12],fill=(220,40,40),outline=(0,0,0))
            if c in 'KGA':
                fill={'K':(40,70,160),'G':(235,240,250),'A':(90,200,240)}[c]
                d.ellipse([x0+1,y0+1,x0+14,y0+14],fill=fill,outline=(0,0,0))
                d.text((x0+4,y0+2),c,font=fs,fill=(0,0,0) if c!='K' else (255,255,255))
            if c in 'LUE':
                d.rectangle([x0+2,y0+2,x0+13,y0+13],fill=(140,90,40));d.text((x0+4,y0+2),'↓' if c=='L' else ('↑' if c=='U' else 'D'),font=fs,fill=(255,255,255))
    return im
panels=[
 ('EAST DOOR: side room (one floor)','Slide to the NUGGET (9 moves). Separate from the dungeon.','east'),
 ('1F: entrance (west door)','GRANDMASTER scene at the door. One ice lane teaches sliding; ICE HEAL up the side.','f1'),
 ('B1F: Trial 1, slide puzzle','Ladder in 12 moves. WATER STONE bottom right (9 moves). WARRIOR 1 guards the ladder.','b1'),
 ('B2F: Trial 2, cracked ice','Thin ice cracks when you leave it; step on it again and you fall to a pit room. Only 3 routes cross, all past the REVIVE.','b2'),
 ('B3F: Trial 3, currents (concept)','Surf lanes push you along. WARRIOR 3 waits on the island; BIG PEARL and DIVE BALL in eddies. Lanes solver-checked at build.','b3'),
 ('B4F: Trial 4, big slide puzzle','12 moves to WARRIOR 4. NEVERMELTICE top left, also 12 moves by another route.','b4'),
 ("B4F: Grandmaster's hall",'Beat him: BLIZZARD TM, he freezes and fades. ARTICUNO beyond (boss battle in hail).','hall'),
 ('Pit rooms (under B2F and B4F)','Fall in: LIN KUEI waiting. Ladder takes you back up to the floor you fell from, puzzle reset.','pit'),
]
W=560;parts=[]
for t,sub,k in panels:
    g=grid(F[k]);
    p=Image.new('RGB',(W,g.height+58),(250,248,244));d=ImageDraw.Draw(p)
    d.text((10,6),t,font=fb,fill=(20,20,20))
    # wrap sub
    words=sub.split();line='';yy=26;lines=[]
    for w_ in words:
        if d.textlength(line+' '+w_,font=fr)>W-20: lines.append(line);line=w_
        else: line=(line+' '+w_).strip()
    lines.append(line)
    p=Image.new('RGB',(W,g.height+30+18*len(lines)+10),(250,248,244));d=ImageDraw.Draw(p)
    d.text((10,6),t,font=fb,fill=(20,20,20))
    for i,l in enumerate(lines): d.text((10,26+18*i),l,font=fr,fill=(60,60,60))
    p.paste(g,(10,30+18*len(lines)));parts.append(p)
leg=Image.new('RGB',(W,70),(250,248,244));d=ImageDraw.Draw(leg)
items=[('.','floor'),('I','slippery ice'),('T','cracked ice'),('W','water'),('>','current'),('#','rock'),('o','item'),('K','warrior'),('P','hole')]
x=10;y=8
for c,n in items:
    leg.paste(grid([c]),(x,y));d.text((x+20,y+1),n,font=fr,fill=(30,30,30));x+=int(24+d.textlength(n,font=fr)+12)
    if x>W-110: x=10;y+=26
H=sum(p.height for p in parts)+leg.height
out=Image.new('RGB',(W,H),(250,248,244));y=0
out.paste(leg,(0,0));y=leg.height
for p in parts: out.paste(p,(0,y));y+=p.height
out.save('/home/claude/seafoam/Seafoam_draft.png')
print(out.size)
