# 全新設計新地區的城鎮與道路（用遊戲圖塊畫，先出圖給人看）
# 用法： cd tools/mapdesign && python3 design.py JOHTO
import sys, os, json, random, math
from collections import deque
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'worldgen'))
from render import Renderer
from PIL import Image, ImageDraw, ImageFont

HERE = os.path.dirname(os.path.abspath(__file__))
FONT = '/usr/share/fonts/truetype/wqy/wqy-zenhei.ttc'
def font(s): return ImageFont.truetype(FONT, s)

PRIMARY, SECONDARY = 'gTileset_General', 'gTileset_Rustboro'

# ---------- 圖塊 ----------
GRASS, TALL, FLOWER, SIGN, SHORE = 0x001, 0x00d, 0x004, 0x003, 0x002
PATH9 = {'TL': 0x118, 'T': 0x119, 'TR': 0x11a, 'L': 0x120, 'C': 0x121, 'R': 0x122, 'BL': 0x128, 'B': 0x129, 'BR': 0x12a}
POND = {'TL': 0x0b0, 'T': 0x0b1, 'TR': 0x0b2, 'L': 0x0b8, 'R': 0x0ba}
LEDGE = (0x0d5, 0x087, 0x0d6)
BRIDGE_V = (0x34e, 0x34f, 0x350, 0x351)            # 直橋左、右、上端左、右
BRIDGE_H = (0x344, 0x34c, 0x34d)                    # 橫橋上、中、下（水面上的影子）

def rows(*r): return [list(x) for x in r]
STAMPS = {
    # 名稱: (格子, 門的位置)
    'pc':    (rows((0x048, 0x049, 0x04a, 0x04b), (0x050, 0x051, 0x052, 0x053), (0x058, 0x059, 0x05a, 0x05b), (0x060, 0x061, 0x062, 0x063)), (1, 3)),
    'mart':  (rows((0x028, 0x029, 0x029, 0x02b), (0x030, 0x031, 0x032, 0x033), (0x038, 0x039, 0x03a, 0x03b), (0x060, 0x041, 0x042, 0x043)), (1, 3)),
    'house': (rows((0x008, 0x009, 0x009, 0x00a), (0x010, 0x011, 0x011, 0x012), (0x018, 0x019, 0x00b, 0x01a), (0x020, 0x021, 0x013, 0x022)), (1, 3)),
    'house2': (rows((0x008, 0x009, 0x009, 0x009, 0x00a), (0x010, 0x011, 0x011, 0x011, 0x012), (0x018, 0x00b, 0x019, 0x00b, 0x01a), (0x020, 0x013, 0x021, 0x013, 0x022)), (2, 3)),
    'gym':   (rows((0x1aa, 0x1ab, 0x1ab, 0x1ab, 0x1ab, 0x1ac), (0x1b2, 0x1b3, 0x1b3, 0x1b3, 0x1b3, 0x1b4), (0x1b8, 0x1b9, 0x1ba, 0x1b3, 0x1bb, 0x1bc), (0x1c0, 0x1c1, 0x1c2, 0x1c5, 0x1c3, 0x1c4), (0x1c8, 0x1c9, 0x1ca, 0x1cd, 0x1cb, 0x1cc)), (3, 4)),
    'gray':  (rows((0x224, 0x225, 0x225, 0x225, 0x226), (0x236, 0x23e, 0x23e, 0x23e, 0x237), (0x22c, 0x22d, 0x22d, 0x22d, 0x22e), (0x214, 0x242, 0x217, 0x242, 0x216), (0x21c, 0x21d, 0x21f, 0x21d, 0x21e)), (2, 4)),
    'med':   (rows((0x220, 0x221, 0x221, 0x221, 0x221, 0x222, 0x223), (0x228, 0x229, 0x229, 0x229, 0x229, 0x22a, 0x22b), (0x230, 0x231, 0x231, 0x231, 0x231, 0x231, 0x233), (0x238, 0x23a, 0x23a, 0x227, 0x23a, 0x23a, 0x23b), (0x240, 0x241, 0x241, 0x22f, 0x241, 0x241, 0x243)), (3, 4)),
    'big':   (rows((0x220, 0x221, 0x221, 0x221, 0x221, 0x221, 0x221, 0x222, 0x223), (0x228, 0x229, 0x229, 0x229, 0x229, 0x229, 0x229, 0x22a, 0x22b), (0x230, 0x231, 0x231, 0x231, 0x231, 0x231, 0x231, 0x231, 0x233), (0x238, 0x23a, 0x239, 0x23a, 0x239, 0x23a, 0x239, 0x23a, 0x23b), (0x238, 0x23a, 0x239, 0x239, 0x227, 0x239, 0x239, 0x23a, 0x23b), (0x240, 0x241, 0x241, 0x241, 0x22f, 0x241, 0x241, 0x241, 0x243)), (4, 5)),
    'tower': (rows((0x288, 0x289, 0x289, 0x28b, 0x28c, 0x28c, 0x28d, 0x289, 0x289, 0x28a), (0x290, 0x291, 0x291, 0x293, 0x294, 0x294, 0x295, 0x291, 0x291, 0x292), (0x298, 0x299, 0x29a, 0x28e, 0x28f, 0x296, 0x297, 0x29a, 0x29a, 0x29b), (0x2a0, 0x2a1, 0x2a2, 0x29c, 0x29d, 0x29d, 0x29e, 0x2a2, 0x2a2, 0x2a3), (0x298, 0x299, 0x29a, 0x2a4, 0x2a5, 0x2a5, 0x2a6, 0x29a, 0x29a, 0x29b), (0x2a0, 0x2a1, 0x2a2, 0x29c, 0x29d, 0x29d, 0x29e, 0x2a2, 0x2a2, 0x2a3), (0x2a8, 0x2a9, 0x2a9, 0x2a4, 0x2a5, 0x2a5, 0x2a6, 0x2aa, 0x2aa, 0x2ab), (0x2b0, 0x2b1, 0x2b1, 0x2ac, 0x2ad, 0x2ad, 0x2ae, 0x2b2, 0x2b2, 0x2b3)), (4, 7)),
    'apart': (rows((0x224, 0x225, 0x225, 0x225, 0x225, 0x225, 0x226), (0x236, 0x23e, 0x23e, 0x23e, 0x23e, 0x23e, 0x237), (0x22c, 0x22d, 0x22d, 0x22d, 0x22d, 0x22d, 0x22e), (0x214, 0x242, 0x215, 0x242, 0x215, 0x242, 0x216), (0x214, 0x242, 0x215, 0x242, 0x215, 0x242, 0x216), (0x214, 0x215, 0x215, 0x215, 0x215, 0x215, 0x216), (0x214, 0x242, 0x215, 0x242, 0x215, 0x242, 0x216), (0x214, 0x242, 0x217, 0x242, 0x215, 0x242, 0x216), (0x21c, 0x21d, 0x21f, 0x21d, 0x21d, 0x21d, 0x21e)), (2, 8)),
    'flower': (rows((0x248, 0x249, 0x24a, 0x24b, 0x24c, 0x24d), (0x250, 0x251, 0x252, 0x253, 0x254, 0x255), (0x258, 0x259, 0x25a, 0x25b, 0x25c, 0x25d), (0x260, 0x261, 0x262, 0x263, 0x264, 0x265)), (3, 3)),
    'fountain': (rows((0x338, 0x339, 0x33a), (0x340, 0x341, 0x342), (0x348, 0x349, 0x34a)), None),
}
SPECIAL = {
    'air':    ('tower', '寶可夢國際機場'),
    'train':  ('big', '磁浮列車站'),
    'bad':    ('med', '壞人據點'),
    'league': ('big', '寶可夢聯盟'),
    'start':  ('big', '寶可夢研究所'),
    'trial':  ('med', '試煉場'),
    'port':   ('med', '港口候船室'),
}

