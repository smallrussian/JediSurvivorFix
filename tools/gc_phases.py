# phases of the collections, all recordings with game-thread samples
import sys,glob,collections as C
sys.path.insert(0,'tools')
from jsre import Image
img=Image()
def grp(ch):
    if '141ecef00' in ch: return 'marking: game thread waits for helpers' if 'W' in ch else 'marking: hands out work'
    if '141ec77a0' in ch: return 'marking: setup'
    if '141ee2930' in ch: return 'marking: other'
    if '141dc3340' in ch: return 'unhash unreachable (141dc3340)'
    if '141ece2b0' in ch: return '141ece2b0'
    if '140a4f810' in ch:
        i=ch.index('140a4f810'); return 'listeners: '+' > '.join(ch[max(0,i-3):i][::-1])
    if '140c3c650' in ch: return 'gather unreachable (parallel)'
    return 'other: '+' > '.join(ch[-3:][::-1])
tot=C.Counter();N=0;K=0;ms=0
for f in glob.glob('bench-results/*/*.log'):
    mods={};E={};S=C.defaultdict(list)
    for l in open(f,errors='replace'):
        c=l[:2]
        if c not in('M ','E ','S '): continue
        if c=='E ' and 'EngineConditionalGC' not in l: continue
        p=l.split()
        if c=='M ': mods[p[1]]=p[2].lower()
        elif c=='E ': E[int(p[1])]=(float(p[3]),float(p[4]))
        else: S[int(p[1])].append((float(p[2]),p[3:]))
    g=next((k for k,v in mods.items() if v=='jedisurvivor.exe'),None)
    use=[k for k in E if S.get(k)]
    if not g or not use: continue
    for k in use:
        a,d=E[k]; q=[]
        for t,st in S[k]:
            if a<=t<=a+d:
                ch=[]
                for x in st:
                    m,o=x.split(':'); ch.append('%x'%(img.func_root(0x140000000+int(o,16)) or 0) if m==g else 'W' if 'ntdll' in mods.get(m,'') else mods.get(m,'?'))
                    if ch[-1]=='141ece5b0': break
                q.append(grp(ch[:-1]))
        if len(q)<3: continue
        K+=1;ms+=d
        for x in q: tot[x]+=d/len(q)
print(K,'collections, average %.1f ms'%(ms/K))
for x,v in tot.most_common(22): print('%5.2f ms  %4.1f%%  %s'%(v/K,100*v/ms,x))
