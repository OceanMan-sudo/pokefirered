# Mock-ups of casino-style LUCKY NINE side panels (8 December 2026); the game does not use this.
# Run: python3 dev_scripts/card_match/mock_l9_panel.py  (writes to /tmp/ln2/)
import sys, importlib.util
from PIL import Image
R="/home/claude/pokefirered"
src=open(R+"/dev_scripts/card_match/mock_frames.py").read(); src=src[:src.index("# --- trims")]
ns={"__name__":"mf"}; sys.argv=["x",R,"/tmp"]; exec(compile(src,"mf","exec"), ns)
draw_text, text_width = ns["draw_text"], ns["text_width"]
def gba(c): return tuple((v>>3)<<3 for v in c)
G=R+"/graphics/lucky_nine/"
cards={n:Image.open(G+"card_"+n+".png") for n in ["arbok","koffing","meowth","wobbuffet","voltorb","back"]}
cursor=Image.open(G+"cursor.png")
felt=Image.open(G+"felt_red.png").convert("RGB")

def sprite(scr,im,cx,cy):
    m=Image.new("L",im.size,0); m.putdata([0 if p==0 else 255 for p in im.get_flattened_data()])
    scr.paste(im.convert("RGB"),(cx-32,cy-32),m)

def rect(scr,x0,y0,x1,y1,c):
    for y in range(y0,y1+1):
        for x in range(x0,x1+1): scr.putpixel((x,y),c)