# 從現有地圖學到的地形接邊（learn.py 產生）
AUTO = json.load(open(os.path.join(HERE, 'autotile.json')))
AUTO_BY = {}
for k, v in AUTO.items(): AUTO_BY.setdefault(k[0], []).append((k[1:], v))
_auto_cache = {}
def autotile(c, bits):
    key = c + bits
    if key in AUTO: return AUTO[key]
    if key in _auto_cache: return _auto_cache[key]
    W8 = [1, 3, 1, 3, 0, 3, 1, 3, 1]
    best = min(AUTO_BY[c], key=lambda kv: sum(W8[i] for i in range(9) if kv[0][i] != bits[i]))
    _auto_cache[key] = best[1]
    return best[1]

# ---------- 畫布 ----------
# 地形代號： G 草地 T 樹 P 路 W 河/池塘 V 直橋 H 橫橋 L 草叢 F 花 B 建築 S 告示牌
#           R 山/岩壁 O 海 D 沙灘 J 懸崖跳台 X 暫時保留
class Canvas:
    def __init__(self, w, h, seed):
        self.w, self.h = w, h
        self.kind = [['G'] * w for _ in range(h)]
        self.meta = [[None] * w for _ in range(h)]
        self.rng = random.Random(seed)
        self.labels = []
        self.exits = []
        self.notes = []
    def inside(self, x, y): return 0 <= x < self.w and 0 <= y < self.h
    def rect(self, x0, y0, w, h, k, only=None):
        for y in range(y0, y0 + h):
            for x in range(x0, x0 + w):
                if self.inside(x, y) and (only is None or self.kind[y][x] in only):
                    self.kind[y][x] = k
    def free(self, x0, y0, w, h, ok=('G',)):
        for y in range(y0, y0 + h):
            for x in range(x0, x0 + w):
                if not self.inside(x, y) or self.kind[y][x] not in ok: return False
        return True
    def stamp(self, name, x0, y0, label=None):
        g, door = STAMPS[name]
        for j, r in enumerate(g):
            for i, m in enumerate(r):
                self.kind[y0 + j][x0 + i] = 'B'; self.meta[y0 + j][x0 + i] = m
        if label: self.labels.append((x0 + len(g[0]) / 2, y0 - 0.2, label))
        return (x0 + door[0], y0 + door[1]) if door else None
    def trees(self, x0, y0, w, h, over=('G', 'F', 'L')):
        for y in range(y0 - y0 % 2, y0 + h, 2):
            for x in range(x0 - x0 % 2, x0 + w, 2):
                if self.inside(x, y) and self.inside(x + 1, y + 1):
                    if all(self.kind[y + b][x + a] in over + ('T',) for a in (0, 1) for b in (0, 1)):
                        for a in (0, 1):
                            for b in (0, 1): self.kind[y + b][x + a] = 'T'
    def tree_unit_ok(self, x, y):
        return all(self.inside(x + a, y + b) and self.kind[y + b][x + a] == 'T' for a in (0, 1) for b in (0, 1))
    def to_metatiles(self):
        K = self.kind; out = [[GRASS] * self.w for _ in range(self.h)]
        def k(x, y, default='T'):
            return K[y][x] if self.inside(x, y) else default
        water = ('W', 'V', 'H')
        for y in range(self.h):
            for x in range(self.w):
                c = K[y][x]
                if c == 'B': out[y][x] = self.meta[y][x]
                elif c == 'L': out[y][x] = TALL
                elif c == 'F': out[y][x] = FLOWER
                elif c == 'S': out[y][x] = SIGN
                elif c == 'J':
                    l, r = k(x - 1, y, 'J') == 'J', k(x + 1, y, 'J') == 'J'
                    out[y][x] = LEDGE[1] if (l and r) else (LEDGE[0] if not l else LEDGE[2])
                elif c == 'P':
                    up, dn, lf, rt = (k(x, y - 1, 'P') in ('P', 'V'), k(x, y + 1, 'P') in ('P', 'V'),
                                      k(x - 1, y, 'P') in ('P', 'H'), k(x + 1, y, 'P') in ('P', 'H'))
                    v = 'T' if not up else ('B' if not dn else '')
                    hh = 'L' if not lf else ('R' if not rt else '')
                    out[y][x] = PATH9.get((v + hh) or 'C', PATH9['C'])
                elif c == 'V':
                    left = k(x - 1, y) != 'V'
                    top = k(x, y - 1) != 'V'
                    out[y][x] = (BRIDGE_V[2] if left else BRIDGE_V[3]) if top else (BRIDGE_V[0] if left else BRIDGE_V[1])
                elif c == 'H':
                    out[y][x] = BRIDGE_H[0] if k(x, y - 1) != 'H' else BRIDGE_H[1]
                elif c == 'W':
                    up, lf, rt = k(x, y - 1, 'W') in water, k(x - 1, y, 'W') in water, k(x + 1, y, 'W') in water
                    if k(x, y - 1) == 'H': out[y][x] = BRIDGE_H[2]
                    elif not up: out[y][x] = POND['TL'] if not lf else (POND['TR'] if not rt else POND['T'])
                    elif not lf: out[y][x] = POND['L']
                    elif not rt: out[y][x] = POND['R']
                    else: out[y][x] = 0x208 + ((y - x) % 8)
                elif c in ('R', 'O', 'D'):
                    bits = ''.join('1' if k(x + dx, y + dy, c) == c else '0' for dy in (-1, 0, 1) for dx in (-1, 0, 1))
                    out[y][x] = autotile('S' if c == 'O' else c, bits)
                elif c == 'T':
                    ux, uy = x - x % 2, y - y % 2
                    left, top = (x % 2 == 0), (y % 2 == 0)
                    if not self.tree_unit_ok(ux, uy):
                        out[y][x] = GRASS; continue
                    side_open = (k(ux - 1, uy) != 'T') if left else (k(ux + 2, uy) != 'T')
                    below_open = k(ux, uy + 2) != 'T' or k(ux + 1, uy + 2) != 'T'
                    if top:
                        out[y][x] = (0x1d6 if side_open else 0x1d4) if left else (0x1d7 if side_open else 0x1d5)
                    elif below_open:
                        out[y][x] = (0x1e6 if side_open else 0x1e4) if left else (0x1e7 if side_open else 0x1e5)
                    else:
                        out[y][x] = 0x1dc if left else 0x1dd
        for y in range(self.h):
            for x in range(self.w):
                if K[y][x] == 'G' and y + 1 < self.h and K[y + 1][x] == 'T' and (y + 1) % 2 == 0 and self.tree_unit_ok(x - x % 2, y + 1):
                    out[y][x] = 0x1ce if x % 2 == 0 else 0x1cf
                elif K[y][x] == 'G' and y > 0 and K[y - 1][x] == 'W':
                    out[y][x] = SHORE
        return out

