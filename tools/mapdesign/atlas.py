import sys, os, glob
from PIL import Image, ImageDraw, ImageFont
F = '/usr/share/fonts/truetype/wqy/wqy-zenhei.ttc'
d = sys.argv[1]; title = sys.argv[2]; out = sys.argv[3]
files = sorted(glob.glob(d + '/town*.png')) + sorted(glob.glob(d + '/route*.png'))
TW = 560
thumbs = []
for f in files:
    im = Image.open(f); s = TW / im.width
    if im.height * s > 900: s = 900 / im.height
    thumbs.append(im.resize((int(im.width * s), int(im.height * s)), Image.LANCZOS))
cols = 3; pad = 16
rows = [thumbs[i:i + cols] for i in range(0, len(thumbs), cols)]
H = 90 + sum(max(t.height for t in r) + pad for r in rows)
W = cols * (TW + pad) + pad
o = Image.new('RGB', (W, H), (250, 247, 240)); dr = ImageDraw.Draw(o)
dr.text((pad, 20), title, font=ImageFont.truetype(F, 40), fill=(30, 30, 30))
y = 90
for r in rows:
    for i, t in enumerate(r): o.paste(t, (pad + i * (TW + pad), y))
    y += max(t.height for t in r) + pad
o.save(out)
print(o.size)
