import sys, re
from PIL import Image
repo, text, out = sys.argv[1], sys.argv[2], sys.argv[3]
codes = {}
for l in open(f'{repo}/charmap.txt', encoding='utf-8'):
    m = re.match(r"^'(.)'\s*=\s*([0-9A-F]{4})\s*$", l)
    if m: codes.setdefault(m.group(1), int(m.group(2), 16))
def gi(code):
    hi, lo = code >> 8, code & 0xFF
    if hi > 0x1B: hi -= 1
    if hi > 0x06: hi -= 1
    return ((hi - 1) << 8) | lo
res = Image.new('RGB', (len(text) * 12, 34), 'white')
for kind, yoff, w in (('normal', 0, 12), ('small', 17, 10)):
    sh = Image.open(f'{repo}/graphics/fonts/chinese_{kind}.png').convert('RGB')
    for i, c in enumerate(text):
        g = gi(codes[c]); res.paste(sh.crop(((g % 16) * 16, (g // 16) * 16, (g % 16) * 16 + w, (g // 16) * 16 + 16)), (i * w, yoff))
res.resize((res.width * 4, res.height * 4), Image.NEAREST).save(out)