# ---------- 路 ----------
CARVE_OVER = ('G', 'T', 'F', 'L', 'X', 'J', 'D')
def carve(cv, pts, width=2):
    """沿著折線挖 2 格寬的路；遇到河就架橋"""
    for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
        vertical = x0 == x1
        if vertical: cells = [(x, y) for y in range(min(y0, y1), max(y0, y1) + width) for x in range(x0, x0 + width)]
        else: cells = [(x, y) for x in range(min(x0, x1), max(x0, x1) + width) for y in range(y0, y0 + width)]
        for x, y in cells:
            if not cv.inside(x, y): continue
            c = cv.kind[y][x]
            if c in CARVE_OVER: cv.kind[y][x] = 'P'
            elif c == 'W': cv.kind[y][x] = 'V' if vertical else 'H'

def connect_door(cv, door, limit=26):
    sx, sy = door[0], door[1] + 1
    q = deque([(sx, sy)]); prev = {(sx, sy): None}
    def ok(x, y):
        return all(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] in ('G', 'P', 'F', 'X') for a in (0, 1) for b in (0, 1))
    end = None
    while q:
        x, y = q.popleft()
        if (x, y) != (sx, sy) and any(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] == 'P' for a in (0, 1) for b in (0, 1)):
            end = (x, y); break
        for nx, ny in ((x, y + 1), (x - 1, y), (x + 1, y), (x, y - 1)):
            if (nx, ny) not in prev and ok(nx, ny) and abs(nx - sx) + abs(ny - sy) < limit:
                prev[(nx, ny)] = (x, y); q.append((nx, ny))
    if not end: return False
    p = end
    while p:
        cv.rect(p[0], p[1], 2, 2, 'P', only=('G', 'F', 'X', 'P'))
        p = prev[p]
    return True

