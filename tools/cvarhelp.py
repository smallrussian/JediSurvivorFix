# For each cvar name, print the nearest wide strings stored after it (UE puts help text adjacent).
import sys,bisect
rows=[]
for l in open(sys.argv[1],encoding='utf-8'):
    a,k,s=l.rstrip('\n').split('\t',2)
    if k=='W': rows.append((int(a,16),s))
rows.sort(); addrs=[r[0] for r in rows]
pat=[p for p in sys.argv[2:]]
import re
for i,(a,s) in enumerate(rows):
    if any(re.fullmatch(p,s) for p in pat):
        ctx=[rows[j][1] for j in range(i+1,min(i+3,len(rows))) if rows[j][0]-a<1200 and not re.fullmatch(r'[A-Za-z]+\.[\w.]+',rows[j][1])]
        print(f'{a:x} {s}\n      -> '+' | '.join(c[:300] for c in ctx[:2]))
