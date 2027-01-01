# REVERSE_FILL.md — 逆向回填計畫（方案 A）

> 目標：以 **GitHub 2.0.2 源码** 為底，把 **2.0.3~2.0.4（原作者）** 與 **2.0.5（hsuweien）** 的功能全部回填，
> 得到可編譯的 `hsuweien/UmiguriDX`。
> **鐵則：回填後不要把設備認證（`guard`）加回來** — 2.0.5 已繞過，改成開發模式。

## 1. 三方版本事實（2026-12-31 實測）

| | GitHub `hsuweien/UmiguriDX` | 原作者停更版 `261102` | 你的 `2.0.5-261230` |
|---|---|---|---|
| 版本 | 2.0.2（`tauri.conf.json` / `Cargo.toml` / `package.json`） | IPA `2.0.4`、`.so` 內嵌 `version=2.0.4` | IPA `2.0.5` / `2.0.5.261230`、`.so` 內嵌仍 `2.0.4` |
| `.so` 大小 | — | 40,464,712 B | **完全相同** 40,464,712 B |
| `.so` 差異 | — | — | 僅 **302,779 B（0.75%）**，見 §2 |
| Mach-O 大小 | — | 34,434,600 B | **完全相同** |
| 資產數 | `assets/core/` 377 檔 | `game_data/` 281 檔 | `game_data/` 509 檔 |
| 來源 | `src/UmiguriDX-master/`（`d4ee7ef9`） | `原作者已停止維護的最後一個版本的安裝包/` | `遊戲安裝包/` |

## 2. 2.0.4 → 2.0.5 差異（你的優化，全數定位）

### 2.1 Rust 程式層：只有 1 處指令 patch

| 位置 | 符號 | 原版 | 你的 |
|---|---|---|---|
| `.so` `@0x20ecb14` | `umiguri_lib::guard::mode()` 入口（`.text`） | `b` 無條件跳轉 | `cbz` 條件跳轉 |
| Mach-O `@0x1db4b4` | 同上 | — | — |

**這就是「繞過設備認證、改開發模式」的 patch。回填時：保留 `guard` 模組，但 `mode()` 強制回傳開發模式（或直接刪 `guard`，前端不呼叫即可）。**

### 2.2 前端層：1 個加密 blob（`dist/www`）

| 位置 | 大小 | 說明 |
|---|---|---|
| `.so` `.rodata` `@0xcd6708` | 303,648 B | 加密/壓縮的 embed 資源（`rust-embed` + 加密） |
| `.so` `@0xcd6315` | 230 B | blob 前的 header（加密金鑰/長度） |
| `.so` `.data.rel.ro` `@0x2330ef8` | 8 B | 資料長度 `0x4a221` → `0x49966` |
| `.so` `@0x2330eb8` | 1 B | `0xe7` → `0xe1` |
| Mach-O `@0x463bf7` | 301,729 B | 同一 blob（iOS 版） |

**Rust 本體其餘部分 100% 相同**（`guard` 以外沒有任何函數差異）。前端優化全部在這個 blob 裡。

### 2.2.1 前端解碼後逐行比對（2026-12-31 完成，`tools/deobf11.mjs` + `tools/stmt_diff2.py`）

blob 解出後只有 `index.html`（543 → 599 B）、`main.css`（相同）、`tauri-bridge.js`
（1,257,389 → 1,389,943 B）、mediapipe / texture-codecs（完全相同）。
**沒有 `main.js.enc`，遊戲本體在 Rust 層的別的 blob**。`tauri-bridge.js` 解碼後
（1,117,821 → 1,117,851 字元）只有 **8 處邏輯改動 + 2 處版本字串**，全部是你的：

