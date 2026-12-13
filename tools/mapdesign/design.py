# 全新設計新地區的城鎮與道路（用遊戲圖塊畫，先出圖給人看）
# 用法： cd tools/mapdesign && python3 design.py JOHTO
import sys, os, json, random, math
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'worldgen'))
from render import Renderer
from PIL import Image, ImageDraw, ImageFont

HERE = os.path.dirname(os.path.abspath(__file__))
FONT = '/usr/share/fonts/truetype/wqy/wqy-zenhei.ttc'
def font(s): return ImageFont.truetype(FONT, s)

# ---------- 圖塊（General 主圖塊 + Petalburg 副圖塊） ----------
GRASS, TALL, FLOWER, SIGN, SHORE = 0x001, 0x00d, 0x004, 0x003, 0x002
PATH9 = {'TL': 0x118, 'T': 0x119, 'TR': 0x11a, 'L': 0x120, 'C': 0x121, 'R': 0x122, 'BL': 0x128, 'B': 0x129, 'BR': 0x12a}
WATER = {'TL': 0x0b0, 'T': 0x0b1, 'TR': 0x0b2, 'L': 0x0b8, 'C': 0x0a1, 'R': 0x0ba}
DOORMAT = 0x201

def rows(*r): return [list(x) for x in r]
STAMPS = {
    # 名稱: (格子, 門的位置)
    'pc':     (rows((0x048, 0x049, 0x04a, 0x04b), (0x050, 0x051, 0x052, 0x053), (0x058, 0x059, 0x05a, 0x05b), (0x060, 0x061, 0x062, 0x063)), (1, 3)),
    'mart':   (rows((0x028, 0x029, 0x029, 0x02b), (0x030, 0x031, 0x032, 0x033), (0x038, 0x039, 0x03a, 0x03b), (0x060, 0x041, 0x042, 0x043)), (1, 3)),
    'house':  (rows((0x008, 0x009, 0x009, 0x00a), (0x010, 0x011, 0x011, 0x012), (0x018, 0x019, 0x00b, 0x01a), (0x020, 0x021, 0x013, 0x022)), (1, 3)),
    'house2': (rows((0x008, 0x009, 0x009, 0x009, 0x00a), (0x010, 0x011, 0x011, 0x011, 0x012), (0x018, 0x00b, 0x019, 0x00b, 0x01a), (0x020, 0x013, 0x021, 0x013, 0x022)), (2, 3)),
    'home':   (rows((0x208, 0x209, 0x209, 0x209, 0x20a), (0x210, 0x211, 0x211, 0x211, 0x212), (0x218, 0x219, 0x219, 0x219, 0x21a), (0x222, 0x232, 0x230, 0x240, 0x221), (0x22a, 0x23a, 0x238, 0x248, 0x229)), (3, 4)),
    'gym':    (rows((0x1aa, 0x1ab, 0x1ab, 0x1ab, 0x1ab, 0x1ac), (0x1b2, 0x1b3, 0x1b3, 0x1b3, 0x1b3, 0x1b4), (0x1b8, 0x1b9, 0x1ba, 0x1b3, 0x1bb, 0x1bc), (0x1c0, 0x1c1, 0x1c2, 0x1c5, 0x1c3, 0x1c4), (0x1c8, 0x1c9, 0x1ca, 0x1cd, 0x1cb, 0x1cc)), (3, 4)),
    'lab':    (rows((0x20c, 0x242, 0x243, 0x20d, 0x20d, 0x20d, 0x20e), (0x214, 0x24a, 0x24b, 0x215, 0x215, 0x215, 0x216), (0x214, 0x215, 0x215, 0x215, 0x215, 0x215, 0x216), (0x21e, 0x20f, 0x20f, 0x22c, 0x241, 0x22d, 0x21f), (0x226, 0x217, 0x217, 0x234, 0x249, 0x235, 0x227)), (4, 4)),
}
# 特殊建築：用哪個外觀、標籤
SPECIAL = {
    'air':    ('lab', '寶可夢國際機場'),
    'train':  ('lab', '磁浮列車站'),
    'bad':    ('house2', '壞人據點'),
    'league': ('gym', '寶可夢聯盟'),
    'start':  ('lab', '寶可夢研究所'),
    'trial':  ('house2', '試煉場'),
}

