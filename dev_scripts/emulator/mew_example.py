from emu import *
def tomenu():
    f(420)
    for i in range(14): press(B,3,45)
def after(name,n=1500,key=B):
    for i in range(n//20):
        press(key,2,18)
        if r32(S['gMain']+4)==S['CB2_Overworld']|1 and not locked(): break
    f(60); m=byid(1)
    print(name,pos(),'quest',var('VAR_MEW_QUEST'),'fought',flag('FLAG_FOUGHT_MEW'),'mew',m and (m['cur'],m['inv']),'special',flag('FLAG_SYS_SPECIAL_WILD_BATTLE'))
def back(): warp('MAP_FARAWAY_ISLAND_INTERIOR',12,18); f(200); m=byid(1); print('   next visit:',m and m['cur'],'inv',m and m['inv'],'locked',locked())
def special(n):
    t=S['gSpecials']; a=S[n]
    for i in range(700):
        if r32(t+4*i)&~1==a: return i
