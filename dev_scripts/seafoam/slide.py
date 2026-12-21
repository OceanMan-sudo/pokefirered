import random, collections
DIRS={'U':(0,-1),'D':(0,1),'L':(-1,0),'R':(1,0)}
def walk(g,pos,d,blockers=set()):
    x,y=pos; dx,dy=DIRS[d]
    nx,ny=x+dx,y+dy
    if g[ny][nx] in '#W' or (nx,ny) in blockers: return None
    x,y=nx,ny
    while g[y][x]=='I':
        nx,ny=x+dx,y+dy
        if g[ny][nx] in '#W' or (nx,ny) in blockers: break
        x,y=nx,ny
    return (x,y)
def bfs(g,start):
    dist={start:0};prev={};q=collections.deque([start])
    while q:
        p=q.popleft()
        for d in DIRS:
            n=walk(g,p,d)
            if n and n not in dist: dist[n]=dist[p]+1;prev[n]=(p,d);q.append(n)
    return dist,prev
def path(prev,s,t):
    out=[]
    while t!=s: t,d=prev[t];out.append(d)
    return ''.join(reversed(out))
def ok(g,start,goals):
    dist,prev=bfs(g,start)
    if any(t not in dist for t in goals): return None
    # no soft-lock: start reachable from every reachable state
    for p in dist:
        if start not in bfs(g,p)[0]: return None
    return dist,prev
def gen(w,h,start,goal,extra,seed,rocks,want):
    best=None
    for s in range(seed,seed+4000):
        r=random.Random(s)
        g=[['#']*(w+2) for _ in range(h+2)]
        for y in range(1,h+1):
            for x in range(1,w+1): g[y][x]='I'
        for _ in range(rocks):
            x,y=r.randint(1,w),r.randint(1,h)
            if (x,y) not in [start,goal]+extra: g[y][x]='#'
        for (x,y) in [start,goal]+extra: g[y][x]='.'
        res=ok(g,start,[goal]+extra)
        if not res: continue
        dist,prev=res
        score=(dist[goal],max([dist[e] for e in extra] or [0]))
        if score[0]>=want[0] and (not extra or score[1]>=want[1]):
            return s,g,dist,prev
    return None
