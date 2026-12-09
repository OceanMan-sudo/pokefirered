from PIL import Image
im=Image.open('dev_scripts/james/source/jessie_james_yellow_gb.png').convert('LA')
W,H=im.size
def bound(y):
    if y<8: return 19
    if y<=12: return 25
    if y<=15: return 24
    if y<=17: return 26
    if y<=29: return 23
    return 21
out=Image.new('LA',(W,H),(255,0))
for y in range(H):
    for x in range(W):
        if x<=bound(y): out.putpixel((x,y),im.getpixel((x,y)))
out.save('/tmp/james_cut.png')
m={0:'#',85:'o',170:'+',255:'.'}
for y in range(H):
    s=''
    for x in range(30):
        l,a=out.getpixel((x,y)); s+=' ' if a==0 else m[l]
    print(f'{y:2d} '+s)
bg=Image.new('RGBA',(W,H),(120,200,120,255)); bg.alpha_composite(out.convert('RGBA')); bg.resize((W*10,H*10),Image.NEAREST).save('/tmp/james_cut_big.png')
