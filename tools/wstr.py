import re,sys,struct
data=open(sys.argv[1],'rb').read()
# section map for RVA
pe=struct.unpack_from('<I',data,0x3c)[0]; opt=pe+24; optsz=struct.unpack_from('<H',data,pe+20)[0]
nsec=struct.unpack_from('<H',data,pe+6)[0]; s=opt+optsz
secs=[struct.unpack_from('<8sIIII',data,s+40*i) for i in range(nsec)]
def va(o):
    for nm,vs,v,rs,ro in secs:
        if ro<=o<ro+rs: return 0x140000000+v+o-ro
out=open(sys.argv[2],'w',encoding='utf-8')
for m in re.finditer(rb'(?:[\x20-\x7e]\x00){5,}',data):
    if m.start()%2: continue
    out.write('%x\tW\t%s\n'%(va(m.start()) or 0,m.group().decode('utf-16le')))
for m in re.finditer(rb'[\x20-\x7e]{6,}',data):
    out.write('%x\tA\t%s\n'%(va(m.start()) or 0,m.group().decode()))
