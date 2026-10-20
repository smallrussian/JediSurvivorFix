import struct,sys,math,collections
p=sys.argv[1]; f=open(p,'rb'); d=f.read(4096)
pe=struct.unpack_from('<I',d,0x3c)[0]
mach,nsec,ts=struct.unpack_from('<HHI',d,pe+4)
opt=pe+24; optsz=struct.unpack_from('<H',d,pe+20)[0]
ep=struct.unpack_from('<I',d,opt+16)[0]; base=struct.unpack_from('<Q',d,opt+24)[0]
print('timestamp',ts,'ep',hex(ep),'base',hex(base))
dd=opt+112
names=['export','import','res','exc','sec','reloc','debug','arch','gp','tls','loadcfg','bound','iat','delay','clr']
for i,n in enumerate(names):
    va,sz=struct.unpack_from('<II',d,dd+8*i); 
    if sz: print(' dir',n,hex(va),hex(sz))
s=opt+optsz
for i in range(nsec):
    nm,vs,va,rs,ro=struct.unpack_from('<8sIIII',d,s+40*i); ch=struct.unpack_from('<I',d,s+40*i+36)[0]
    f.seek(ro); blk=f.read(min(rs,4<<20)); c=collections.Counter(blk); n=len(blk) or 1
    ent=-sum(v/n*math.log2(v/n) for v in c.values())
    print(nm.rstrip(b'\0'),hex(va),'vsize',hex(vs),'raw',hex(rs),'chars',hex(ch),'entropy %.2f'%ent, 'ep_here' if va<=ep<va+vs else '')
