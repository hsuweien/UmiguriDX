# 前端 8 處改動 → src/host/ 對應表（2.0.4 → 2.0.5）

比對方法：`tools/deobf11.mjs` 解混淆兩版 `tauri-bridge.js`（`extracted/orig_2.0.4/`、`extracted/yours_2.0.5/`），
再用 `tools/stmt_diff2.py` 逐 statement diff（1,254 vs 1,256 個 statement，ratio 0.992032）。
`main.css`、mediapipe、texture-codecs 兩版完全相同；`main.js`（遊戲本體）SHA-256 完全相同。

## 對應表

| # | 混淆函數 | src/host/ 位置 | 2.0.4 | 2.0.5（你的） |
|---|---|---|---|---|
| 1 | `_0x41bd4d`（`window.__TAURI__.core.invoke`） | `src/host/core/invoke.js:3-6` | 直接取 `window.__TAURI__.core.invoke` | 包成 `function(){ return window.__TAURI__.core.invoke.apply(window.__TAURI__.core, arguments); }` 修 `this` 綁定 |
| 2 | `_0x279118`（`fs_read` 整包回退） | `src/host/core/protocol.js`（2.0.4 版的 `ipcReadAll`，GitHub 2.0.2 沒有） | 成功後 `_0x1c31eb = 'ipc'`（永久鎖死走 IPC） | 拿掉賦值，訊息改「單次IPC」 |
| 3 | `_0x194044`（`fs_read` range 回退） | 同上（2.0.4 版的 `ipcRange`，GitHub 2.0.2 沒有） | `_0x1c31eb = 'ipc'` | 拿掉賦值 |
| 4 | `_0x306550`（握手預設表 `h1`） | `src/host/bridge/handshake.js`（`defaultHandshake`） | `T: "2026/10/29"` | `T: "2026/12/31"` |
| 5 | `_0x42b621`（上限 120 的佇列 push） | `src/host/platform/frame-rate.js`（2.0.3+ 新增，GitHub 2.0.2 沒有；`_0x406c56` = `installFrameRateLimiter`） | `push` 後 `splice(0, len-120)` | `if (len >= 120) shift(); push()` |
| 6 | `_0xaa54b9`（RAF 回調派發） | 同上（`installFrameRateLimiter` 的 `dispatch`） | `Array.from(map.entries())` + `clear()` + for-of | `forEach` 收集到 `_0xumgCb` 陣列、逐一釋放（`_0xumgCb[i] = null`）再呼叫 |
| 7 | `_0x5b7aa1`（GL 統計） | `src/host/platform/textures-dxt.js`（`installGlStats`，GitHub 2.0.2 沒有） | 每 25 次 upload 都跑 `getParameter` 檢查 | 加 `window.__umgDiagHudOn &&` 前綴，只在 HUD 開啟時跑 |
| 8 | `_0x4b0e44`（診斷面板） | `src/host/keypanel/panel.js`（`renderDiagPanel`，2.0.3+ 新增，GitHub 2.0.2 沒有） | 標題「实时状态」 | 標題「实时状态 [2.0.5]」 |
| 9 | boot 區塊（`_0x3d8954` 呼叫處） | `src/host/main.js`（`whenPageReady`） | `__umgBuildTag = "2.0.4"`、`build || "2.0.4"`、版本走 `tryInvoke('app_version')` | 三處改 `2.0.5`；版本直接寫死 `window.__umgAppVersion = '2.0.5'`（不再 invoke） |
| 10 | `index.html` | `src/host/index.html` | `<script src="tauri-bridge.js"></script>` | 加 `<div id="umg_v205" style="display:none">205</div>` + `?v=205h` 破快取 |

## 關鍵結論

- GitHub 2.0.2 的 `src/host/` **沒有** `#2、#3、#5、#6、#7、#8` 的函數
  （`protocol.js` 只有 `fetchBlock`/`sizeOf`/`rangeFileInner`/`exact`/`diagLog`，沒有 `fs_read` IPC 回退；
  沒有 `frame-rate.js`、沒有 GL 統計、沒有診斷面板）。
- 所以直接套 2.0.2 會**丟掉 2.0.3~2.0.4 的整個 IPC 回退層、幀率限制器、GL 統計、診斷面板**，
  光改這 8 處不夠 — 還要把 2.0.4 的這些函數整段移植進來（見 `REVERSE_FILL.md`）。
- 能直接改的只有 `#1`（`invoke.js`）與 `#4`（`handshake.js` 的 `T` 日期）與 `#10`（`index.html`）與 `#9` 的版本字串。
