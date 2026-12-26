# raw-deflate streams followed by CRC32 (Wise). read-only on input, writes numbered streams
import sys,zlib,struct,os
d=open(sys.argv[1],'rb').read(); out=sys.argv[2]; os.makedirs(out,exist_ok=True)
i=0x1000 if len(d)>0x8000 else 0; n=0
while i<len(d)-8:
    o=zlib.decompressobj(-15)
    try: r=o.decompress(d[i:]); 
    except zlib.error: i+=1; continue
    if o.eof and len(r)>40:
        used=len(d)-i-len(o.unused_data)
        for pad in (0,1):
            c=o.unused_data[pad:pad+4]
            if len(c)==4 and struct.unpack('<I',c)[0]==zlib.crc32(r):
                p=os.path.join(out,f'{n:03d}_{i:06x}.bin'); open(p,'wb').write(r); print(n,hex(i),len(r),r[:2],r[:60] if r[:2]!=b'MZ' else ''); n+=1; i+=used+pad+4; break
        else: i+=1; continue
        continue
    i+=1