def frame(scr,x0,y0,x1,y1,T,bulbs=False,phase=0):
    """Rounded frame: outline, gold trim, dark inner line, fill"""
    for y in range(y0,y1+1):
        for x in range(x0,x1+1):
            dx=min(x-x0,x1-x); dy=min(y-y0,y1-y)
            if dx+dy<2: continue
            if dx==0 or dy==0 or dx+dy==2: c=T["outline"]
            elif dx<=2 or dy<=2: c=T["trim"] if (dx==1 or dy==1) else T["trim_dark"]
            elif dx==3 or dy==3: c=T["shadow"]
            else: c=T["fill"]
            scr.putpixel((x,y),c)
    if bulbs:  # marquee bulbs every 6 px along the trim
        pts=[]
        for x in range(x0+4,x1-3,6): pts+=[(x,y0+1),(x,y1-1)]
        for y in range(y0+7,y1-6,6): pts+=[(x0+1,y),(x1-1,y)]
        for i,(x,y) in enumerate(pts):
            on=((x+y)//6+phase)%2==0
            c=T["bulb_on"] if on else T["bulb_off"]
            for ddx,ddy in [(0,0),(1,0),(0,1),(1,1)]:
                scr.putpixel((min(x+ddx,x1),min(y+ddy,y1)),c)

def diamond(scr,cx,cy,c,o):
    for dy in range(-2,3):
        for dx in range(-2,3):
            a=abs(dx)+abs(dy)
            if a<=2: scr.putpixel((cx+dx,cy+dy),c if a<2 else o)

def screen(path,T,style,greyed=("MEOWTH","ARBOK","KOFFING"),payout="600",cash_on=True,cash_sel=False):
    scr=Image.new("RGB",(240,160))
    for y in range(0,160,16):
        for x in range(0,240,16): scr.paste(felt,(x,y))
    grey=(72,72,72); W=(248,248,248)
    rect(scr,0,0,239,15,grey); draw_text(scr,4,1,"COINS 1130   BET 100",W,(40,40,40))
    rect(scr,0,144,239,159,grey); draw_text(scr,4,145,"Pick a card!   START: Cash out",W,(40,40,40))
    lay=["koffing","back","back","back","arbok","back","wobbuffet","back","meowth"]
    for i,n in enumerate(lay): sprite(scr,cards[n],26+(i%3)*42,38+(i//3)*42)
    if not cash_sel: sprite(scr,cursor,26+2*42,38+42)
    # panel: y 24..119 inset 2 -> 26..117, x 138..237
    x0,y0,x1,y1=138,25,237,118
    frame(scr,x0,y0,x1,y1,T,bulbs=(style=="marquee"))
    if style=="velvet":
        for (cx,cy) in [(x0+1,(y0+y1)//2),(x1-1,(y0+y1)//2)]: diamond(scr,cx,cy,T["trim"],T["outline"])
    rows=[("MEOWTH","+3×"),("ARBOK","+2×"),("KOFFING","+1×"),("WOBBUFFET","+0×"),("VOLTORB","BUST")]
    for i,(n,v) in enumerate(rows):
        y=y0+4+i*14 - 2
        dim= n in greyed
        nc=T["dim"] if dim else T["text"]
        vc=T["dim"] if dim else (T["bust"] if v=="BUST" else T["value"])
        draw_text(scr,x0+6,y,n,nc,T["tshadow"])
        draw_text(scr,x1-6-text_width(v),y,v,vc,T["tshadow"])
    dy=y0+4+5*14
    for x in range(x0+5,x1-4): scr.putpixel((x,dy),T["trim_dark"]); scr.putpixel((x,dy+1),T["shadow"])
    if style=="velvet": diamond(scr,(x0+x1)//2,dy,T["trim"],T["outline"])
    draw_text(scr,x0+6,dy+1,"PAYOUT",T["value"],T["tshadow"])
    draw_text(scr,x1-6-text_width(payout),dy+1,payout,T["text"],T["tshadow"])
    # CASH OUT button: y 123..140
    B=T["button"] if cash_on else T["button_off"]
    bx0,by0,bx1,by1=150,123,225,140
    frame(scr,bx0,by0,bx1,by1,B)
    t=("▶" if cash_sel else "")+"CASH OUT"
    draw_text(scr,(bx0+bx1+1-text_width(t))//2,by0+1,t,B["text"],B["tshadow"])
    if cash_sel:
        for (cx,cy) in [(bx0-6,(by0+by1)//2),(bx1+6,(by0+by1)//2)]: diamond(scr,cx,cy,(248,232,96),(40,16,16))
    scr.resize((720,480),Image.NEAREST).save(path)

GOLD=dict(trim=gba((248,208,64)),trim_dark=gba((184,128,24)),outline=gba((40,16,16)))
# A: marquee -- black panel, gold frame with bulbs
A=dict(GOLD,fill=gba((24,16,24)),shadow=gba((8,0,8)),text=(248,248,248),value=gba((248,208,64)),bust=gba((248,72,56)),dim=gba((96,88,96)),tshadow=gba((8,0,8)),bulb_on=gba((255,248,200)),bulb_off=gba((136,88,24)))
# B: velvet -- burgundy panel, gold trim, diamonds
B=dict(GOLD,fill=gba((96,16,40)),shadow=gba((56,8,24)),text=(248,248,248),value=gba((248,208,64)),bust=gba((248,152,120)),dim=gba((168,112,128)),tshadow=gba((48,8,16)))
BTN_RED=dict(GOLD,fill=gba((200,32,40)),shadow=gba((136,16,24)),text=(248,248,248),tshadow=gba((96,8,16)))
BTN_GOLD=dict(trim=gba((255,240,160)),trim_dark=gba((200,152,40)),outline=gba((40,16,16)),fill=gba((232,176,40)),shadow=gba((184,128,24)),text=gba((56,24,8)),tshadow=gba((248,224,128)))
BTN_OFF=dict(trim=gba((168,168,168)),trim_dark=gba((112,112,112)),outline=gba((32,32,32)),fill=gba((72,72,72)),shadow=gba((48,48,48)),text=gba((152,152,152)),tshadow=gba((40,40,40)))
A["button"]=BTN_RED; A["button_off"]=BTN_OFF
B["button"]=BTN_GOLD; B["button_off"]=BTN_OFF
screen("/tmp/ln2/a_marquee.png",A,"marquee")
screen("/tmp/ln2/b_velvet.png",B,"velvet")
screen("/tmp/ln2/a_marquee_cash.png",A,"marquee",cash_sel=True)
screen("/tmp/ln2/b_velvet_off.png",B,"velvet",greyed=(),payout="0",cash_on=False)
