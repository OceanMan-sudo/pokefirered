from rend import *
from PIL import ImageDraw
lav=layout('LAYOUT_LAVENDER_TOWN'); r7=layout('LAYOUT_ROUTE7')
G=[[None]*32 for _ in range(20)]
grass=lambda x,y:[[0x8,0x9],[0x10,0x11]][y%2][x%2]
for y in range(20):
    for x in range(22): G[y][x]=lav[y][x]
    G[y][30]=lav[y][22]; G[y][31]=lav[y][23]
    for x in range(22,30):
        if y<=4: G[y][x]=0x71
        elif y==5: G[y][x]=0x79
        elif y==19: G[y][x]=0x69
        else: G[y][x]=grass(x,y)
# cliff column x30 above gate: keep tower-side style
for y in range(0,5): G[y][30]=0x71
G[5][30]=0x79
G[6][30]=lav[6][22] if False else 0x78
# gate block from Route 7 cols 14..22 rows 7..11 -> x 21..29
for dy in range(5):
    for dx in range(9):
        G[7+dy][21+dx]=r7[7+dy][14+dx]
# x22 col rows 0-4: tower-side cliff edge stays (orig col22)
for y in range(0,5): G[y][22]=lav[y][22]
G[5][22]=0xb2
G[7][29]=0x70 if False else grass(29,7)
G[7][30]=lav[7][22]
G[12][23]=0x2
ts=TS('general','lavender_town')
img=ts.render(G)
# objects: mark warp & sign
d=ImageDraw.Draw(img)
img.save('/tmp/lav_raw.png')
big=img.resize((img.size[0]*2,img.size[1]*2),Image.NEAREST)
from PIL import ImageFont
f=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',18)
out=Image.new('RGB',(big.size[0],big.size[1]+70),(30,30,36)); out.paste(big,(0,0)); d=ImageDraw.Draw(out)
d.rectangle((22*32,0,30*32-1,20*32-1),outline=(255,70,70),width=3)
d.rectangle((22*32,10*32,23*32-1,11*32-1),outline=(255,230,0),width=4)
d.text((12,650),'Red box: 8 new columns (Lavender 24 -> 32 wide).',font=f,fill=(255,120,120))
d.text((12,676),'Yellow square: gatehouse door (22, 10) -> gatehouse -> THE GRAVEYARD.',font=f,fill=(255,230,80))
out.save('/tmp/lavender_gatehouse_mockup.png')
