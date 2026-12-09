from PIL import Image
src=Image.open('/tmp/james_cut.png').convert('LA')
W,H=src.size
K={0:'#',85:'o',170:'+',255:'.'}
g=[[None if src.getpixel((x,y))[1]==0 else K[src.getpixel((x,y))[0]] for x in range(W)] for y in range(H)]
# close the outline where Jessie was cut away
for y in range(H):
    for x in range(W-1):
        if g[y][x] and g[y][x]!='#' and x+1<W and g[y][x+1] is None and x>=19 and y<30:
            g[y][x+1]='#'
OUT=(24,24,40)
HAIR=[(160,160,232),(104,104,176),(56,56,96)]  # light, mid, dark (from the overworld sprite)
SKIN=[(248,224,200),(240,184,144)]
WHITE,LG,MG,DG=(248,248,248),(192,192,208),(128,128,152),(64,64,80)
ROSE=[(248,152,160),(224,56,72),(136,24,40)]
STEM=(64,144,72)
def col(x,y,c):
    if c=='#': return OUT
    rose = x>=20 and 8<=y<=12
    stem = x>=20 and 13<=y<=15
    face = 6<=x<=16 and 8<=y<=18 and not (x>=15 and y>=16)
    glove = x>=15 and 16<=y<=23
    if rose: return {'.':ROSE[0],'+':ROSE[0],'o':ROSE[1]}[c]
    if stem: return STEM
    if glove: return {'o':DG,'+':MG,'.':LG}[c]
    if face and c=='o' and y>=12: return (200,112,96)
    if face and c in '.+': return SKIN[0] if c=='.' else SKIN[1]
    if y<=18: return {'o':HAIR[1],'.':HAIR[0],'+':HAIR[0]}[c]
    if 33<=y<=46 and 8<=x<=14 and c in '.+': return LG      # far leg: dither made solid
    if y>=47: return {'o':DG,'+':MG,'.':LG}[c]                # boots
    return {'.':WHITE,'+':LG,'o':MG}[c]
out=Image.new('RGBA',(64,64),(0,0,0,0))
ox=(64-27)//2-1; oy=64-H   # feet on the bottom row
for y in range(H):
    for x in range(W):
        if g[y][x]: out.putpixel((x+ox,y+oy),col(x,y,g[y][x])+(255,))
out.save('dev_scripts/james/james_trainer_v1.png')
print(len(set(out.getdata())))
