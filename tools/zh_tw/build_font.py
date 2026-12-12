# Rebuild Chinese charmap section + glyph sheets for Traditional Chinese.
import sys, re, opencc
from PIL import Image, ImageDraw, ImageFont
from fontTools.ttLib import TTFont
repo, used_path, orig_repo = sys.argv[1], sys.argv[2], sys.argv[3]
CUBIC = '/home/user/fonts/cubic/fonts/ttf/Cubic_11.ttf'
BB9 = '/home/user/fonts/bb9/BoutiqueBitmap9x9_1.93.ttf'
cc = opencc.OpenCC('s2tw')
han = re.compile(r'^[㐀-鿿豈-﫿]$')
line_re = re.compile(r"^'(.)'\s*=\s*([0-9A-F]{4})\s*$")

lines = open(f'{orig_repo}/charmap.txt', encoding='utf-8').read().split('\n')
orig_codes = {}
first = None
keep = []
for i, l in enumerate(lines):
    m = line_re.match(l)
    if m and han.match(m.group(1)):
        orig_codes.setdefault(m.group(1), int(m.group(2), 16))
        if first is None: first = len(keep)
        continue
    keep.append(l)
reserved = {0x1E62, 0x1E63, 0x1E66, 0x1E67}
slots = [(hi << 8) | lo for hi in range(0x01, 0x1F) if hi not in (0x06, 0x1B)
         for lo in range(0x00, 0xF7) if ((hi << 8) | lo) not in reserved]

cm_c = TTFont(CUBIC).getBestCmap(); cm_b = TTFont(BB9).getBestCmap()
used = [l.split()[0] for l in open(used_path, encoding='utf-8')]
order, seen = [], set()
def add(c):
    if c in seen or not han.match(c): return
    if ord(c) not in cm_b and c not in orig_codes: return
    seen.add(c); order.append(c)
for c in used: add(c)
for c in orig_codes:  # traditional forms of GB2312 set, then chars identical in both
    add(cc.convert(c)[:1])
for c in orig_codes:
    if cc.convert(c) == c: add(c)
order = order[:len(slots)]
assert all(c in seen for c in used)
assign = list(zip(order, slots))
print('chars assigned', len(assign), 'of', len(slots), file=sys.stderr)

newsec = [f"'{c}' = {code:04X}" for c, code in assign]
out = keep[:first] + newsec + keep[first:]
open(f'{repo}/charmap.txt', 'w', encoding='utf-8').write('\n'.join(out))

def glyph_index(code):
    hi, lo = code >> 8, code & 0xFF
    if hi > 0x1B: hi -= 1
    if hi > 0x06: hi -= 1
    hi -= 1
    return (hi << 8) | lo

def bitmap(fontpath, size, c, dx, dy):
    f = ImageFont.truetype(fontpath, size)
    im = Image.new('1', (16, 16), 0); d = ImageDraw.Draw(im); d.fontmode = '1'
    d.text((dx, dy), c, font=f, fill=1)
    return im if im.getbbox() else None

maxidx = max(glyph_index(s) for _, s in assign)
rows = (maxidx // 16) + 1
fb = {'normal': 0, 'small': 0}
for kind in ('normal', 'small'):
    old = Image.open(f'{orig_repo}/graphics/fonts/chinese_{kind}.png')
    sheet = Image.new('P', (256, rows * 16), 0)
    sheet.putpalette(old.getpalette())
    for c, code in assign:
        if kind == 'normal':
            bm = bitmap(CUBIC, 12, c, -1, 0) if ord(c) in cm_c else None
            if bm is None and ord(c) in cm_b: bm = bitmap(BB9, 10, c, 1, 0); fb[kind] += 1
        else:
            bm = bitmap(BB9, 10, c, 0, 2) if ord(c) in cm_b else None
        gi = glyph_index(code); X, Y = (gi % 16) * 16, (gi // 16) * 16
        if bm is None:
            fb[kind] += 1
            oi = glyph_index(orig_codes[c])
            sheet.paste(old.crop(((oi % 16) * 16, (oi // 16) * 16, (oi % 16) * 16 + 16, (oi // 16) * 16 + 16)), (X, Y))
            continue
        px = bm.load()
        for y in range(16):
            for x in range(16):
                if px[x, y]:
                    sheet.putpixel((X + x, Y + y), 1)
        for y in range(16):
            for x in range(16):
                if px[x, y]: continue
                if (x > 0 and px[x-1, y]) or (y > 0 and px[x, y-1]) or (x > 0 and y > 0 and px[x-1, y-1]):
                    sheet.putpixel((X + x, Y + y), 2)
    sheet.save(f'{repo}/graphics/fonts/chinese_{kind}.png', bits=8)
print('fallbacks', fb, 'rows', rows, file=sys.stderr)
