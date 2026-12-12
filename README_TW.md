# pokeemerald（Johnny 的綠寶石改版專案）— 繁體中文版

基礎：
- [pokeemerald-expansion](https://github.com/rh-hideout/pokeemerald-expansion)（RHH）
- 簡體中文化：[rh-hideout-chinese/pokeemerald-expansion](https://github.com/rh-hideout-chinese/pokeemerald-expansion)（取自 2026-12-11 的 master）

本專案在其上做了繁體中文化：
- 遊戲文字以 OpenCC `s2tw` 轉成台灣繁體用字（`臺`改回`台`、`茵鬱`改回`茵郁`）。
- `charmap.txt` 的漢字表重排成繁體字集；`graphics/fonts/chinese_normal.png` 用「俐方體 11 號（Cubic 11）」、`chinese_small.png` 用「精品點陣體 9×9」重新繪製。兩套字型皆為 SIL OFL 授權，見 `tools/zh_tw/`。
- 轉換腳本在 `tools/zh_tw/`。

已知限制：畫在圖片裡的字（例如標題畫面的「绿宝石」）仍是簡體。

編譯：安裝 `gcc-arm-none-eabi binutils-arm-none-eabi libnewlib-arm-none-eabi libpng-dev` 後執行 `make -j4`，產出 `pokeemerald.gba`。若第一次編譯在 `mining_minigame` 出錯，刪掉 `build/emerald/src/mining_minigame.d` 再執行一次 `make`。

編出的 ROM 不放進這個儲存庫，也請不要公開散布。