| # | 位置 | 改動 | 意義 |
|---|---|---|---|
| 1 | invoke 取得 | `window.__TAURI__.core.invoke` → `function(){ return invoke.apply(window.__TAURI__.core, arguments); }` | 修 `this` 綁定，修 IPC 呼叫 |
| 2 | fetch 回退 `_0x279118` | 拿掉 `_0x1c31eb='ipc'`（不再永久鎖死 IPC）、log 改「單次 IPC」 | fetch 失敗只用一次 IPC，不永久切換 |
| 3 | range 回退 `_0x194044` | 拿掉 `_0x1c31eb="ipc"` | 同上 |
| 4 | 預設表 `h1` | `T: "2026/10/29"` → `"2026/12/31"` | 預設日期 |
| 5 | `_0x42b621` 佇列 | `push` 後 `splice` 截斷 → `if (length >= cap) shift(); push()` | 效能修正 |
| 6 | `_0xaa54b9` 回調派發 | `Array.from(map.entries())` → `forEach` 收集到 `_0xumgCb` 再逐一 `null` 釋放 | 效能修正 |
| 7 | `_0x5b7aa1` GL 檢查 | `if (uploads % 25 === 0 \|\| big)` → `if (window.__umgDiagHudOn && (...))` | GL 錯誤檢查只在 HUD 開啟時跑 |
| 8 | boot | `__umgBuildTag` / `build` fallback / `__umgAppVersion`：`"2.0.4"` → `"2.0.5"`（3 處） | 版本字串 |
| 9 | 設定面板 `_0x4b0e44` | `"实时状态"` → `"实时状态 [2.0.5]"` | 標題 |
| 10 | `index.html` | 加 `<div id="umg_v205" style="display:none">205</div>`、`tauri-bridge.js?v=205h` | 強制重載快取 |

**結論：你的前端優化只有 7 處邏輯改動**（#1、#2、#3、#5、#6、#7 + 預設日期），
其餘都是版本字串。回填時直接改 GitHub 源码的 `src/host/` 對應函數即可，不用逆向重編。

### 2.2.2 遊戲本體 `main.js`（`secure_bundle::decrypt_main`）— 2.0.4 與 2.0.5 完全相同（2026-12-31 解完）

`decrypt_main` @ `0x207e0d0`（`.symtab`）：

| 參數 | 位置 | 值 |
|---|---|---|
| key | `.rodata` `0xd9db11`（44 字元 base64） | `Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=` → 32 B |
| nonce | `.rodata` `0xd9dbb0`（12 B） | `33f9bafb5d613070e94b3a05` |
| 密文 | `.rodata` `0xd9dbbc`，長 `0xfcaceb`（16,559,339 B） | AES-256-GCM，tag 在尾端 16 B |
| 解密函數 | `bl 0x1fa70dc`（`aes-gcm` crate） | `decrypt_and_verify`，tag 驗證通過 |

解密工具 `tools/sec_main2.py`（自動從 `mov/movk w3` 讀密文長度，兩版相同）。
解密後 `extracted/orig_2.0.4/main.js` 與 `extracted/yours_2.0.5/main.js`：
**16,559,323 B、SHA256 完全相同、0 位元組差異**；`.so` 逐位元組 diff 也確認
`main.js` 密文區間 `0xd9dbbc`~`0x1d6eaa7` 零差異。

**結論：遊戲邏輯層你沒有改過一處**，2.0.5 的優化全部在 `tauri-bridge.js`（§2.2.1）
+ guard patch（§2.1）+ 資產層（§2.3）。`main.js` 只需從 2.0.4 還原一次。

### 2.3 資產層（APK 逐檔比對：相同 1184、不同 8、僅你有 242、僅原版 11）

內容不同的 8 個（APK）：
- `lib/arm64-v8a/libumiguri_lib.so`（見 §2.1/2.2）
- `assets/game_data/core/config/game.json`（882 B → 881 B，1 位元組）
- `assets/game_data/themes/mate/background.html`（3827 → 584 B）
- `assets/game_data/themes/mate/canvas-rgba-renderer.js`（5132 → 26,915 B）
- `assets/game_data/themes/mate/renderer.js`（5457 → 29,094 B）
- `assets/game_data/themes/mate/textures/txBackgroundPlayStart.dds.dds`（同大小，內容不同）
- `assets/game_data/themes/mate/theme.json`（587 → 616 B）
- `AndroidManifest.xml`（同大小，版號/簽名）