# ---------- 畫布 ----------
class Canvas:
    def __init__(self, w, h, seed):
        self.w, self.h = w, h
        self.kind = [['G'] * w for _ in range(h)]     # G 草地 T 樹 P 路 W 水 L 草叢 F 花 B 建築 S 告示牌 X 保留
        self.meta = [[None] * w for _ in range(h)]    # 建築直接指定圖塊
        self.rng = random.Random(seed)
        self.labels = []                              # (x, y, 文字, 顏色)
        self.exits = []                               # (side, start, width, 目的地)
        self.objects = []                             # (x, y, 類型, 說明)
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
        g, (dx, dy) = STAMPS[name]
        for j, r in enumerate(g):
            for i, m in enumerate(r):
                self.kind[y0 + j][x0 + i] = 'B'; self.meta[y0 + j][x0 + i] = m
        if label: self.labels.append((x0 + len(g[0]) / 2, y0 - 0.2, label))
        return (x0 + dx, y0 + dy)
    # 樹以 2x2 為單位，對齊偶數格
    def trees(self, x0, y0, w, h):
        for y in range(y0 - y0 % 2, y0 + h, 2):
            for x in range(x0 - x0 % 2, x0 + w, 2):
                if self.inside(x, y) and self.inside(x + 1, y + 1):
                    for (a, b) in ((0, 0), (1, 0), (0, 1), (1, 1)):
                        if self.kind[y + b][x + a] in ('G', 'F', 'L'):
                            self.kind[y + b][x + a] = 'T'
    def tree_unit_ok(self, x, y):
        return all(self.inside(x + a, y + b) and self.kind[y + b][x + a] == 'T' for a in (0, 1) for b in (0, 1))
    # ---------- 轉成圖塊 ----------
    def to_metatiles(self):
        K = self.kind; out = [[GRASS] * self.w for _ in range(self.h)]
        def k(x, y, default='T'):
            return K[y][x] if self.inside(x, y) else default
        for y in range(self.h):
            for x in range(self.w):
                c = K[y][x]
                if c == 'B': out[y][x] = self.meta[y][x]
                elif c == 'L': out[y][x] = TALL
                elif c == 'F': out[y][x] = FLOWER
                elif c == 'S': out[y][x] = SIGN
                elif c == 'M': out[y][x] = DOORMAT
                elif c == 'P':
                    up, dn, lf, rt = k(x, y - 1, 'P') == 'P', k(x, y + 1, 'P') == 'P', k(x - 1, y, 'P') == 'P', k(x + 1, y, 'P') == 'P'
                    v = 'T' if not up else ('B' if not dn else '')
                    hh = 'L' if not lf else ('R' if not rt else '')
                    key = (v + hh) if (v or hh) else 'C'
                    out[y][x] = PATH9.get(key, PATH9['C'])
                elif c == 'W':
                    up, lf, rt = k(x, y - 1, 'W') == 'W', k(x - 1, y, 'W') == 'W', k(x + 1, y, 'W') == 'W'
                    key = ('T' if not up else '') + ('L' if not lf else ('R' if not rt else ''))
                    out[y][x] = WATER.get(key or 'C', WATER['C'])
                elif c == 'T':
                    # 樹：2x2 單位（偶數格是左上）
                    ux, uy = x - x % 2, y - y % 2
                    left, top = (x % 2 == 0), (y % 2 == 0)
                    if not self.tree_unit_ok(ux, uy):
                        out[y][x] = GRASS; continue
                    side_open = (k(ux - 1, uy) != 'T') if left else (k(ux + 2, uy) != 'T')
                    below_open = k(ux, uy + 2) != 'T' or k(ux + 1, uy + 2) != 'T'
                    if top:
                        out[y][x] = (0x1d6 if side_open else 0x1d4) if left else (0x1d7 if side_open else 0x1d5)
                    else:
                        if below_open:
                            out[y][x] = (0x1e6 if side_open else 0x1e4) if left else (0x1e7 if side_open else 0x1e5)
                        else:
                            out[y][x] = 0x1dc if left else 0x1dd
                else:
                    out[y][x] = GRASS
        # 樹頂探出到上面一格草地、水的下緣
        for y in range(self.h):
            for x in range(self.w):
                if K[y][x] == 'G' and y + 1 < self.h and K[y + 1][x] == 'T' and (y + 1) % 2 == 0 and self.tree_unit_ok(x - x % 2, y + 1):
                    out[y][x] = 0x1ce if x % 2 == 0 else 0x1cf
                elif K[y][x] == 'G' and y > 0 and K[y - 1][x] == 'W':
                    out[y][x] = SHORE
        return out

