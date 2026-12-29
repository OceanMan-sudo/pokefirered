from lib import *
N8=[(i,j) for i in(-1,0,1) for j in(-1,0,1) if i or j]
ts=TS('magma_cavern')
ts.c[1023]=ts.mt(656).transpose(0)
import sys;SH=sys.argv[1] if len(sys.argv)>1 else '26795.png'
def fall(k):
    import random;r=random.Random(5+k);im=Image.new('RGB',(16,16),(205,49,0));p=im.load()
    for x in range(16):
        c=r.choice([None,(230,82,0),(255,164,0),(164,32,0),(255,16,16),(230,82,0)])
        o=r.randrange(8)
        for y in range(16):
            if c and (y+o)%8<5: p[x,y]=c
    return im
def room(txt,lava,falls,stairs,extra):
    g=txt.strip().split('\n');W=len(g[0]);H=len(g);assert all(len(r)==W for r in g),[len(r) for r in g]
    at=lambda x,y:g[min(max(y,0),H-1)][min(max(x,0),W-1)]
    L={(x,y) for a,b,c,d in lava for x in range(a,c+1) for y in range(b,d+1)}
    for a,b,c,d in extra.get('land',[]): L-={(x,y) for x in range(a,c+1) for y in range(b,d+1)}
    F=set(falls)
    m=[[0]*W for _ in range(H)];warn=[]
    for y in range(H):
      for x in range(W):
        c=at(x,y)
        def edge(I,T):
            n,s,w,e=I(0,-1),I(0,1),I(-1,0),I(1,0)
            if not n: return T['nw'] if not w else T['ne'] if not e else T['n']
            if not s: return T['sw'] if not w else T['se'] if not e else T['s']
            if not w: return T['w']
            if not e: return T['e']
            for k,(i,j) in dict(cnw=(-1,-1),cne=(1,-1),csw=(-1,1),cse=(1,1)).items():
                if not I(i,j): return T[k]
        if c=='#':
            T=dict(n=655,nw=-1,ne=656,s=642,sw=657,se=658,w=650,e=663,cnw=686,cne=686,csw=643,cse=641)
            t=edge(lambda i,j:at(x+i,y+j)=='#',T) or 640
            if t==640:  # second line of the wall, as in the original room
                pass
        else:
            t=664
            for k in range(int(c),0,-1):
                T=dict(n=668,nw=667,ne=669,s=661,sw=666,se=665,w=670,e=671,cnw=672,cne=672,csw=662,cse=659)
                q=edge(lambda i,j:at(x+i,y+j)=='#' or int(at(x+i,y+j))>=k,T)
                if q: t=q;break
            if (x,y) in L:
                T=dict(n=674,nw=673,ne=675,s=679,sw=683,se=684,w=680,e=681,cnw=676,cne=678,csw=679,cse=679)
                t=edge(lambda i,j:(x+i,y+j) in L or (x+i,y+j) in F or y+j<0,T) or (677 if (x*7+y*5)%3==0 else 679)
            elif (x,y-1) in L: t=685
        m[y][x]=t
    for x,y in stairs: m[y][x]=660
    for x,y in extra.get('rocks',[]): m[y][x]=682
    for x,y in extra.get('up',[]): m[y][x]=688;m[y-1][x]=687
    im=ts.draw(m)
    for x,y in F: im.paste(fall(x%3),(x*16,y*16))
    return im,m