# ---------- 地形元件 ----------
def border(cv):
    cv.trees(0, 0, cv.w, cv.h)
    cv.rect(4, 4, cv.w - 8, cv.h - 8, 'G')

def mountain_band(cv, side, depth):
    """沿著地圖某一邊放一整排山（取代那一邊的樹）"""
    W, H = cv.w, cv.h; rng = cv.rng
    n = W if side in ('up', 'down') else H
    i = 0
    while i < n:
        seg = rng.randint(6, 10); d = depth + rng.choice((-1, 0, 0, 1))
        if side == 'up': cv.rect(i, 0, seg, d, 'R')
        elif side == 'down': cv.rect(i, H - d, seg, d, 'R')
        elif side == 'left': cv.rect(0, i, d, seg, 'R')
        else: cv.rect(W - d, i, d, seg, 'R')
        i += seg

def sea_side(cv, side, depth, beach=3):
    W, H = cv.w, cv.h
    if side == 'down':
        cv.rect(0, H - depth - beach, W, beach, 'D'); cv.rect(0, H - depth, W, depth, 'O')
    elif side == 'up':
        cv.rect(0, 0, W, depth, 'O'); cv.rect(0, depth, W, beach, 'D')
    elif side == 'left':
        cv.rect(0, 0, depth, H, 'O'); cv.rect(depth, 0, beach, H, 'D')
    else:
        cv.rect(W - depth - beach, 0, beach, H, 'D'); cv.rect(W - depth, 0, depth, H, 'O')

def river(cv, orient, pos, width):
    if orient == 'h': cv.rect(0, pos, cv.w, width, 'W', only=('G', 'T', 'F', 'L', 'P', 'X'))
    else: cv.rect(pos, 0, width, cv.h, 'W', only=('G', 'T', 'F', 'L', 'P', 'X'))

def pond(cv, n=1):
    rng = cv.rng
    for _ in range(n):
        w, h = rng.randint(4, 7), rng.randint(3, 5)
        for _ in range(80):
            x, y = rng.randint(5, cv.w - w - 5), rng.randint(5, cv.h - h - 5)
            if cv.free(x - 1, y - 1, w + 2, h + 3):
                cv.rect(x, y, w, h, 'W'); break

def scatter(cv, trees=(2, 5), flowers=(3, 6)):
    rng = cv.rng; W, H = cv.w, cv.h
    for _ in range(rng.randint(*trees)):
        for _ in range(40):
            x, y = rng.randrange(4, W - 6, 2), rng.randrange(4, H - 6, 2)
            if cv.free(x - 1, y - 1, 4, 4):
                cv.trees(x, y, 2, 2); break
    for _ in range(rng.randint(*flowers)):
        for _ in range(40):
            w, h = rng.randint(2, 4), rng.randint(1, 2)
            x, y = rng.randint(4, W - w - 4), rng.randint(4, H - h - 4)
            if cv.free(x, y, w, h):
                cv.rect(x, y, w, h, 'F'); break

