from PIL import Image
import sys
R='/home/claude/pokefirered/'
C={'.':0,'a':1,'b':2,'c':3,'k':4,'h':5,'H':6,'K':7,'r':8,'R':9,'M':10,'g':11,'G':12,'D':13,'w':14,'o':15}
hatD=["......KKKK......",".....KhhhhK.....","....KhhhhhhK....","....KrrrrrrK....","..KKhhhhhhhhKK..",".KhhhhhhhhhhhhK.",".KHHHHHHHHHHHHK."]
down=hatD+["..KKkkkkkkkkKK..","..kkaaaaaaaakk..","..kaaoaaaaoaak..","...kaoaaaaoak...","...kbaaaaaabk...","....kkbbbbkk....","...orrRRRRrro...","..oGgrrggggGGo..","..oaGrggggMMMo..","..oaGGggggMwMo..","...oDDDDDDMMMo.."]
up=hatD+["..KKkkkkkkkkKK..","..kkkkkkkkkkkk..","..kkkkkkkkkkkk..","...kkkkkkkkkk...","...kkkkkkkkkk...","....kkkkkkkk....","...orrrrrrrro...","..oGGgggrrgGGo..","..oMMggggrgGao..","..oMMggggggGao..","..oMMDDDDDDDo..."]
left=["......KKKK......",".....KhhhhK.....","....KhhhhhhK....","....KrrrrrrK....",".KKKhhhhhhhhKK..","KhhhhhhhhhhhhhK.","KHHHHHHHHHHHHHK.",".KKkkkkkkkkkKK..","...aaakkkkkkk...","...aoaaakkkkk...","...aoaabkkkkk...","...aaaabbkkk....","....bbbbbkk.....","....orrRRrro....","....ogggGrro....","...oMMMgaGgo....","...oMwMgaGgo....","...oMMMDDDDo...."]
legs={'d0':["...oDDDooDDDo...","...okkkookkko..."],
'd1':["...oDDDooDDDo...","...okkko.oooo..."],'d2':["...oDDDooDDDo...","...oooo.okkko..."],
'l0':["....oDDDDDo.....","....okkkkko....."],
'l1':["...oDDDooDDo....","..okkko.okko...."],'l2':["...oDDooDDDo....","...okkookkko...."]}
def fr(b,l,dy):
    rows=b+legs[l]; im=Image.new('P',(16,32),0); n=len(rows)
    top=32-n-1+dy
    for y,r in enumerate(rows):
        assert len(r)==16,(l,y,r,len(r))
        for x,c in enumerate(r):
            if 0<=top+y<32: im.putpixel((x,top+y),C[c])
    return im
F=[fr(down,'d0',0),fr(up,'d0',0),fr(left,'l0',0),fr(down,'d1',1),fr(down,'d2',1),fr(up,'d1',1),fr(up,'d2',1),fr(left,'l1',1),fr(left,'l2',1)]
pal=[int(v) for v in open(R+'graphics/object_events/palettes/npc_white.pal').read().split()[4:]] if 0 else [int(v) for v in open(R+'graphics/object_events/palettes/npc_white.pal').read().split()[3:]]
sh=Image.new('P',(144,32),0); sh.putpalette(pal)
for i,f in enumerate(F): sh.paste(f,(i*16,0))
sh.save('sketch_kid.png')
pv=Image.new('RGB',(144*6+20,32*6+20),(150,210,170))
rgba=sh.convert('RGB'); m=Image.new('L',sh.size); m.putdata([255 if v else 0 for v in sh.tobytes()])
pv.paste(rgba.resize((864,192),0),(10,10),m.resize((864,192),0)); pv.save('kid_preview.png')
def sep(c,t):
    r,g,b=[v>>3 for v in c]; y=(r*76+g*151+b*29)>>8
    return tuple(min(31,(k*y)>>8)*255//31 for k in t)
import subprocess
def crop(lid,cx,cy,kid=None):
    subprocess.run(['python3','dev_scripts/render_map.py','.',lid,'/home/claude/prev/_m.png'],cwd=R,check=True)
    im=Image.open('_m.png').convert('RGB'); x=max(0,min(im.width-240,cx*16+8-120)); y=max(0,min(im.height-160,cy*16+8-80))
    if kid:
        bx=(kid[2]*16,0,kid[2]*16+16,32); im.paste(rgba.crop(bx),(kid[0]*16,kid[1]*16-16),m.crop(bx))
    im=im.crop((x,y,x+240,y+160)); out=[im]
    for t in ((307,256,240),(300,250,180)):
        q=im.copy(); q.putdata([sep(c,t) for c in im.getdata()]); out.append(q)
    return out
o=Image.new('RGB',(3*480+40,2*320+30),(255,255,255))
for r,row in enumerate((crop('LAYOUT_SERENE_WOODS',37,24),crop('LAYOUT_CRYSTALMERE',21,20,(21,21,1)))):
    for c,n in enumerate(row): o.paste(n.resize((480,320),0),(10+c*490,10+r*330))
o.save('past_preview.png')
