"""Mockup only (29 December 2026): CELADON PARK and its gatehouse. Writes pictures and park.txt (the park's metatile numbers), not game files.
Usage, from the pokefirered folder: HNS=/path/to/pokemonHnS python3 dev_scripts/celadon_park/mockup.py OUT_DIR"""
import sys
from lib import *
OUT=sys.argv[1]
P=F+"graphics/object_events/pics/"
def spr(p,n=0,w=16,h=32,flip=False):
    im=Image.open(P+p+".png"); f=im.crop((n*w,0,n*w+w,h)); a=f.point(lambda v:255 if v else 0).convert("L") if f.mode!="P" else Image.frombytes("L",f.size,bytes(255 if v else 0 for v in f.tobytes()))
    f=f.convert("RGBA");f.putalpha(a)
    return f.transpose(0) if flip else f
def put(im,s,x,y,ox=0): 
    im.paste(s,(x*16+8-s.width//2-ox,y*16+16-s.height),s)
def big(im,k):return im.resize((im.width*k,im.height*k),0)
# --- Celadon
C=TS(F+"data/tilesets/primary/general",F+"data/tilesets/secondary/celadon_city")
g=grid(F+"data/layouts/CeladonCity/map.bin",60); r=[q[:] for q in g]
for y,row in enumerate([[68,69,69,69,69,70],[387,388,388,388,388,389],[92,392,393,393,394,94],[100,400,401,401,402,102]]):
    for x in range(6): r[y][23+x]=row[x]
for x,m in((25,409),(26,409)):
    C.M.append(C.M[366][:4]+C.M[m][4:]); r[4][x]=len(C.M)-1
r[4][27]=r[4][18]; r[4][28]=r[4][19]
for y in range(5,14):
    for x in(25,26): r[y][x]=366
for y in(12,13): r[y][24]=g[y][29]; r[y][27]=g[y][31]
r[12][28]=2; r[12][23]=2
im=draw(C,[q[:] for q in r])
put(im,spr("people/boy",0),20,13); put(im,spr("people/red_normal",1),26,8)
im.crop((14*16,0,44*16,17*16)).size; big(im.crop((14*16,0,44*16,17*16)),3).save(OUT+"/celadon_gatehouse.png")
# --- room
B=TS(F+'data/tilesets/primary/building',F+'data/tilesets/secondary/generic_building_2')
a=grid(F+'data/layouts/Route12_NorthEntrance_1F/map.bin',11); e=grid(F+'data/layouts/Route2_Entrance/map.bin',15)
W=13;R=[]
for y in range(13):
    s=a[y]; R.append([0]*W)
    for x in range(4,11): R[y][x+2]=s[x]
for y in range(2,12):
    for x in range(6): R[y][x]=642 if (x==0 or y==2) else 641
    for x in range(9,13):
        if y>=8: R[y][x]=641
R[8][10]=R[8][11]=644;R[8][12]=644
R[11][6:9]=a[11][4:7]; R[12]=[8]*6+a[12][4:7]+[8]*4
R[0][0:6]=[647,647,664,665,647,647]; R[1][0:6]=[746,655,672,673,655,746]
R[2][0]=753;R[2][5]=753; R[2][6:10]=[642]*4
for y0 in(4,8):
    for dy in(0,1):
        for k in range(4): 
            v=e[4+dy if y0==4 else 7+dy][10+k]; 
            R[y0+dy][1+k]=v if v&1023!=641 else 641
R[10][0]=745;R[11][0]=753;R[10][12]=744;R[11][12]=752
im=draw(B,[q for q in R])
for s,x,y in((spr("people/clerk",4 if False else 3),11,5),(spr("people/old_man_1",0),4,10),(spr("people/lass",0),5,6),(spr("people/red_normal",1),7,10)): put(im,s,x,y)
big(im.crop((0,0,W*16,12*16+8)),4).save(OUT+"/park_gatehouse_room.png")
# --- park
N=TS(H+"data/tilesets/primary/kanto_general",H+"data/tilesets/secondary/national_park")
p=[[v&1023 for v in q] for q in grid(H+"data/layouts/NationalPark_Normal/map.bin",48)]
grass=lambda x,y:(8 if y%2==0 else 16)+x%2
for y in range(16,22):
    for x in range(38,46):p[y][x]=grass(x,y)
for y in range(16,22):
    p[y][46]=28 if y%2==0 else (20);p[y][47]=p[y][46]+1
    if y==0:pass
for y in range(17,22,2): p[y][46]=22
for y in range(15,16): p[y][46],p[y][47]=22,21
p[22][46],p[22][47]=28,29
for y in(16,18,20):p[y][46]=30;
for y in(16,18,20):p[y][46]=28
for x in(40,42,44): p[21][x]=14;p[21][x+1]=15
p[16][38]=p[21][38]=654
for x,y in((40,17),(45,17),(45,19),(41,20),(44,20),(39,16)):p[y][x]=4
p[17][42],p[17][43]=14,15;p[18][42],p[18][43]=30,31;p[19][42],p[19][43]=38,39
# FireRed trees etc are the same tiles in both games
im=draw(N,p); day=im.copy()
ppl=((spr("people/red_normal",1),12,48),(spr("people/lass",0),22,39),(spr("people/gba_kid",0),12,42),(spr("people/old_woman",0),17,4),
 (spr("people/little_boy",0),44,19),(spr("people/beauty",0),6,26),(spr("people/bug_catcher",0),32,30),(spr("people/gentleman",0),17,14),(spr("people/little_girl",0),27,24))
for s,x,y in ppl:put(day,s,x,y)
for q,x,y in(("psyduck",24,27),("pidgey",20,41),("butterfree",28,46)):
    i=Image.open(P+f"pokemon/{q}.png");h=i.height;put(day,spr("pokemon/"+q,0,h if h<=32 else 32,h),x,y)
big(day,2).save(OUT+"/celadon_park_day.png")
# night with lamp glow (approximate)
ch=day.split(); nt=Image.merge("RGB",[c.point(lambda v,t=t:v*t//64) for c,t in zip(ch,(32,36,55))])
open("dev_scripts/celadon_park/park.txt","w").write("\n".join(" ".join(map(str,q)) for q in p)+"\n")
from PIL import ImageChops
L=[(o['x'],o['y']) for o in json.load(open(H+"data/maps/NationalPark_Normal/map.json"))['object_events'] if o['graphics_id']=='OBJ_EVENT_GFX_LIGHT_SPRITE']
gl=Image.new("RGB",nt.size)
for x,y in L:
    s=Image.new("RGB",(80,80));px=s.load()
    for j in range(80):
        for i in range(80):
            d=((i-40)**2+(j-40)**2)**.5
            k=0 if d>38 else 1 if d>28 else 2 if d>17 else 3
            px[i,j]=(26*k,22*k,8*k)
    t=Image.new("RGB",nt.size);t.paste(s,(x*16+8-40,y*16+12-40));gl=ImageChops.lighter(gl,t)
big(ImageChops.add(nt,gl).crop((0,8*16,48*16,36*16)),2).save(OUT+"/celadon_park_night.png")
