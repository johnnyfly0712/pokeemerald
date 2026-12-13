#!/usr/bin/env python3
"""世界地圖版：把寶可夢叫聲降到較低的取樣率以節省 ROM 空間。
用法: downsample_cry.py in.wav out.wav [最高取樣率，預設 8000]
只用標準函式庫（wave、array），不需要 numpy。"""
import sys, wave, array

def main():
    src, dst = sys.argv[1], sys.argv[2]
    target = int(sys.argv[3]) if len(sys.argv) > 3 else 8000
    w = wave.open(src, 'rb')
    rate, width, ch, n = w.getframerate(), w.getsampwidth(), w.getnchannels(), w.getnframes()
    raw = w.readframes(n)
    w.close()
    if rate <= target or ch != 1 or width not in (1, 2):
        out = wave.open(dst, 'wb'); out.setnchannels(ch); out.setsampwidth(width); out.setframerate(rate); out.writeframes(raw); out.close()
        return
    if width == 1:
        s = [b - 128 for b in raw]
    else:
        s = array.array('h', raw).tolist()
    ratio = rate / target
    # 簡單低通：用 ratio 寬度的移動平均，避免高頻混疊
    k = max(1, int(round(ratio)))
    acc = 0; lp = []
    for i, v in enumerate(s):
        acc += v
        if i >= k: acc -= s[i - k]
        lp.append(acc / min(i + 1, k))
    m = int(len(s) / ratio)
    res = []
    for j in range(m):
        x = j * ratio
        i = int(x); f = x - i
        a = lp[i]; b = lp[i + 1] if i + 1 < len(lp) else a
        res.append(a + (b - a) * f)
    out = wave.open(dst, 'wb'); out.setnchannels(1); out.setsampwidth(width); out.setframerate(target)
    if width == 1:
        out.writeframes(bytes(max(0, min(255, int(round(v)) + 128)) for v in res))
    else:
        out.writeframes(array.array('h', [max(-32768, min(32767, int(round(v)))) for v in res]).tobytes())
    out.close()

if __name__ == '__main__':
    main()
