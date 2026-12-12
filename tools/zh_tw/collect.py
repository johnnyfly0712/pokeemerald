import os, sys, re
root = sys.argv[1]
han = re.compile(r'[㐀-鿿豈-﫿]')
strre = re.compile(r'"((?:[^"\\\n]|\\.)*)"')
exts = ('.c', '.h', '.inc', '.json', '.party', '.s')
skip_dirs = {'.git', 'docs', 'python_tools', 'test', 'tools', 'build'}
allc, strc = set(), {}
for dp, dns, fns in os.walk(root):
    dns[:] = [d for d in dns if d not in skip_dirs]
    for fn in fns:
        if not fn.endswith(exts): continue
        s = open(os.path.join(dp, fn), encoding='utf-8', errors='ignore').read()
        allc.update(han.findall(s))
        for m in strre.finditer(s):
            for ch in han.findall(m.group(1)):
                strc[ch] = strc.get(ch, 0) + 1
print('all', len(allc), 'in strings', len(strc), file=sys.stderr)
for ch, n in sorted(strc.items(), key=lambda x: -x[1]):
    print(ch, n)
