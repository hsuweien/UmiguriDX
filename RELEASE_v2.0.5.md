# UMIGURI.DX 2.0.5-261230

**開發者：hsuweien**（GitHub: [hsuweien/UmiguriDX](https://github.com/hsuweien/UmiguriDX)）
原專案：pingfanH / [UMIGURIDX/UmiguriDX](https://github.com/UMIGURIDX/UmiguriDX)（fork 自此，見 `OWNERSHIP.md`）

> 本 Release 是 **hsuweien 在原作者 2.0.4 停更版上優化的 2.0.5**。
> 遊戲本體（`main.js`）與 Rust 宿主與 2.0.4 逐位元組相同，優化只在
> `tauri-bridge.js`、guard 開發模式 patch 與資產層。詳見 `REVERSE_FILL.md`。

## 下載

| 檔案 | 大小 | SHA-256 |
|---|---|---|
| `UMIGURI.DX 2.0.5-261230.apk` | 292,541,029 B | `355288F29CD4475776CECAE4CDB6363301EEAA12222E77218BD24A4C1D5AF9F3` |
| `UMIGURI.DX 2.0.5-261230.ipa` | 290,123,861 B | `6560894133EA50CBE8B9DFAB752C51D7049AF4318CCCAD936ECDE9472084CB40` |

檔案日期：2026-12-30（APK 22:22、IPA 22:21）。

## 2.0.5 變更（相對 2.0.4 原版）

- **伺服器選擇**：可切換官方 `net.myumi.mapleshuzuko.site`（hitomiri）或自建
  `myumi.wifi89.duckdns.org`（wifi89），切換後全國對戰 / Co-op 跟著切；
  官方選項保留、可切回。切換寫入 `localStorage: umg_server_url_v1`。
- **設備認證繞過**：`guard::mode()` 寫死回傳 `"off"`（開發模式），不需綁定裝置。
- **主題**：`mate` 升 1.1.0（`backgroundUpdateFps: 30`、`bk_*` 9 層合成背景）；
  新增 `mate_plus`（CHUNITHM Mate PLUS）；新增 `stages/` 208 張舞台背景 +
  即時換圖 / 邊框 / 玩家資料備份。
- **前端優化**：`tauri-bridge.js` 7 處（`invoke` this 綁定、IPC 回退只用一次、
  佇列 `shift`、回調派發、GL 檢查只在 HUD 開啟時跑、預設日期 2026/12/31）。
- **資產**：`game.json` 改 API 域名 + `block_sleep: true`；23 個高品質
  `sounds/notes/*.wav`。

## 實機驗證（2026-12-31，Android 實體機）

- [x] 切換伺服器到 wifi89 後，全國對戰能排隊、能開房
- [x] Co-op 能招募、能進房
- [x] 切回官方 hitomiri 後仍可連（官方選項未被取代）
- [x] 設備認證已繞過（不需綁定裝置就能進遊戲）
- [x] mate_plus 主題、stages/ 舞台背景、邊框切換正常

## 誠實標註：Rust 模組未還原

GitHub 上的 `src-tauri/src/` 仍是 2.0.2（2026-09-27 `d4ee7ef9`）的程式碼，
缺 2.0.3~2.0.4 才新增的模組：`multiplayer.rs`、`diag_*`、`option_*`、`umg_*`、
`guard` 完整版（33 個 command，目前只還原 12 個）。直接拿 GitHub 源码重編
**會缺聯機、診斷、guard 完整版與 option 功能**。詳見 `RESTORE_AUDIT.md`。

本 Release 的 APK/IPA 是從 2.0.4 原版安裝包直接優化的二進制，
**不是**從 GitHub 源码編譯出來的。

## 授權提醒

原專案無 LICENSE。遊戲資產（inonote）版權不在 hsuweien 名下；
hsuweien 擁有的是 fork、優化與本 Release 的署名權。見 `OWNERSHIP.md`。
