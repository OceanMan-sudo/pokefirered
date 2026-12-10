import sys,re
W=32
def vlen(s): return len(re.sub(r'\{PLAYER\}','PLAYERX',re.sub(r'\{STR_VAR_\d\}','XXXXXXXXXX',s)))
def wrap(par):
    words=par.split(' '); lines=[]; cur=''
    for w in words:
        t=(cur+' '+w).strip()
        if vlen(t)>W and cur: lines.append(cur); cur=w
        else: cur=t
    if cur: lines.append(cur)
    return lines
def fmt(label,paras):
    out=[f'{label}::']; parts=[]
    for pi,par in enumerate(paras):
        ls=wrap(par)
        for li,l in enumerate(ls):
            last_in_par = li==len(ls)-1
            if last_in_par: end = '\\p' if pi<len(paras)-1 else '$'
            else: end = '\\n' if li==0 else '\\l'
            parts.append(f'    .string "{l}{end}"')
    return '\n'.join(out+parts)+'\n'
