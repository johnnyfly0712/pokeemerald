# 用遊戲圖塊把地圖格子畫成圖片
import os, struct, re
from PIL import Image
ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
_HDR = None
def _ts_dir(name):
    global _HDR
    if _HDR is None:
        hdr = open(os.path.join(ROOT, 'src/data/tilesets/headers.h')).read()
        mt = open(os.path.join(ROOT, 'src/data/tilesets/metatiles.h')).read()
        paths = dict(re.findall(r'(gMetatiles_\w+)\[\] = INCBIN_U16\("([^"]+)/metatiles.bin"\)', mt))
        _HDR = {}
        for n, body in re.findall(r'const struct Tileset (gTileset_\w+) =\s*\{(.*?)\};', hdr, re.S):
            m = re.search(r'\.metatiles = (\w+)', body)
            if m and m.group(1) in paths: _HDR[n] = os.path.join(ROOT, paths[m.group(1)])
    return _HDR[name]
def _pal(path):
    lines = open(path).read().split('\n')[3:19]
    return [tuple(int(v) for v in l.split()) for l in lines if l.strip()]
class Tileset:
    def __init__(self, name):
        d = _ts_dir(name)
        im = Image.open(os.path.join(d, 'tiles.png'))
        self.w = im.size[0] // 8
        self.px = im.load(); self.n = (im.size[0] // 8) * (im.size[1] // 8)
        self.pals = [_pal(os.path.join(d, 'palettes', '%02d.pal' % i)) for i in range(16)]
        raw = open(os.path.join(d, 'metatiles.bin'), 'rb').read()
        self.meta = struct.unpack('<%dH' % (len(raw) // 2), raw)
    def tile(self, i):
        x0, y0 = (i % self.w) * 8, (i // self.w) * 8
        return [[self.px[x0 + x, y0 + y] for x in range(8)] for y in range(8)]
class Renderer:
    def __init__(self, primary, secondary, frlg=False):
        self.p = Tileset(primary); self.s = Tileset(secondary)
        self.np_tiles = 640 if frlg else 512; self.np_meta = 640 if frlg else 512
        self.np_pal = 7 if frlg else 6
        self.cache = {}
    def pal(self, i):
        return self.p.pals[i] if i < self.np_pal else self.s.pals[i]
    def tilepx(self, t):
        if t < self.np_tiles: return self.p.tile(t) if t < self.p.n else None
        t -= self.np_tiles
        return self.s.tile(t) if t < self.s.n else None
    def metatile(self, m):
        if m in self.cache: return self.cache[m]
        ts, mi = (self.p, m) if m < self.np_meta else (self.s, m - self.np_meta)
        im = Image.new('RGB', (16, 16), (0, 0, 0)); px = im.load()
        ent = ts.meta[mi * 8: mi * 8 + 8] if (mi * 8 + 8) <= len(ts.meta) else [0] * 8
        for layer in range(2):
            for k in range(4):
                e = ent[layer * 4 + k]
                t = e & 0x3ff; hf = (e >> 10) & 1; vf = (e >> 11) & 1; pl = e >> 12
                tp = self.tilepx(t)
                if tp is None: continue
                colors = self.pal(pl)
                ox, oy = (k % 2) * 8, (k // 2) * 8
                for y in range(8):
                    for x in range(8):
                        c = tp[7 - y if vf else y][7 - x if hf else x]
                        if c == 0 and layer > 0: continue
                        if c == 0 and layer == 0: c = 0
                        px[ox + x, oy + y] = colors[c]
        self.cache[m] = im
        return im
    def render(self, grid):
        h = len(grid); w = len(grid[0])
        out = Image.new('RGB', (w * 16, h * 16))
        for y in range(h):
            for x in range(w):
                out.paste(self.metatile(grid[y][x] & 0x3ff), (x * 16, y * 16))
        return out
