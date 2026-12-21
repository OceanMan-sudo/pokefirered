"""Check every new Seafoam room: the ladder/exit and every item can be reached
from the arrival point, and from every reachable spot the arrival point can be
reached again (no soft-locks). Sliding ice, currents and surfing are modelled;
thin ice is treated as plain floor here (B2F's crossing is checked separately)."""
import sys, collections
sys.path.insert(0,'dev_scripts/seafoam')
from designs import ROOMS
D={'U':(0,-1),'D':(0,1),'L':(-1,0),'R':(1,0)}
CUR={'>':(1,0),'<':(-1,0),'^':(0,-1),'v':(0,1)}
LAND=set('.ITULDKGASH')
def cell(g,x,y): return g[y][x] if 0<=y<len(g) and 0<=x<len(g[0]) else '#'
def step(g,p,d):
    x,y=p;dx,dy=d;c0=cell(g,x,y)
    nx,ny=x+dx,y+dy;c=cell(g,nx,ny)
    if c in '#o': return None
    x,y=nx,ny
    while True:
        c=cell(g,x,y)
        if c=='I':
            nx,ny=x+dx,y+dy
            if cell(g,nx,ny) in '#oW<>^v': return (x,y)
            x,y=nx,ny;continue
        if c in CUR:
            ddx,ddy=CUR[c];nx,ny=x+ddx,y+ddy
            if cell(g,nx,ny) in '#o': return (x,y)
            x,y=nx,ny;continue
        return (x,y)
def reach(g,s):
    seen={s};q=collections.deque([s])
    while q:
        p=q.popleft()
        if cell(g,*p) in 'LDU' and p!=s: continue   # warps end the walk
        for d in D.values():
            n=step(g,p,d)
            if n and n not in seen: seen.add(n);q.append(n)
    return seen
def check(name,start,goals):
    g=ROOMS[name];r=reach(g,start)
    ok=True
    for t,label in goals:
        adj=t if cell(g,*t)!='o' else None
        hit=(t in r) if adj else any((t[0]+dx,t[1]+dy) in r for dx,dy in D.values())
        print(f'  {name} {label} {t}:', 'ok' if hit else 'UNREACHABLE');ok&=hit
    stuck=[p for p in r if cell(g,*p) not in 'LD' and start not in reach(g,p)]
    print(f'  {name} soft-locks:', stuck or 'none');return ok and not stuck
def find(name,c): return [(x,y) for y,r in enumerate(ROOMS[name]) for x,ch in enumerate(r) if ch==c]
for name,start in [('EAST',find('EAST','D')[0]),('F1',find('F1','D')[0]),('B1',find('B1','U')[0]),
                   ('B2',find('B2','U')[0]),('B3',find('B3','U')[0]),('B4',find('B4','U')[0]),('PIT',find('PIT','S')[0])]:
    goals=[(p,'ladder') for p in find(name,'L')]+[(p,'item') for p in find(name,'o')]+[(p,'warrior') for p in find(name,'K')]+[(p,'ARTICUNO') for p in find(name,'A')]+[(p,'ladder up') for p in find(name,'U') if p!=start]
    check(name,start,goals)
