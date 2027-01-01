# UMIGURI.DX — hsuweien 的 fork（2.0.5）

> **這是 hsuweien 的 fork，不是 pingfanH 的原倉庫。**
> 原作者 **pingfanH**（GitHub `UMIGURIDX/UmiguriDX`，2026-09-11 建立，已停止維護，唯一貢獻者，無 LICENSE）。
> hsuweien 在 **2026-12-31** fork 接手，以 **2.0.5-261230 安裝包** 為基準開發。

- GitHub：<https://github.com/hsuweien/UmiguriDX>（`fork: true`，parent = `UMIGURIDX/UmiguriDX`）
- 版本：**2.0.5**（IPA `2.0.5.261230`；APK `.so` 內嵌仍寫 `2.0.4`）
- Release：<https://github.com/hsuweien/UmiguriDX/releases/tag/v2.0.5>（APK + IPA，SHA-256 見 `RELEASE_v2.0.5.md`）
- 實機驗證（2026-12-31，Android）：wifi89 全國對戰 / Co-op、切回 hitomiri、設備認證繞過、mate_plus / stages / 邊框 — 5 項全部通過。

## 先看這三份（其他模型不要直接改程式）

| 文件 | 內容 |
|---|---|
| `PROMPT_FOR_OTHER_MODEL.md` | **給其他模型的提示詞**：先看這份就知道這是誰的項目、怎麼改、不要動什麼 |
| `OWNERSHIP.md` / `HANDOVER.md` | 所有權證明與交接聲明（fork 接手、2027-01-01；誠實標註「無第三方文件」） |
| `REVERSE_FILL.md` | 2.0.4 → 2.0.5 逐位元組差異 + 回填計畫 |

## 這裡有什麼（誠實標註）

| 目錄 | 內容 | 狀態 |
|---|---|---|
| `src/UmiguriDX-master/open-umiguri/` | 原作者 2.0.2 GitHub 源码 + 資產整包覆蓋 + `guard.rs` 開發模式 | **Rust 模組未完整還原**（見 `RESTORE_AUDIT.md`：2.0.4 有 33 個 command，只還原 12 個） |
| `extracted/` | 從安裝包逆向還原的源碼：`main.decoded.js`（18 MB）、`tauri-bridge.decoded.js`、解密後 `main.js` | **逆向還原，不是原作者源码**，見 `extracted/README.md` |
| `rust_syms_out.txt` | `.so` 的 `.symtab` 242 個 `umiguri_lib::*` 符號 | 只有符號表，`.rs` 本體未反編譯 |
| `tools/` | 115 支解密 / 解混淆 / 比對 / 開發工具 | 可重跑，見 `DEVELOPMENT.md` |
| `遊戲安裝包/` | 2.0.5 APK + IPA（已 gitignore，Release 附件才是正式版） | 未經修改，SHA-256 見 `RELEASE_v2.0.5.md` |

## 開發流程（不要直接編譯 GitHub 源码）

GitHub 源码是 **2.0.2**，缺 2.0.3~2.0.4 的功能（`multiplayer`、`diag_*`、`option_*`、`umg_*`）。
直接 `npm run tauri build` 會得到一個**缺聯機/診斷功能的新 APK**，不是 2.0.5。

正確做法：**以 2.0.5 安裝包為基準做 patch**（純 Python，見 `DEVELOPMENT.md`）：

1. **資產層**：解 zip → 改 `assets/game_data/` → 重簽（`tools/dev_assets.py`）。
2. **前端層**：改 `extracted/yours_2.0.5/tauri-bridge.decoded.js` → 重新混淆 → brotli → embed 回 `.so`（`tools/dev_frontend.py`）。
3. **Rust 層**：先補 `.rs`（`multiplayer`、`diag`、`option`、`umg`…），裝 Rust toolchain 後才能驗證重編。

**鐵則：不要把設備認證（`umiguri_lib::guard`）加回來** — 2.0.5 已繞過，改成開發模式（`guard::mode()` @ `0x20ecb14` 的 `b` → `cbz` patch；`src-tauri/src/guard.rs` 已寫死回傳 `"off"`）。

## 版本事實

| | GitHub 源码 | 原作者停更版 | 你的 2.0.5 |
|---|---|---|---|
| 版本 | 2.0.2（`d4ee7ef9`，2026-09-27） | 2.0.4（`261102`） | 2.0.5-261230 |
| `.so` | — | 40,464,712 B | 相同大小，僅 302,779 B（0.75%）差異 |
| 遊戲本體 `main.js` | — | AES-256-GCM 加密 | **與 2.0.4 逐位元組相同** |
| 你的優化 | — | — | `tauri-bridge.js` 7 處 + guard patch 1 處 + 資產層（8 改、242 新增） |

詳細數字見 `REVERSE_FILL.md`、`VERSION_GAP.md`、`RESTORE_AUDIT.md`、`SOURCE_RECOVERY.md`。

## 版權提醒

`pingfanh` 只在 GitHub commit、`PROJECT_INFO.md`、`open-umiguri/` 源码、`main.js.enc` 加密 bundle 裡；
APK/IPA 內掃描 `pingfanh / pingfanH / PINGFANH / UMIGURIDX / UmiguriDX / OpenUmiguri` 全部 **0 命中**。
**inonote 的版權與遊戲資產不能改成你的名** — 本倉庫是 fork / 改名專案，署名改的是開發者名稱，不是版權所有者。
