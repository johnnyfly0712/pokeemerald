# 在中文字庫補字：python3 add_glyphs.py 字字字（需要 /tmp/fonts/cubic.ttf 與 /tmp/fonts/bb9.ttf，見 OFL_*.txt）
import sys,re
from PIL import Image, ImageDraw, ImageFont
repo='/home/user/pokeemerald'
CUBIC='/tmp/fonts/cubic.ttf'; BB9='/tmp/fonts/bb9.ttf'
chars=sys.argv[1]
cm=open(f'{repo}/charmap.txt',encoding='utf-8').read()
lines=cm.split('\n')
used=set(); have=set()
for l in lines:
    m=re.match(r"^'(.)'\s*=\s*([0-9A-F]{4})\s*$",l)
    if m: used.add(int(m.group(2),16)); have.add(m.group(1))
reserved={0x1E62,0x1E63,0x1E66,0x1E67}
slots=[(hi<<8)|lo for hi in range(0x01,0x1F) if hi not in (0x06,0x1B) for lo in range(0,0xF7) if ((hi<<8)|lo) not in reserved]
free=[s for s in slots if s not in used]
def gi(code):
    hi,lo=code>>8,code&0xFF
    if hi>0x1B: hi-=1
    if hi>0x06: hi-=1
    hi-=1
    return (hi<<8)|lo
def bitmap(fp,size,c,dx,dy):
    f=ImageFont.truetype(fp,size); im=Image.new('1',(16,16),0); d=ImageDraw.Draw(im); d.fontmode='1'; d.text((dx,dy),c,font=f,fill=1); return im
sheets={k:Image.open(f'{repo}/graphics/fonts/chinese_{k}.png') for k in ('normal','small')}
# insert new charmap lines after last 4-hex han line
last=max(i for i,l in enumerate(lines) if re.match(r"^'(.)'\s*=\s*[0-9A-F]{4}\s*$",l))
new=[]
for c in chars:
    if c in have: continue
    code=free.pop(0); new.append(f"'{c}' = {code:04X}")
    for k,(fp,size,dx,dy) in {'normal':(CUBIC,12,-1,0),'small':(BB9,10,0,2)}.items():
        bm=bitmap(fp,size,c,dx,dy); px=bm.load(); sh=sheets[k]
        g=gi(code); X,Y=(g%16)*16,(g//16)*16
        for y in range(16):
            for x in range(16):
                sh.putpixel((X+x,Y+y),1 if px[x,y] else (2 if ((x>0 and px[x-1,y]) or (y>0 and px[x,y-1]) or (x>0 and y>0 and px[x-1,y-1])) else 0))
    print('added',c,hex(code))
lines[last+1:last+1]=new
open(f'{repo}/charmap.txt','w',encoding='utf-8').write('\n'.join(lines))
for k,sh in sheets.items(): sh.save(f'{repo}/graphics/fonts/chinese_{k}.png',bits=8)