# ---------- 路 ----------
def carve(cv, pts, width=2):
    """沿著折線挖 2 格寬的路"""
    for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
        if x0 == x1:
            for y in range(min(y0, y1), max(y0, y1) + width):
                cv.rect(x0, y, width, 1, 'P', only=('G', 'T', 'F', 'L', 'X'))
        else:
            for x in range(min(x0, x1), max(x0, x1) + width):
                cv.rect(x, y0, 1, width, 'P', only=('G', 'T', 'F', 'L', 'X'))

def connect_door(cv, door):
    """從門口往下，用 BFS 找最近的路接過去（2 格寬）"""
    dx, dy = door
    sx, sy = dx, dy + 1
    from collections import deque
    q = deque([(sx, sy)]); prev = {(sx, sy): None}
    def ok(x, y):
        return all(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] in ('G', 'P', 'F', 'X', 'M') for a in (0, 1) for b in (0, 1))
    end = None
    while q:
        x, y = q.popleft()
        if (x, y) != (sx, sy) and any(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] == 'P' for a in (0, 1) for b in (0, 1)):
            end = (x, y); break
        for nx, ny in ((x, y + 1), (x - 1, y), (x + 1, y), (x, y - 1)):
            if (nx, ny) not in prev and ok(nx, ny) and abs(nx - sx) + abs(ny - sy) < 24:
                prev[(nx, ny)] = (x, y); q.append((nx, ny))
    if not end: return False
    p = end
    while p:
        cv.rect(p[0], p[1], 2, 2, 'P', only=('G', 'F', 'X', 'P'))
        p = prev[p]
    return True

# ---------- 城鎮 ----------
def make_town(name, info, exits, seed):
    (pos, gym, _lab, feats) = info
    is_city = name.endswith('市') or 'league' in feats
    W, H = (38, 34) if is_city else (30, 28)
    for grow in range(6):
        cv = _make_town(name, info, exits, seed, W + grow * 4, H + grow * 4, is_city)
        if cv: return cv
    raise SystemExit('放不下 ' + name)

