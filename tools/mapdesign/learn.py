# 從現有地圖學「這一格周圍是什麼地形時用哪個圖塊」（只用主圖塊 General）
import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'worldgen'))
from layouts import grid, behaviors, L, _mb
from render import Renderer
from collections import Counter, defaultdict
mb = _mb(); inv = {v: k for k, v in mb.items()}
R = Renderer('gTileset_General', 'gTileset_Petalburg')
TREES = set(range(0x1c6, 0x1e0)) | set(range(0x1e4, 0x1e8)) | {0x1ce, 0x1cf, 0x1f2, 0x1f3, 0x1f4, 0x1f5}
color = {}
def avg(m):
    if m not in color:
        im = R.metatile(m); px = list(im.getdata())
        color[m] = tuple(sum(p[i] for p in px) / len(px) for i in range(3))
    return color[m]
def cls(t, b):
    m = t & 0x3ff; col = (t >> 10) & 3; n = inv.get(b, '')
    if m >= 512: return None
    if 'OCEAN' in n or n in ('MB_DEEP_WATER', 'MB_SOOTOPOLIS_DEEP_WATER'): return 'S'
    if 'POND' in n or n == 'MB_INTERIOR_DEEP_WATER': return 'P'
    if m in TREES: return 'T'
    r, g, bl = avg(m)
    if col and r > g + 10 and r > bl + 25: return 'R'
    if n in ('MB_SAND', 'MB_DEEP_SAND') : return 'D'
    if col == 0 and g >= r: return 'G'
    return None
table = defaultdict(Counter)
for lid, l in L.items():
    if l['primary_tileset'] != 'gTileset_General' or l.get('layout_version') == 'frlg': continue
    try: w, h, g = grid(lid); b = behaviors(lid)
    except Exception: continue
    C = [[cls(g[y][x], b[y][x]) for x in range(w)] for y in range(h)]
    for y in range(1, h - 1):
        for x in range(1, w - 1):
            c = C[y][x]
            if c not in ('S', 'P', 'R', 'D'): continue
            nb = [C[y + dy][x + dx] for dy in (-1, 0, 1) for dx in (-1, 0, 1)]
            if None in nb: continue
            key8 = c + ''.join('1' if v == c else '0' for v in nb)
            table[key8][g[y][x] & 0x3ff] += 1
out = {k: v.most_common(1)[0][0] for k, v in table.items()}
json.dump(out, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'autotile.json'), 'w'))
from collections import Counter as C2
print(len(out), C2(k[0] for k in out))
