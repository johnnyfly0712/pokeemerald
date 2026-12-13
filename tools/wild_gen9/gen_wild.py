# 依 alloc.txt 把第 1～9 世代新寶可夢加進 src/data/wild_encounters.json（時段遇敵）。
# 用法：python3 tools/wild_gen9/gen_wild.py   （以 git 的原始 JSON 為底重新產生，可重複執行）
# alloc.txt 每行：地圖 方式 時段 機率 寶可夢
#   方式 land/surf/rock/old/good/super；時段 M=早上 D=白天 E=傍晚 N=夜晚；
#   機率 c=常見 u=偶爾 r=稀有 v=極稀有，L=傳說（1%，通關後才出現、抓到就不再出現，最後一欄是等級）；
#   寶可夢可寫全國圖鑑編號或 SPECIES_ 常數
import json, re, subprocess, sys, os
root = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
path = os.path.join(root, 'src/data/wild_encounters.json')
base = subprocess.run(['git', '-C', root, 'show', 'main:src/data/wild_encounters.json'], capture_output=True, text=True, check=True).stdout
data = json.loads(base)
enum = re.findall(r'^\s+(NATIONAL_DEX_\w+),', open(os.path.join(root, 'include/constants/pokedex.h')).read().split('enum NationalDexOrder')[1].split('};')[0], re.M)

def species(s):
    return s if s.startswith('SPECIES_') else 'SPECIES_' + enum[int(s)][len('NATIONAL_DEX_'):]

# 各方式、各機率可替換的欄位（依序使用）
SLOTS = {
    'land':  {'c': [2, 3, 4], 'u': [6, 7], 'r': [8, 9], 'v': [10, 11], 'L': [11, 10]},
    'surf':  {'u': [2], 'r': [3], 'v': [4], 'L': [4]},
    'rock':  {'u': [2], 'r': [3], 'v': [4]},
    'old':   {'c': [1]},
    'good':  {'u': [3, 4]},
    'super': {'c': [7], 'r': [8], 'v': [9]},
}
KEY = {'land': 'land_mons', 'surf': 'water_mons', 'rock': 'rock_smash_mons', 'old': 'fishing_mons', 'good': 'fishing_mons', 'super': 'fishing_mons'}
SUFFIX = {'M': '', 'D': '_Day', 'E': '_Evening', 'N': '_Night'}
# 每個機率在一個表裡最多放幾隻（白天只放稀有／極稀有，保留原版樣子）
CAP = {'land': {'c': 3, 'u': 1, 'r': 1, 'v': 1, 'L': 1}, 'surf': {'u': 1, 'r': 1, 'v': 1, 'L': 1}, 'rock': {'u': 1, 'r': 1, 'v': 1},
       'old': {'c': 1}, 'good': {'u': 2}, 'super': {'c': 1, 'r': 1, 'v': 1}}

alloc = {}
for line in open(os.path.join(os.path.dirname(__file__), 'alloc.txt'), encoding='utf-8'):
    line = line.split('#')[0].strip()
    if not line:
        continue
    f = line.split()
    m, meth, times, tier, sp = f[:5]
    lvl = int(f[5]) if len(f) > 5 else None
    for t in times:
        alloc.setdefault(m, {}).setdefault(t, []).append((meth, tier, species(sp), lvl))

group = data['wild_encounter_groups'][0]
out = []
used = set()
for enc in group['encounters']:
    label = enc['base_label']
    name = label[1:]
    if not label.startswith('g') or name not in alloc:
        out.append(enc)
        continue
    used.add(name)
    for t in 'MDEN':
        new = json.loads(json.dumps(enc))
        new['base_label'] = label + SUFFIX[t]
        taken = {}
        for meth, tier, sp, lvl in sorted(alloc[name].get(t, []), key=lambda a: a[1] == 'L'):
            k = KEY[meth]
            mons = new[k]['mons']
            cands = [s for s in SLOTS[meth][tier] if (k, s) not in taken]
            n = sum(1 for (kk, s), (mm, tt) in taken.items() if mm == meth and tt == tier)
            if not cands or n >= CAP[meth][tier]:
                sys.exit(f'{name} {t} {meth} {tier} 超過上限：{sp}')
            # 盡量挑「被換掉的原版寶可夢在表裡還有別的欄位」的位置
            orig = [x['species'] for x in enc[k]['mons']]
            best = next((s for s in cands if orig.count(orig[s]) > 1), cands[0])
            taken[(k, best)] = (meth, tier)
            lo, hi = (lvl, lvl) if lvl else (mons[best]['min_level'], mons[best]['max_level'])
            mons[best] = {'min_level': lo, 'max_level': hi, 'species': sp}
        out.append(new)
missing = set(alloc) - used
if missing:
    sys.exit('找不到地圖：' + ' '.join(sorted(missing)))
group['encounters'] = out
open(path, 'w', encoding='utf-8').write(json.dumps(data, indent=2, ensure_ascii=False) + '\n')
print('maps', len(used))