def paste(im,s,x,y):im.paste(s.convert('RGB'),(x,y),Image.frombytes('L',s.size,bytes(255 if v else 0 for v in s.tobytes())))
def person(im,name,x,y,f=0,w=16,h=32,flip=False):
    import glob
    s=Image.open(glob.glob(R+'/graphics/object_events/pics/*/'+name+'.png')[0]);s=s.crop((f*w,0,f*w+w,min(h,s.height)))
    if flip:s=s.transpose(0)
    paste(im,s,x*16+(16-w)//2,y*16+16-s.height)
def entei(im,x,y,side=0):
    s=Image.open(SH).convert('RGB');x0=617 if side else 585;s=s.crop((x0,1489,x0+32,1521));bg=s.getpixel((0,0)) if s.getpixel((0,0))==s.getpixel((31,0)) else s.getpixel((1,1))
    a=Image.new('L',s.size);a.putdata([0 if sum(abs(i-j) for i,j in zip(p,bg))<12 else 255 for p in s.getdata()])
    im.paste(s,(x*16-8,y*16-16),a)

A=room("""
####################
####################
###2222222222222####
###2222222222222####
###2222222222222####
##1111111111111111##
##1111111111111111##
##1111111111111111##
##1111111111111111##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
#######00###########""",[(11,2,13,3),(11,5,13,7),(10,9,15,12)],[(x,y) for x in(11,12,13) for y in(4,8)],[(8,4),(4,8),(16,8)],dict(up=[(4,2)],rocks=[(2,14),(9,6),(16,14),(3,10)]))

B=room("""
######################
######################
##33333333333333######
##333333333333333#####
##3333333333333333####
##22222222222222222###
##222222222222222222##
##222222222222222222##
##222222222222222222##
##222222222222222222##
##111111111111111111##
##111111111111111111##
##111111111111111111##
###11111111111111111##
####0000000000000000##
####0000000000000000##
####0000000000000000##
####0000000000000000##
######################""",[(6,2,9,3),(6,5,9,7),(6,6,14,7),(11,8,14,8),(11,10,14,12),(11,14,14,16)],[(x,4) for x in(6,7,8,9)]+[(x,13) for x in(11,12,13,14)]+[(x,9) for x in(11,12,13,14)],[(17,13),(17,9),(12,4),(5,13),(4,9)],dict(up=[(14,2)],rocks=[(2,5),(18,7),(8,11),(4,17),(19,17)]))
C=room("""
#######################
#######################
####0000000000000000###
###00000000000000000###
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
###00000000000000000###
####000000000000000####
######00000000000######
########0000000########
#######################""",[(5,2,17,11),(4,3,18,11),(3,4,19,10)],[],[],dict(land=[(8,5,14,9),(10,10,12,11)],rocks=[(2,8),(20,5),(6,13),(16,13)]))
def down(im,x,y):
    px=im.load();e=TS('mt_ember');l,f=e.mt(645),e.mt(641)
    for b in range(16):
        for a in range(16):
            if l.getpixel((a,b))!=f.getpixel((a,b)): px[x*16+a,y*16+b]=l.getpixel((a,b))
def ball(im,x,y):
    import glob
    paste(im,Image.open(glob.glob(R+'/graphics/object_events/pics/misc/item_ball.png')[0]).crop((0,0,16,16)),x*16,y*16)
if __name__=='__main__':
    a,b,c=A[0],B[0],C[0]
    entei(a,7,3,1);ball(a,15,6);person(a,'red_normal',8,14,1)
    down(b,9,16);ball(b,3,7)
    down(c,11,14);entei(c,11,7);person(c,'red_normal',11,11,1)
    F=lambda n:ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',n)
    S=2;pad=24;W=sum(i.width for i in(a,b,c))*S+pad*4;im=Image.new('RGB',(W,b.height*S+150),(28,24,30));d=ImageDraw.Draw(im);x=pad
    for i,t,u in((a,'1. Foot of the volcano','In from the beach (bottom). ENTEI appears by the ladder.'),(b,'2. The climb','Right side: the way up. Left side: dead end with an item.'),(c,'3. The crater','ENTEI waits on the island in the lava lake.')):
        d.text((x,18),t,font=F(28),fill='white');d.text((x,58),u,font=F(17),fill=(255,190,120));im.paste(i.resize((i.width*S,i.height*S),0),(x,100));x+=i.width*S+pad
    im.save('volcano_inside.png');print(im.size)
