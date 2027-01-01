# DEVELOPMENT.md — 實際開發流程（純 Python，無需 Java / Rust）

> 目標：不用重編 GitHub 2.0.2 源码，就能改你的 2.0.5 安裝包。
> 前置：Python 3.14 + `cryptography`、`brotli`、`capstone`（已安裝）。

## 1. 資產層（主題 / game.json / 音效）

```powershell
python tools/dev_assets.py unpack    # 遊戲安裝包/*.apk -> work/apk/（509 檔 + manifest.json）
# 改 work/apk/assets/game_data/...（例如 themes/stages/runtime.js、core/config/game.json）
python tools/dev_assets.py verify    # 檢查是否與原 APK 逐檔 SHA256 相同
python tools/dev_assets.py pack      # -> work/UMIGURI.DX-dev.apk（重建 zip + v1 JAR 重簽）
adb install --no-incremental work/UMIGURI.DX-dev.apk   # 先卸載原包（簽名不同）
```

已實測：`unpack` 509 檔、`verify` 509/509 ok、`pack` 產出 292,485,268 B，
MANIFEST.MF / UMIGURI_.SF 摘要全部正確（`cryptography` 手工組 PKCS#7，見 `tools/dev_sign.py`）。
重簽會刪掉 v2/v3 簽名區塊（原 APK 有 4088 B），只保留 v1 JAR 簽名 —— Android 7+ 可裝，
但要先卸載原包。開發用 keystore 自動產生在 `work/dev_keystore/`。

## 2. 前端層（tauri-bridge.js）

```powershell
python tools/dev_frontend.py patch --find '2.0.5' --replace '2.0.5-dev'   # 改 extracted/yours_2.0.5/tauri-bridge.js
python tools/dev_frontend.py embed                                          # brotli + 原地寫回 .so -> work/libumiguri_lib.so
python tools/dev_frontend.py verify                                         # roundtrip 解壓比對
# 再把 work/libumiguri_lib.so 換進 APK（改 tools/dev_assets.py 的 pack 讀取來源）並重簽
```

已實測：brotli quality=11 重壓與原 entry 長度完全相同（301,414 B）；改 5 處字串後
301,341 B（delta -73），`verify` roundtrip ok。`delta > 0` 時會自動把後續 entry 右移並更新 len。

改完後用 `tools/deobf11.mjs` 解混淆、`tools/stmt_diff2.py` 與 2.0.4 版比對，確認只動了你要的邏輯。

## 3. Rust 層（尚未，還沒做）

`multiplayer`、`diag_*`、`option_*`、`umg_*` 只有 `.so` 的 `.symtab`（`rust_syms_out.txt`，242 個），
`.rs` 本體需 Ghidra 反編譯 + Rust toolchain 驗證重編。目前不建議開始。

## 4. 鐵則

- 不要把設備認證（`umiguri_lib::guard`）加回來：`guard::mode()` 寫死回傳 `"off"`。
- GitHub 源码是 2.0.2，缺 2.0.3~2.0.4 功能 —— 以 2.0.5 安裝包為基準 patch，不要直接重編源码。
