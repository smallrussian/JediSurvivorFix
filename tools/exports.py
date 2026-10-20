import struct,sys
p=sys.argv[1]; data=open(p,'rb').read()
pe=struct.unpack_from('<I',data,0x3c)[0]; opt=pe+24; optsz=struct.unpack_from('<H',data,pe+20)[0]
nsec=struct.unpack_from('<H',data,pe+6)[0]; s=opt+optsz
secs=[struct.unpack_from('<8sIIII',data,s+40*i) for i in range(nsec)]
def off(rva):
    for nm,vs,va,rs,ro in secs:
        if va<=rva<va+max(vs,rs): return rva-va+ro
def cstr(rva):
    o=off(rva); e=data.index(b'\0',o); return data[o:e].decode('latin1')
eva,esz=struct.unpack_from('<II',data,opt+112)
o=off(eva); nf,nn,af,an,ao=struct.unpack_from('<IIIII',data,o+20)
print('dll name',cstr(struct.unpack_from('<I',data,o+12)[0]),'funcs',nf,'names',nn)
for i in range(nn):
    print(cstr(struct.unpack_from('<I',data,off(an)+4*i)[0]))
# imports
iva=struct.unpack_from('<I',data,opt+112+8)[0]; o=off(iva)
while True:
    ilt,_,_,name,iat=struct.unpack_from('<IIIII',data,o)
    if not name: break
    print('IMPORT',cstr(name)); o+=20
