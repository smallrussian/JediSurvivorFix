"""GPU stalls: the card had a whole frame of work and the one before was done, yet it finished >= 5 ms late.
Compares them with slow D3D12 memory creations.  usage: gpu_stalls.py <flight.log> ... (needs the .csv beside it)"""
import sys,csv,random,os,collections as C
random.seed(1)
def F(x,k):
    try: return float(x[k])
    except: return None
allu=[]
for f in sys.argv[1:]:
    s={};W={};D=[];Tm={}
    for l in open(f,errors='replace'):
        p=l.split('|')[0].split()
        if len(p)<4 or not p[1].isdigit(): continue
        k=int(p[1])
        if p[0]=='T': s[k]=int(p[3])/1000; Tm[k]=float(p[2])
        elif p[0]=='D': D.append((k,p[2],float(p[3]),float(p[4]),p[5],p[6:]))
        elif p[0]=='E' and p[2]=='FrameEndSync_Sync': W[k]=(float(p[3]),float(p[4]))
    D=[(s[d[0]]+d[2],d[3],d[1],d[4],d[5]) for d in D if d[0] in s]
    t0=min(s.values());t1=max(s.values()); rows=[]
    for x in csv.DictReader(open(f[:-3]+'csv',encoding='utf-8-sig')):
        v=[F(x,k) for k in('CPUStartQPCTimeInMs','MsCPUBusy','MsGPULatency','MsGPUTime','MsGPUBusy')]
        if None in v or not t0<=v[0]<=t1: continue
        rows.append(v)
    def cover(a,b,lo=2):
        e=a;o=0
        for u,v in sorted((max(a,t),min(b,t+m)) for t,m,*_ in D if m>=lo and t<b and t+m>a):
            if v>max(u,e): o+=v-max(u,e); e=v
        return o
    # frame fully submitted at c+cpuBusy (present); it still needs at most 'busy' of GPU work, so any later end = stall
    st=[]; prev=0
    for c,cb,l,g,b in rows:
        sub=c+cb; gs=c+l; end=gs+g
        a=max(sub,prev)                       # card had everything and the frame before was finished
        stall=end-a-b
        if stall>=5: st.append((a,end-b if gs>sub else end, stall, (a-t0)/1000))
        prev=end
    tot=sum(x[2] for x in st)
    if not st: print(os.path.basename(f),'none');continue
    cov=sum(min(cover(a,e),x) for a,e,x,_ in st); dur=sum(e-a for a,e,_,_ in st)
    loc=0;n=0
    for a,e,x,_ in st:
        for _ in range(100):
            q=a+random.choice((-1,1))*random.uniform(100,1500); loc+=cover(q,q+e-a); n+=e-a
    un=[x for x in st if cover(x[0]-3,x[1])<.2*(x[1]-x[0])]
    w5=[(k,s[k]+v[0],v[1]) for k,v in W.items() if v[1]>=5 and k in s]
    hit=[m for k,a,m in w5 if any(u<a+m and e>a-10 for u,e,_,_ in st)]
    slow=[k for k in Tm if Tm[k]>=16.7]; sh=sum(any(u<s[k]+Tm[k] and e>s[k] for u,e,_,_ in st) for k in slow)
    print('%-13s stalls with all work sent: %d, %.0f ms, worst %.0f | covered by slow creation %.0f%% (same seconds, other moments %.0f%%) | without any: %d, %.0f ms | long waits touching a stall %d/%d = %.0f of %.0f ms | slow frames %d/%d'%(os.path.basename(f),len(st),tot,max(x[2] for x in st),100*cov/dur,100*loc/n,len(un),sum(x[2] for x in un),len(hit),len(w5),sum(hit),sum(x[2] for x in w5),sh,len(slow)))
    print('    biggest:',[(round(x[3],2),round(x[2]),'%d%%'%(100*cover(x[0],x[1])/(x[1]-x[0]))) for x in sorted(st,key=lambda x:-x[2])[:9]])
    # how long do creations of these sizes take in and out of stalls
    q=C.defaultdict(lambda:[[],[]])
    for t,m,th,fn,a in D:
        big='4096 4096' in ' '.join(a) or 'Heap' in fn
        if big: q[fn[6:]][any(u<t+m and e>t for u,e,_,_ in st)].append(m)
    for k,(o,i) in q.items(): print('    ',k,'outside stalls n=%d median %.1f ms; inside n=%d median %.1f'%(len(o),sorted(o)[len(o)//2] if o else 0,len(i),sorted(i)[len(i)//2] if i else 0))