def open_exit(cv, side, at):
    W, H = cv.w, cv.h
    clr = ('T', 'R', 'G', 'F', 'L')
    if side == 'up': cv.rect(at - 1, 0, 4, 6, 'G', only=clr)
    elif side == 'down': cv.rect(at - 1, H - 6, 4, 6, 'G', only=clr)
    elif side == 'left': cv.rect(0, at - 1, 6, 4, 'G', only=clr)
    else: cv.rect(W - 6, at - 1, 6, 4, 'G', only=clr)

def fix_trees(cv):
    for y in range(0, cv.h - 1, 2):
        for x in range(0, cv.w - 1, 2):
            cells = [(x + a, y + b) for a in (0, 1) for b in (0, 1)]
            if any(cv.kind[b][a] == 'T' for a, b in cells) and not all(cv.kind[b][a] == 'T' for a, b in cells):
                for a, b in cells:
                    if cv.kind[b][a] == 'T': cv.kind[b][a] = 'G'

# ---------- 城鎮 ----------
def town_size(name, feats):
    if 'air' in feats or 'league' in feats: return (44, 38)
    if name.endswith('市'): return (38, 34)
    return (30, 28)

def make_town(name, info, exits, seed, style):
    W, H = town_size(name, info[3])
    for grow in range(6):
        cv = _make_town(name, info, exits, seed, W + grow * 4, H + grow * 4, style)
        if cv: return cv
    raise SystemExit('放不下 ' + name)

