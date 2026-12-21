"""Learn how Seafoam's walls, shores and floors are drawn from the original
Seafoam and Icefall Cave layouts, then paint new rooms from a character grid.
Grid characters: '#' rock, '.' cave floor, 'I' sliding ice, 'T' thin ice,
'W' water, '>' '<' '^' 'v' currents, 'L' ladder down, 'U' ladder up,
'D' exit (south arrow warp), 'H' fall hole, other letters = floor (objects)."""
import json, struct, collections, re
REPO='.'
LAY={l['id']:l for l in json.load(open(f'{REPO}/data/layouts/layouts.json'))['layouts'] if 'id' in l}
def attrs(path):
    a=open(path,'rb').read();return [struct.unpack('<I',a[i:i+4])[0]&0x1ff for i in range(0,len(a),4)]
PB=attrs(f'{REPO}/data/tilesets/primary/general/metatile_attributes.bin')
SB=attrs(f'{REPO}/data/tilesets/secondary/seafoam_islands/metatile_attributes.bin')
def beh(mt): return PB[mt] if mt<0x280 else SB[mt-0x280]
MB={m.group(1):int(m.group(2),16) for m in re.finditer(r'#define (MB_\w+)\s+0x([0-9A-Fa-f]+)',open(f'{REPO}/include/constants/metatile_behaviors.h').read())}
WATERB={MB[k] for k in ['MB_OCEAN_WATER','MB_FAST_WATER','MB_DEEP_WATER','MB_POND_WATER','MB_SEMI_DEEP_WATER'] if k in MB}
CURB={MB['MB_EASTWARD_CURRENT']:'>',MB['MB_WESTWARD_CURRENT']:'<',MB['MB_NORTHWARD_CURRENT']:'^',MB['MB_SOUTHWARD_CURRENT']:'v'}
def load(lid):
    l=LAY[lid];d=open(f"{REPO}/{l['blockdata_filepath']}",'rb').read();w=l['width'];h=l['height']
    return [[struct.unpack('<H',d[(y*w+x)*2:(y*w+x)*2+2])[0] for x in range(w)] for y in range(h)]
def classify(v):
    mt=v&0x3ff;col=(v>>10)&3;b=beh(mt)
    if b==MB['MB_ICE']: return 'I'
    if b in (MB['MB_THIN_ICE'],MB['MB_CRACKED_ICE']): return 'T'
    if b in CURB: return 'C'
    if b in WATERB: return 'W'
    if col: return '#'
    return '.'
GROUP={'#':'#','.':'.','I':'.','T':'.','W':'W','C':'W'}
CORPUS=[l for l in LAY if 'SEAFOAM' in l or 'ICEFALL' in l]
stats=collections.defaultdict(collections.Counter)
floor=collections.Counter();water=collections.Counter();boulder=collections.Counter()
N8=[(-1,-1),(0,-1),(1,-1),(-1,0),(1,0),(-1,1),(0,1),(1,1)]
def sig(cls,x,y,n=N8):
    H=len(cls);W=len(cls[0]);out=[]
    for dx,dy in n:
        X,Y=x+dx,y+dy
        out.append(GROUP[cls[Y][X]] if 0<=X<W and 0<=Y<H else '#')
    return ''.join(out)
for lid in CORPUS:
    g=load(lid);cls=[[classify(v) for v in r] for r in g]
    for y,r in enumerate(g):
        for x,v in enumerate(r):
            c=GROUP[cls[y][x]]
            ok=(c=='#' and beh(v&0x3ff) in (MB['MB_NORMAL'],MB['MB_CAVE'])) or (c=='W' and cls[y][x]=='W')
            if ok and c=='#' and sig(cls,x,y,[(0,-1),(-1,0),(1,0),(0,1)]).count('.')>=3: boulder[v]+=1
            if ok:
                stats[(c,sig(cls,x,y))][v]+=1
                stats[(c,sig(cls,x,y,[(0,-1),(-1,0),(1,0),(0,1)]))][v]+=1
            if cls[y][x]=='.' and beh(v&0x3ff) in (MB['MB_NORMAL'],MB['MB_CAVE']) and (v>>12)==3 and (v>>10)&3==0 and sig(cls,x,y)=='........': floor[v]+=1
FLOOR=floor.most_common(1)[0][0]
BOULDER=boulder.most_common(1)[0][0]
def pick(c,cls,x,y):
    for n in (N8,[(0,-1),(-1,0),(1,0),(0,1)]):
        s=sig(cls,x,y,n)
        if (c,s) in stats: return stats[(c,s)].most_common(1)[0][0]
    return None
def pack(mt,col,elev): return mt|(col<<10)|(elev<<12)
CUR={'>':0x30f,'<':0x30e,'^':0x30c,'v':0x30d}
def paint(rows):
    H=len(rows);W=len(rows[0]);cls=[[GROUP.get(c,'.') if c in '#WIT.' else ('W' if c in '<>^v' else '.') for c in r] for r in rows]
    out=[[0]*W for _ in range(H)];miss=[]
    for y in range(H):
        for x in range(W):
            c=rows[y][x]
            if c=='#' and sig(cls,x,y,[(0,-1),(-1,0),(1,0),(0,1)]).count('#')<=1:
                v=BOULDER
            elif c=='#':
                v=pick('#',cls,x,y)
                if v is None: miss.append((x,y));v=BOULDER
            elif c=='W':
                v=pick('W',cls,x,y)
                if v is None or GROUP[classify(v)]!='W': miss.append((x,y));v=pack(0x318,0,1)
            elif c in CUR: v=pack(CUR[c],0,1)
            elif c=='I': v=pack(0x34B,0,3)
            elif c=='T': v=pack(0x359,0,3)
            elif c=='L': v=pack(0x285,0,3)
            elif c=='U': v=pack(0x296,0,3)
            elif c=='D': v=pack(0x287,0,3)
            elif c=='H': v=pack(0x35B,0,3)
            else: v=FLOOR
            out[y][x]=v
    return out,miss
def write(lid,grid):
    l=LAY[lid]
    open(f"{REPO}/{l['blockdata_filepath']}",'wb').write(b''.join(struct.pack('<H',v) for r in grid for v in r))
if __name__=='__main__':
    print('patterns',len(stats),'floor',hex(FLOOR))
