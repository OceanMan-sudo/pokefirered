# Mockup of the new Battle House room (proposal, 15 December 2026). Changes nothing in the game.
# Usage, from the project folder: python3 dev_scripts/battle_house/mockup.py out.png
# Museum tiles only, plus the white court lines (a colour already in the museum's floor palette).
import sys
target=sys.argv[1]
import struct
sys.argv=["x",".","LAYOUT_PEWTER_CITY_MUSEUM_1F","/tmp/_battle_house_museum.png","1"]
exec(open("dev_scripts/render_map.py").read())
def mt(i):
    global px
    im=Image.new("RGB",(16,16));px=im.load();m=M[i] if i<640 else M2[i-640]
    for l in(0,1):
        for k in range(4):tile(m[l*4+k],(k%2)*8,(k//2)*8,l)
    return im
W,H=17,12
g=[[0x281]*W for _ in range(H)]
pat={0:(0x2bd,0x2c5,0x2c6),2:(0x2bf,0x2c7,0x282)}
for x in range(W):
    a,b,c=pat.get(x%4 if x<10 else 1,(0x287,0x28f,0x282)); g[0][x],g[1][x],g[2][x]=a,b,c
for y in range(3,11): g[y][0]=0x282
# counter: literal L
g[1][10]=0x297
for y in range(2,6): g[y][10]=0x293
g[6][10]=0x29e; g[7][10]=0x2ac
for x in range(11,W): g[6][x]=0x2a6; g[7][x]=0x29c
# shelves behind the counter
for x in(12,14):
    for k in(0,1):
        g[0][x+k]=0x2cd+k; g[1][x+k]=0x2d5+k; g[2][x+k]=0x2dd+k
for x in(0,16): g[9][x]=0x2ae; g[10][x]=0x2b6
g[9][0]=0x2ca; g[10][0]=0x2cb
g[10][12],g[10][13],g[10][14]=0x2a0,0x2a1,0x2a2
for x in range(W): g[11][x]=8
g[11][12],g[11][13],g[11][14]=0x1a,0x1b,0x1c
im=Image.new("RGB",(W*16,H*16))
for y in range(H):
    for x in range(W): im.paste(mt(g[y][x]),(x*16,y*16))
half=mt(0x2a6).crop((8,0,16,16))
for x in range(12,W):
    im.paste(half.transpose(Image.FLIP_LEFT_RIGHT),(x*16,96)); im.paste(half,(x*16+8,96))
d=ImageDraw.Draw(im)
white=pals[9][10]
def court():
    x0,y0,x1,y1=24,56,150,160
    for o in(0,3): d.rectangle((x0+o,y0+o,x1-o,y1-o),outline=white)
    cx,cy=87,108
    for r in(25,22,7): d.ellipse((cx-r,cy-r,cx+r,cy+r),outline=white)
    d.line((x0+3,cy,cx-25,cy),fill=white);d.line((cx+25,cy,x1-3,cy),fill=white)
    d.line((cx-22,cy,cx-7,cy),fill=white);d.line((cx+7,cy,cx+22,cy),fill=white)
court()
def spr(n,f,x,y,flip=False):
    s=Image.open(f"graphics/object_events/pics/people/{n}.png");p=s.getpalette();w=16
    c=s.crop((f*w,0,f*w+w,32)); r=c.convert("RGBA");q=c.load();z=r.load()
    for j in range(32):
        for i in range(16):
            if q[i,j]%16==0: z[i,j]=(0,0,0,0)
    if flip:r=r.transpose(Image.FLIP_LEFT_RIGHT)
    im.paste(r,(x*16,y*16-16),r)
for a in [("rs_brendan",0,2,4),("rs_may",0,7,4),("cooltrainer_f",2,2,9,True),("cooltrainer_m",2,7,9),
          ("unused_male_receptionist",2,11,4),("union_room_receptionist",0,12,6),("red_normal",1,12,8)]:
    spr(*a)
im=im.resize((W*48,H*48),0);im.save(target)