**僅你有（242 檔）= 三大新增：**
1. `themes/mate_plus/` — `mate` 主題的增強版（renderer/canvas-renderer/background.html + 自己的 `assets/`、`audio/`、`textures/`）
2. `themes/stages/` — 舞台背景系統（`index.json` + `runtime.js` + `st_*.jpg`，約 220 張）
3. `themes/mate/assets/bk_*.png` — 新背景素材

**僅原版有（11 檔）**：`themes/mate/assets/bg*.jpg`、`mate_flot-*.png`（被 `mate_plus` 取代）。

## 3. 2.0.2 → 2.0.4 缺失功能（原作者加的，GitHub 沒有）

### 3.1 Rust：整個 `guard` 模組（設備認證）— 回填時**不要**加回來

`.so` 符號表（`.symtab` 61,588 條）有、GitHub 源码 `src-tauri/src/` 沒有：

```
umiguri_lib::guard::device_key / read_state / state_path / mode / verify_lease
guard_status / guard_accept_lease / guard_clear / guard_identity / format_unix_ms
android_device_info / current_device_info / read_local_device_id / is_degenerate_device_id
decode_public_key / GuardStatus::valid / GuardStatus::invalid
```

### 3.2 Rust：其他模組（需從 `.symtab` 逐一比對 GitHub 源码確認，見 §4）

`.so` 還出現了 GitHub 源码沒有的：`multiplayer`（P2P/TCP/relay）、`secure_bundle::decrypt_main`、
`bundle`、`theme`、`option`（含 `option::ugc` / `option::c2s` / `option::audio`）、`stats`、`diag`。
**注意：這些可能在 GitHub 源码裡只是檔名不同（如 `src-tauri/src/handshake.rs`），需逐一核對，不要假設全是新增。**

### 3.3 資產：2.0.4 比 GitHub 2.0.2 多了（`only_in_apk` 212 檔）

- `core/sounds/ui/` — 線上模式音效（`022_bgm_online_entry.wav`、`se_online_*`、`memory_*_se_*`）
- `data/`（105 檔）、`themes/`（70 檔）、`terms/`、`fonts/`、`license.xml`、`xuastc-build.json`
- `core/sounds/notes/*.wav` — 高品質音效（GitHub 版只有 44 KB 佔位檔，2.0.4 是 200~860 KB 真檔，共 23 個）
- `core/config/game.json`（843 B → 882 B）、`default_order_music.txt`（0 B → 88 B）

## 4. 回填步驟

1. **資產層（最簡單）**：把 2.0.5 的 `assets/game_data/` 整包蓋到 GitHub `open-umiguri/assets/core/` 對應路徑；
   `data/`、`themes/`、`terms/`、`fonts/` 直接新增。`sounds/notes/*.wav` 用 2.0.4/2.0.5 的高品質版。
2. **Rust 層**：從 `.symtab` 還原 `guard`（只為了解 `mode()` patch，**最終不保留**），
   其餘模組逐一比對 GitHub 源码，缺的模組從二進制反編譯（`cargo` + `rustfilt` 還原符號名）。
3. **前端層**：✅ 已解密（§2.2、§2.2.1、§2.2.2），還原 `dist/www` + `main.js` 完成，
   對照 `src/host/` + `src/game-esm/`（還沒做函數名還原）。
4. **認證繞過**：`guard::mode()` 強制開發模式（或移除 `guard` 並刪前端呼叫）。
5. **改名**：`pingfanH` → `hsuweien`（`PROJECT_INFO.md`、`package.json`、`Cargo.toml`、`tauri.conf.json`、commit 作者）。

## 5. 已做工具（`tools/`）

| 工具 | 用途 |
|---|---|
| `bin_diff.py` | 兩個二進制逐位元組差異（runs / 密度） |
| `blob_inspect.py` | blob / header 內容與周圍字串 |
| `threeway.py` | GitHub 源码 ↔ 2.0.4 ↔ 2.0.5 資產 SHA256 三方比對 |
| `elf_map.py` | ELF section 映射 + `.symtab` 定位 patch 所在函數 |
| `strings_diff.py` / `cmds.py` / `auth.py` / `symbols.py` | 字串 / 符號 / 認證相關比對 |
