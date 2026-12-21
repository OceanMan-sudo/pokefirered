import sys
from slide import DIRS
def solve(g,start,exit_,item):
    H=len(g);W=len(g[0]);sols={'with':0,'without':0};ex=[None]
    def dfs(p,used,got):
        if p==exit_:
            sols['with' if got else 'without']+=1
            if got and not ex[0]: ex[0]=list(used)
            return
        for d,(dx,dy) in DIRS.items():
            n=(p[0]+dx,p[1]+dy)
            if not(0<=n[1]<H and 0<=n[0]<W): continue
            c=g[n[1]][n[0]]
            if c=='#': continue
            if c=='T':
                if n in used: continue
                used.append(n); dfs(n,used,got or n in item_adj); used.pop()
            elif c in ".SXR":
                # floor: allow, but avoid infinite loops by only stepping onto floor tiles that are exit or item spot
                if n==exit_ or (n==item and not got): dfs(n,used,True if n==item else got)
    item_adj=set()
    dfs(start,[],False);return sols,ex[0]
g=["#########",
   "#TTTT#TX#",
   "#T#TTTTT#",
   "#TTT#T#T#",
   "#T#TTTTT#",
   "#TTTT#TR#",
   "#S#######"]
g=[list(r) for r in g]
print(solve(g,(1,6),(7,1),(7,5)))