def _make_town(name, info, exits, seed, W, H, style):
    (pos, gym, _lab, feats) = info
    cv = Canvas(W, H, seed); rng = cv.rng
    border(cv)
    used = set(s for s, _ in exits)
    free_sides = [s for s in ('up', 'down', 'left', 'right') if s not in used]
    coast = None
    if 'port' in feats or style.get('coast'):
        coast = style.get('coast') if style.get('coast') in free_sides else (free_sides[0] if free_sides else None)
        if coast:
            sea_side(cv, coast, 6); cv.notes.append('靠海'); free_sides.remove(coast)
    if style.get('mountain') and free_sides:
        side = rng.choice(free_sides); mountain_band(cv, side, 6); free_sides.remove(side); cv.notes.append('背山')
    cx, cy = (W // 2) - (W // 2) % 2, (H // 2) - (H // 2) % 2
    if style.get('river'):
        if not any(s in used for s in ('up', 'down')) or any(s in used for s in ('left', 'right')) and rng.random() < 0.5:
            river(cv, 'v', cx + 7, 3); cross = [(cx, cy), (cx + 14, cy)]
        else:
            r = cy + 5 - (cy + 5) % 2
            river(cv, 'h', r, 3); cross = [(cx, cy), (cx, r + 8)]
        cv.notes.append('有河和橋')
    else:
        cross = None
    by_side = {}
    for side, dest in exits: by_side.setdefault(side, []).append(dest)
    lines = []
    for side, dests in by_side.items():
        n = len(dests)
        for i, dest in enumerate(dests):
            if side in ('up', 'down'):
                ex = int((i + 1) * W / (n + 1)); ex -= ex % 2
                open_exit(cv, side, ex)
                lines.append([(ex, 0 if side == 'up' else H - 2), (ex, cy), (cx, cy)])
                cv.exits.append((side, ex - 1, 4, dest))
            else:
                ey = int((i + 1) * H / (n + 1)); ey -= ey % 2
                open_exit(cv, side, ey)
                lines.append([(0 if side == 'left' else W - 2, ey), (cx, ey), (cx, cy)])
                cv.exits.append((side, ey - 1, 4, dest))
    for pts in lines: carve(cv, pts)
    if not lines: carve(cv, [(cx - 6, cy), (cx + 6, cy)])
    if cross: carve(cv, cross)
    if coast:
        if coast == 'down': carve(cv, [(cx, cy), (cx, H - 9)])
        elif coast == 'up': carve(cv, [(cx, cy), (cx, 7)])
        elif coast == 'left': carve(cv, [(cx, cy), (7, cy)])
        else: carve(cv, [(cx, cy), (W - 9, cy)])
    plan = []
    for f in feats:
        if f in SPECIAL: plan.append((SPECIAL[f][0], SPECIAL[f][1]))
    if gym: plan.append(('gym', '道館'))
    plan.append(('pc', '寶可夢中心'))
    if 'league' not in feats: plan.append(('mart', '友好商店'))
    if 'start' in feats:
        plan.append(('gray', '主角的家')); plan.append(('gray', '勁敵的家'))
    for lm in style.get('landmarks', []): plan.append(lm)
    big = W >= 38
    nh = (4 if big else 2) + rng.randint(0, 2)
    pool = ['house', 'house2', 'gray'] + (['apart', 'med'] if big else ['flower'])
    for i in range(nh): plan.append((rng.choice(pool), None))
    cands = [(x, y) for y in range(4, H - 5) for x in range(4, W - 5)]
    pending = []
    def score(x, y, w, h):
        door_y = y + h; best = 99
        for yy in range(door_y, min(H, door_y + 6)):
            for xx in range(x, x + w):
                if cv.kind[yy][xx] == 'P': best = min(best, yy - door_y + abs(xx - (x + w // 2)) * 0.3)
        return best
    for name_, label in sorted(plan, key=lambda p: (p[1] is None and p[0] != 'fountain', -len(STAMPS[p[0]][0]) * len(STAMPS[p[0]][0][0]))):
        g, door = STAMPS[name_]; h, w = len(g), len(g[0])
        opts = []
        for (x, y) in cands:
            if cv.free(x - 1, y - 1, w + 2, h + 2) and cv.free(x, y + h, w, 2, ok=("G", "P")):
                s = score(x, y, w, h)
                if s < 99: opts.append((s + rng.random() * 2, x, y))
        if not opts:
            for (x, y) in cands:
                if cv.free(x - 1, y - 1, w + 2, h + 3): opts.append((50 + rng.random(), x, y))
        if not opts:
            if label: return None
            continue
        opts.sort(); _, x, y = opts[0]
        d = cv.stamp(name_, x, y, label)
        if d:
            cv.rect(x - 1, y + h, w + 2, 1, 'X', only=('G',))
            if not connect_door(cv, d): pending.append(d)
    for d in pending:
        if not connect_door(cv, d, limit=80) and any(lbl for _, lbl in plan if lbl):
            pass
    for y in range(H):
        for x in range(W):
            if cv.kind[y][x] == 'X': cv.kind[y][x] = 'G'
    for (x, y) in sorted(cands, key=lambda c: abs(c[0] - cx - 3) + abs(c[1] - cy - 3)):
        if cv.kind[y][x] == 'G' and any(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] == 'P' for a, b in ((1, 0), (-1, 0), (0, 1))):
            cv.kind[y][x] = 'S'; break
    if not style.get('river'): pond(cv, 1 if rng.random() < 0.6 else 0)
    scatter(cv)
    fix_trees(cv)
    return cv

# ---------- 道路 ----------
OPP = {'up': 'down', 'down': 'up', 'left': 'right', 'right': 'left'}
def make_route(label, ends, length, seed, style):
    (s1, d1), (s2, d2) = ends
    horiz = {s1, s2} == {'left', 'right'}
    vert = {s1, s2} == {'up', 'down'}
    if horiz: W, H = length, 30
    elif vert: W, H = 30, length
    else: W, H = 40, 40
    cv = Canvas(W, H, seed); rng = cv.rng
    border(cv)
    sides_free = [s for s in ('up', 'down', 'left', 'right') if s not in (s1, s2)]
    lo_x, hi_x, lo_y, hi_y = 6, W - 8, 6, H - 8
    def shrink(side, d):
        nonlocal lo_x, hi_x, lo_y, hi_y
        if side == 'up': lo_y = max(lo_y, d + 2)
        elif side == 'down': hi_y = min(hi_y, H - d - 4)
        elif side == 'left': lo_x = max(lo_x, d + 2)
        else: hi_x = min(hi_x, W - d - 4)
    if style.get('coast') and style['coast'] in sides_free:
        sea_side(cv, style['coast'], 7); cv.notes.append('海岸'); sides_free.remove(style['coast']); shrink(style['coast'], 10)
    if style.get('mountain') and sides_free:
        side = rng.choice(sides_free); mountain_band(cv, side, 8); cv.notes.append('山壁'); shrink(side, 9)
    if style.get('river'):
        if horiz: river(cv, 'v', rng.randrange(W // 3, 2 * W // 3), 4)
        elif vert: river(cv, 'h', rng.randrange(H // 3, 2 * H // 3), 4)
        else: river(cv, 'v', W // 2 + 4, 4)
        cv.notes.append('河上有橋')
    def end_point(side):
        if side in ('up', 'down'):
            x = rng.randrange(max(10, lo_x), min(W - 11, hi_x), 2); open_exit(cv, side, x)
            cv.exits.append((side, x - 1, 4, None)); return (x, 0 if side == 'up' else H - 2)
        y = rng.randrange(max(10, lo_y), min(H - 11, hi_y), 2); open_exit(cv, side, y)
        cv.exits.append((side, y - 1, 4, None)); return (0 if side == 'left' else W - 2, y)
    a = end_point(s1); b = end_point(s2)
    cv.exits[0] = cv.exits[0][:3] + (d1,); cv.exits[1] = cv.exits[1][:3] + (d2,)
    lo_y += lo_y % 2; lo_x += lo_x % 2
    pts = [a]
    if horiz:
        step = 1 if b[0] > a[0] else -1
        x = a[0] + step * 4; x -= x % 2; y = a[1]
        pts.append((x, y))
        while abs(b[0] - x) > 16:
            ny = rng.randrange(lo_y, hi_y + 1, 2); pts.append((x, ny)); y = ny
            x += step * rng.randint(9, 14); x -= x % 2
            if abs(b[0] - x) < 6: break
            pts.append((x, y))
        bx = b[0] - step * 4; bx -= bx % 2
        pts.append((bx, y)); pts.append((bx, b[1])); pts.append(b)
    elif vert:
        step = 1 if b[1] > a[1] else -1
        y = a[1] + step * 4; y -= y % 2; x = a[0]
        pts.append((x, y))
        while abs(b[1] - y) > 16:
            nx = rng.randrange(lo_x, hi_x + 1, 2); pts.append((nx, y)); x = nx
            y += step * rng.randint(9, 14); y -= y % 2
            if abs(b[1] - y) < 6: break
            pts.append((x, y))
        by = b[1] - step * 4; by -= by % 2
        pts.append((x, by)); pts.append((b[0], by)); pts.append(b)
    else:
        if a[0] in (0, W - 2): pts = [a, (b[0], a[1]), b]
        else: pts = [a, (a[0], b[1]), b]
    # 只留下直角折線
    clean = [pts[0]]
    for p in pts[1:]:
        q = clean[-1]
        if p == q: continue
        if p[0] != q[0] and p[1] != q[1]: clean.append((p[0], q[1]) if horiz else (q[0], p[1]))
        clean.append(p)
    carve(cv, clean)
    if style.get('ledges'):
        for _ in range(rng.randint(3, 5)):
            for _ in range(80):
                w = rng.randint(6, 14)
                x = rng.randrange(lo_x, max(lo_x + 1, hi_x - w)); y = rng.randrange(lo_y + 2, max(lo_y + 3, hi_y - 1))
                if cv.free(x, y - 1, w, 3, ok=('G',)):
                    cv.rect(x, y, w, 1, 'J'); break
        cv.notes.append('懸崖跳台')
    for _ in range(max(4, (W * H) // 150)):
        w, h = rng.randint(4, 9), rng.randint(3, 6)
        for _ in range(60):
            x, y = rng.randint(4, W - w - 4), rng.randint(4, H - h - 4)
            if cv.free(x, y, w, h, ok=('G',)):
                cv.rect(x, y, w, h, 'L'); break
    for _ in range(max(2, (W * H) // 260)):
        w, h = rng.randrange(4, 9, 2), rng.randrange(4, 7, 2)
        for _ in range(60):
            x, y = rng.randrange(4, W - w - 4, 2), rng.randrange(4, H - h - 4, 2)
            if cv.free(x - 1, y - 1, w + 2, h + 2):
                cv.trees(x, y, w, h); break
    if not style.get('river'): pond(cv, rng.randint(0, 2))
    scatter(cv, trees=(6, 12), flowers=(3, 6))
    for p in (a, b):
        for dx, dy in ((3, 3), (-2, 3), (3, -2), (-2, -2), (3, 0), (-2, 0), (0, 3), (0, -2)):
            x, y = p[0] + dx, p[1] + dy
            if cv.inside(x, y) and cv.kind[y][x] == 'G' and 3 < x < W - 4 and 3 < y < H - 4:
                cv.kind[y][x] = 'S'; break
    fix_trees(cv)
    return cv

# ---------- 畫圖 ----------
def draw(cv, R, title, sub, path, scale=2):
    mt = cv.to_metatiles()
    im = R.render(mt).resize((cv.w * 16 * scale, cv.h * 16 * scale), Image.NEAREST)
    pad_top = 70
    out = Image.new('RGB', (im.width, im.height + pad_top), (250, 247, 240))
    out.paste(im, (0, pad_top))
    d = ImageDraw.Draw(out)
    d.text((14, 8), title, font=font(30), fill=(30, 30, 30))
    if cv.notes: sub += '　特色：' + '、'.join(cv.notes)
    d.text((14, 44), sub, font=font(17), fill=(90, 90, 90))
    T = 16 * scale
    for (x, y, text) in cv.labels:
        f = font(18); w = d.textlength(text, font=f)
        d.text((x * T - w / 2, pad_top + y * T - 24), text, font=f, fill=(255, 255, 255), stroke_width=4, stroke_fill=(30, 30, 30))
    for (side, start, width, dest) in cv.exits:
        if not dest: continue
        f = font(18); text = {'up': '↑ ', 'down': '↓ ', 'left': '← ', 'right': '→ '}[side] + dest
        w = d.textlength(text, font=f); mid = (start + width / 2) * T
        if side == 'up': tx, ty = mid - w / 2, pad_top + 6
        elif side == 'down': tx, ty = mid - w / 2, pad_top + cv.h * T - 30
        elif side == 'left': tx, ty = 6, pad_top + mid - 12
        else: tx, ty = cv.w * T - w - 6, pad_top + mid - 12
        d.text((tx, ty), text, font=f, fill=(255, 240, 120), stroke_width=4, stroke_fill=(60, 30, 0))
    out.save(path)
    return mt

# ---------- 地區設定（原創，依企劃每個城鎮的定位） ----------
STYLE = {
    'JOHTO': {
        'towns': {
            '若葉鎮': {'river': True},
            '吉花市': {'coast': 'down'},
            '桔梗市': {'landmarks': [('tower', '古塔')]},
            '檜皮鎮': {'mountain': True},
            '滿金市': {'landmarks': [('apart', '百貨公司'), ('fountain', None)]},
            '緣朱市': {'river': True, 'landmarks': [('med', '舞台劇場')]},
            '淺蔥市': {'coast': 'left', 'landmarks': [('tower', '燈塔')]},
            '湛藍市': {'coast': 'up', 'mountain': True},
            '卡吉鎮': {'mountain': True},
            '煙墨市': {'mountain': True, 'river': True},
            '聯盟':   {'mountain': True},
        },
        'routes': {
            '29號道路': {'ledges': True}, '30號道路': {'river': True}, '32號道路': {'coast': 'right', 'ledges': True},
            '34號道路': {'coast': 'left'}, '35號道路': {'river': True}, '36號道路': {'mountain': True},
            '38號道路': {'ledges': True}, '42號道路': {'mountain': True, 'river': True}, '44號道路': {'mountain': True},
            '46號道路': {'mountain': True, 'ledges': True}, '26號道路': {'mountain': True, 'ledges': True},
        },
    },
}

def region(key):
    import gen as G
    reg = [r for r in G.REGIONS if r[0] == key][0]
    key, zh, airport, _, png, nums, _ = reg
    towns, routes = G.REG_DATA[png]
    style = STYLE.get(key, {'towns': {}, 'routes': {}})
    outdir = os.path.join('/mnt/project-files/story/map-design', key.lower())
    os.makedirs(outdir, exist_ok=True)
    for f in os.listdir(outdir):
        if f.endswith('.png'): os.remove(os.path.join(outdir, f))
    R = Renderer(PRIMARY, SECONDARY)
    def rname(num):
        lab = G.ROUTE_LABEL.get(num, '%s號道路' % num)
        if key in G.NOREPEAT or (num in G.ROUTE_LABEL and not num.isdigit()): return lab
        return '%s %s' % (zh, lab)
    texits = {n: [] for n in towns}
    rinfo = []
    for i, r in enumerate(routes):
        a, b, kind = r[:3]
        num = nums[i]; label = rname(num)
        if kind == 'sea':
            rinfo.append((label, a, b, None, None, True)); continue
        sa, _ = G.side_of(towns[a][0], towns[b][0]); sb = OPP[sa]
        texits[a].append((sa, label)); texits[b].append((sb, label))
        rinfo.append((label, a, b, sa, sb, False))
    files = []; data = {}
    for ti, (n, info) in enumerate(towns.items()):
        feats = list(info[3])
        if any(r[5] and n in (r[1], r[2]) for r in rinfo) and 'port' not in feats: feats.append('port')
        info2 = (info[0], info[1], info[2], feats)
        cv = make_town(n, info2, texits[n], '%s-%s' % (key, n), style['towns'].get(n, {}))
        for r in rinfo:
            if r[5] and n in (r[1], r[2]):
                cv.notes.append('碼頭可搭船往%s' % (r[2] if r[1] == n else r[1]))
        kinds = '、'.join(SPECIAL[f][1] for f in feats if f in SPECIAL)
        sub = '%s　%d×%d 格%s%s' % ('有道館' if info[1] else '沒有道館', cv.w, cv.h, '　' if kinds else '', kinds)
        fn = '%s/town%02d.png' % (outdir, ti + 1)
        data['town%02d' % (ti + 1)] = {'name': n, 'grid': draw(cv, R, '%s・%s' % (zh, n), sub, fn), 'exits': cv.exits}
        files.append((fn, n))
    for ri, (label, a, b, sa, sb, sea) in enumerate(rinfo):
        if sea: continue
        dist = math.dist(towns[a][0], towns[b][0])
        length = max(44, min(84, 36 + int(dist * 160))); length -= length % 2
        cv = make_route(label, [(OPP[sa], a), (OPP[sb], b)], length, '%s-%s' % (key, label), style['routes'].get(label, {}))
        fn = '%s/route%02d.png' % (outdir, ri + 1)
        data['route%02d' % (ri + 1)] = {'name': label, 'grid': draw(cv, R, label, '連接 %s 和 %s　%d×%d 格' % (a, b, cv.w, cv.h), fn), 'exits': cv.exits}
        files.append((fn, label))
    json.dump({'primary': PRIMARY, 'secondary': SECONDARY, 'maps': data}, open(os.path.join(outdir, 'grids.json'), 'w'), ensure_ascii=False)
    return files, outdir

if __name__ == '__main__':
    files, outdir = region(sys.argv[1])
    print(outdir, len(files))
