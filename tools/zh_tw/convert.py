import os, sys, re, opencc
root = sys.argv[1]
cc = opencc.OpenCC('s2tw')
FIX = [('臺', '台'), ('茵鬱', '茵郁')]
han = re.compile(r'[㐀-鿿]')
exts = ('.c', '.h', '.inc', '.json', '.party', '.s')
skip_dirs = {'.git', 'docs', 'python_tools', 'test', 'tools', 'build'}
n = 0
for dp, dns, fns in os.walk(root):
    dns[:] = [d for d in dns if d not in skip_dirs]
    for fn in fns:
        if not fn.endswith(exts):
            continue
        p = os.path.join(dp, fn)
        try:
            s = open(p, encoding='utf-8').read()
        except UnicodeDecodeError:
            continue
        if not han.search(s):
            continue
        t = cc.convert(s)
        for a, b in FIX:
            t = t.replace(a, b)
        if t != s:
            open(p, 'w', encoding='utf-8').write(t)
            n += 1
print('converted files:', n)