def _make_town(name, info, exits, seed, W, H, is_city):
    (pos, gym, _lab, feats) = info
    cv = Canvas(W, H, seed)
    rng = cv.rng
    cv.trees(0, 0, W, H)
    cv.rect(4, 4, W - 8, H - 8, 'G')
    cx, cy = (W // 2) - (W // 2) % 2, (H // 2) - (H // 2) % 2
    # 出口：每一邊可以有好幾個
    by_side = {}
    for side, dest in exits: by_side.setdefault(side, []).append(dest)
    pts_list = []
    for side, dests in by_side.items():
        n = len(dests)
        for i, dest in enumerate(dests):
            if side in ('up', 'down'):
                ex = int((i + 1) * W / (n + 1)); ex -= ex % 2
                ey = 0 if side == 'up' else H - 1
                cv.rect(ex - 1, 0 if side == 'up' else H - 4, 4, 4, 'G')
                pts_list.append([(ex, 0 if side == 'up' else H - 2), (ex, cy), (cx, cy)])
                cv.exits.append((side, ex - 1, 4, dest))
            else:
                ey = int((i + 1) * H / (n + 1)); ey -= ey % 2
                cv.rect(0 if side == 'left' else W - 4, ey - 1, 4, 4, 'G')
                pts_list.append([(0 if side == 'left' else W - 2, ey), (cx, ey), (cx, cy)])
                cv.exits.append((side, ey - 1, 4, dest))
    for pts in pts_list: carve(cv, pts)
    if not pts_list:
        carve(cv, [(cx - 6, cy), (cx + 6, cy)])
    # 建築清單
    plan = []
    for f in feats:
        if f in SPECIAL: plan.append((SPECIAL[f][0], SPECIAL[f][1]))
    if gym: plan.append(('gym', '道館'))
    plan.append(('pc', '寶可夢中心'))
    if 'league' not in feats: plan.append(('mart', '友好商店'))
    if 'start' in feats:
        plan.append(('home', '主角的家')); plan.append(('home', '勁敵的家'))
    nh = (4 if is_city else 2) + rng.randint(0, 1)
    for i in range(nh): plan.append((rng.choice(['house', 'house', 'house2']), None))
    # 擺放：大的先放，門口要在路附近
    placed = []
    cands = [(x, y) for y in range(4, H - 5) for x in range(4, W - 5)]
    def score(x, y, w, h):
        door_y = y + h
        best = 99
        for yy in range(door_y, min(H, door_y + 6)):
            for xx in range(x, x + w):
                if cv.kind[yy][xx] == 'P': best = min(best, yy - door_y + abs(xx - (x + w // 2)) * 0.3)
        return best
    for name_, label in sorted(plan, key=lambda p: (p[1] is None, -len(STAMPS[p[0]][0]) * len(STAMPS[p[0]][0][0]))):
        g, _ = STAMPS[name_]; h, w = len(g), len(g[0])
        opts = []
        for (x, y) in cands:
            if cv.free(x - 1, y - 1, w + 2, h + 2) and cv.free(x, y + h, w, 1, ok=('G', 'P')):
                s = score(x, y, w, h)
                if s < 99: opts.append((s + rng.random() * 2, x, y))
        if not opts:
            for (x, y) in cands:
                if cv.free(x - 1, y - 1, w + 2, h + 2): opts.append((50 + rng.random(), x, y))
        if not opts:
            if label: return None      # 重要建築放不下：地圖加大重來
            continue
        opts.sort(); _, x, y = opts[0]
        door = cv.stamp(name_, x, y, label)
        cv.rect(x - 1, y + h, w + 2, 1, 'X', only=('G',))   # 門前留空
        connect_door(cv, door)
        placed.append((name_, label, x, y, w, h))
    for y in range(H):
        for x in range(W):
            if cv.kind[y][x] == 'X': cv.kind[y][x] = 'G'
    # 告示牌（城鎮名字）
    for (x, y) in sorted(cands, key=lambda c: abs(c[0] - cx - 3) + abs(c[1] - cy - 3)):
        if cv.kind[y][x] == 'G' and any(cv.inside(x + a, y + b) and cv.kind[y + b][x + a] == 'P' for a, b in ((1, 0), (-1, 0), (0, 1))):
            cv.kind[y][x] = 'S'; cv.objects.append((x, y, 'sign', name)); break
    decorate(cv, is_route=False)
    return cv

def decorate(cv, is_route):
    rng = cv.rng; W, H = cv.w, cv.h
    # 池塘
    for _ in range(1 if not is_route else 2):
        w, h = rng.randint(4, 7), rng.randint(3, 5)
        for _ in range(60):
            x, y = rng.randint(5, W - w - 5), rng.randint(5, H - h - 5)
            if cv.free(x - 1, y - 1, w + 2, h + 3):
                cv.rect(x, y, w, h, 'W'); break
    # 單獨的樹
    for _ in range(rng.randint(2, 5) if not is_route else rng.randint(6, 12)):
        for _ in range(40):
            x, y = rng.randrange(4, W - 6, 2), rng.randrange(4, H - 6, 2)
            if cv.free(x - 1, y - 1, 4, 4):
                cv.trees(x, y, 2, 2); break
    # 花
    for _ in range(rng.randint(3, 6)):
        for _ in range(40):
            w, h = rng.randint(2, 4), rng.randint(1, 2)
            x, y = rng.randint(4, W - w - 4), rng.randint(4, H - h - 4)
            if cv.free(x, y, w, h):
                cv.rect(x, y, w, h, 'F'); break

# ---------- 道路 ----------
OPP = {'up': 'down', 'down': 'up', 'left': 'right', 'right': 'left'}
def make_route(label, ends, length, seed):
    """ends: [(side, 目的地), (side, 目的地)]：道路兩端在自己地圖的哪一邊"""
    (s1, d1), (s2, d2) = ends
    horiz = {s1, s2} == {'left', 'right'}
    vert = {s1, s2} == {'up', 'down'}
    if horiz: W, H = length, 26
    elif vert: W, H = 26, length
    else: W, H = 36, 36
    cv = Canvas(W, H, seed); rng = cv.rng
    cv.trees(0, 0, W, H)
    cv.rect(4, 4, W - 8, H - 8, 'G')
    def end_point(side):
        if side in ('up', 'down'):
            x = rng.randrange(8, W - 9, 2)
            y = 0 if side == 'up' else H - 2
            cv.rect(x - 1, 0 if side == 'up' else H - 4, 4, 4, 'G')
            cv.exits.append((side, x - 1, 4, None)); return (x, y)
        y = rng.randrange(8, H - 9, 2)
        x = 0 if side == 'left' else W - 2
        cv.rect(0 if side == 'left' else W - 4, y - 1, 4, 4, 'G')
        cv.exits.append((side, y - 1, 4, None)); return (x, y)
    a = end_point(s1); b = end_point(s2)
    cv.exits[0] = cv.exits[0][:3] + (d1,); cv.exits[1] = cv.exits[1][:3] + (d2,)
    # 彎彎曲曲的路
    pts = [a]
    if horiz:
        x = a[0]; y = a[1]; step = 1 if b[0] > a[0] else -1
        while abs(b[0] - x) > 12:
            x += step * rng.randint(8, 12); x -= x % 2
            pts.append((x, y)); y = rng.randrange(6, H - 7, 2); pts.append((x, y))
        pts.append((b[0], y)); pts.append(b)
        pts = [pts[0]] + [(p[0], p[1]) for p in pts[1:]]
        # 讓水平線段之間用直線轉折
        fixed = [pts[0]]
        for p in pts[1:]:
            q = fixed[-1]
            if p[0] != q[0] and p[1] != q[1]: fixed.append((p[0], q[1]))
            fixed.append(p)
        pts = fixed
    elif vert:
        x = a[0]; y = a[1]; step = 1 if b[1] > a[1] else -1
        while abs(b[1] - y) > 12:
            y += step * rng.randint(8, 12); y -= y % 2
            pts.append((x, y)); x = rng.randrange(6, W - 7, 2); pts.append((x, y))
        pts.append((x, b[1])); pts.append(b)
        fixed = [pts[0]]
        for p in pts[1:]:
            q = fixed[-1]
            if p[0] != q[0] and p[1] != q[1]: fixed.append((q[0], p[1]))
            fixed.append(p)
        pts = fixed
    else:
        if a[0] in (0, W - 2): pts = [a, (b[0], a[1]), b]
        else: pts = [a, (a[0], b[1]), b]
    carve(cv, pts)
    # 草叢：路旁和跨過路的大片草叢
    n = max(3, (W * H) // 160)
    for _ in range(n):
        w, h = rng.randint(4, 9), rng.randint(3, 6)
        for _ in range(60):
            x, y = rng.randint(4, W - w - 4), rng.randint(4, H - h - 4)
            if cv.free(x, y, w, h, ok=('G', 'P')):
                cv.rect(x, y, w, h, 'L', only=('G',)); break
    # 樹林
    for _ in range(max(2, (W * H) // 250)):
        w, h = rng.randrange(4, 9, 2), rng.randrange(4, 7, 2)
        for _ in range(60):
            x, y = rng.randrange(4, W - w - 4, 2), rng.randrange(4, H - h - 4, 2)
            if cv.free(x - 1, y - 1, w + 2, h + 2):
                cv.trees(x, y, w, h); break
    decorate(cv, is_route=True)
    # 入口告示牌
    for p in (a, b):
        for dx, dy in ((3, 3), (-2, 3), (3, -2), (-2, -2), (3, 0), (-2, 0), (0, 3), (0, -2)):
            x, y = p[0] + dx, p[1] + dy
            if cv.inside(x, y) and cv.kind[y][x] == 'G' and 3 < x < W - 4 and 3 < y < H - 4:
                cv.kind[y][x] = 'S'; cv.objects.append((x, y, 'sign', label)); break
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
    d.text((14, 44), sub, font=font(17), fill=(90, 90, 90))
    T = 16 * scale
    for (x, y, text) in cv.labels:
        f = font(18); w = d.textlength(text, font=f)
        tx, ty = x * T - w / 2, pad_top + y * T - 24
        d.text((tx, ty), text, font=f, fill=(255, 255, 255), stroke_width=4, stroke_fill=(30, 30, 30))
    for (side, start, width, dest) in cv.exits:
        if not dest: continue
        f = font(18); text = {'up': '↑ ', 'down': '↓ ', 'left': '← ', 'right': '→ '}[side] + dest
        w = d.textlength(text, font=f)
        mid = (start + width / 2) * T
        if side == 'up': tx, ty = mid - w / 2, pad_top + 6
        elif side == 'down': tx, ty = mid - w / 2, pad_top + cv.h * T - 30
        elif side == 'left': tx, ty = 6, pad_top + mid - 12
        else: tx, ty = cv.w * T - w - 6, pad_top + mid - 12
        d.text((tx, ty), text, font=f, fill=(255, 240, 120), stroke_width=4, stroke_fill=(60, 30, 0))
    out.save(path)
    return mt

# ---------- 地區 ----------
def region(key):
    import gen as G
    reg = [r for r in G.REGIONS if r[0] == key][0]
    key, zh, airport, _, png, nums, _ = reg
    towns, routes = G.REG_DATA[png]
    outdir = os.path.join('/mnt/project-files/story/map-design', key.lower())
    os.makedirs(outdir, exist_ok=True)
    R = Renderer('gTileset_General', 'gTileset_Petalburg')
    def rname(num):
        lab = G.ROUTE_LABEL.get(num, '%s號道路' % num)
        if key in G.NOREPEAT or (num in G.ROUTE_LABEL and not num.isdigit()): return lab
        return '%s %s' % (zh, lab)
    # 每個城鎮的出口方向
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
        feats = info[3]
        cv = make_town(n, info, texits[n], seed='%s-%s' % (key, n))
        sea = [r for r in rinfo if r[5] and n in (r[1], r[2])]
        for r in sea:
            other = r[2] if r[1] == n else r[1]
            cv.labels.append((cv.w / 2, cv.h - 5, '碼頭：搭船往%s' % other))
        kinds = '、'.join(SPECIAL[f][1] for f in feats if f in SPECIAL)
        sub = '%s　%d×%d 格%s%s' % ('有道館' if info[1] else '沒有道館', cv.w, cv.h, '　' if kinds else '', kinds)
        fn = '%s/town%02d.png' % (outdir, ti + 1)
        data['town%02d' % (ti + 1)] = {'name': n, 'grid': draw(cv, R, '%s・%s' % (zh, n), sub, fn), 'exits': cv.exits}
        files.append((fn, n))
    for ri, (label, a, b, sa, sb, sea) in enumerate(rinfo):
        if sea: continue
        # 道路兩端：靠近 a 的那邊是 OPP[sa]
        dist = math.dist(towns[a][0], towns[b][0])
        length = max(40, min(80, 36 + int(dist * 160)))
        length -= length % 2
        cv = make_route(label, [(OPP[sa], a), (OPP[sb], b)], length, seed='%s-%s' % (key, label))
        fn = '%s/route%02d.png' % (outdir, ri + 1)
        data['route%02d' % (ri + 1)] = {'name': label, 'grid': draw(cv, R, label, '連接 %s 和 %s　%d×%d 格' % (a, b, cv.w, cv.h), fn), 'exits': cv.exits}
        files.append((fn, label))
    json.dump(data, open(os.path.join(outdir, 'grids.json'), 'w'), ensure_ascii=False)
    return files, outdir

if __name__ == '__main__':
    files, outdir = region(sys.argv[1])
    print(outdir, len(files))
