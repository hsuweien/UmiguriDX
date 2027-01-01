# Rust 反編譯報告（Ghidra 11.4.2）

> 工具鏈：JDK 21.0.6 (Temurin, portable) + Ghidra 11.4.2 (headless)
> 目標：`work/libumiguri_lib.so`（2.0.5 arm64-v8a，40,464,712 B）
> 腳本：`tools/ghidra_export.py`（Jython 2，取 `umiguri_lib::*` 符號 → 反編譯 C）
> 產出：`ghidra_out/` 316 個 `.c`（542 次反編譯去重後）

## 模組分組（316 個唯一函數）

| 模組 | 函數數 | 說明 |
|---|---|---|
| `option` | 42 | 音訊選項、WAV 解碼、UGC 選項 |
| `multiplayer` | 23 | `mp_net_*` P2P/中繼、房間金鑰、direct/relay reader |
| `run` | 14 | Tauri `run()` / `inner` 啟動鏈 |
| `guard` | 10 | 設備認證（`mode`、`guard_status`、`device_key`、`verify_lease`…） |
| `bundle` | 10 | APK/IPA 內嵌 bundle 讀取（`apk_*`、`apk_list`、`apk_open`…） |
| `hardware` | 7 | `hw_*` 讀卡機 |
| `theme` | 4 | `active_theme_id`、主題讀寫 |
| `handshake` | 2 | 握手 |
| `fs` | 2 | 檔案系統 |
| `archive` / `stats` / `diag` / `paths` | 各 1 | |
| root / 泛型包裝 | 198 | `drop_in_place`、closure、泛型實例（非模組邏輯） |

## 關鍵驗證

- **`guard::mode` @ `0x21ecb14`（size 20）**：反編譯直接返回 `&DAT_01e6afe7`，長度 3 → 字串 `"off"`。
  這與二進制 diff 的 `b → cbz` patch 完全吻合：你的 2.0.5 開發模式繞過就是這 20 字節。
- **`multiplayer::mp_net_start` @ `0x212e130`（size 2156）**：含 `socket` 呼叫，P2P 連線邏輯內建。
- **`theme::active_theme_id` @ `0x2180cf0`**：讀 `/config/theme.json`，主題切換走檔案。

## 還原程度

- ✅ **有反編譯 C**：316 個函數，含地址/大小/呼叫關係
- ❌ **還不是 `.rs`**：Ghidra 輸出是 C 偽碼，Rust 型別（`String`、`Vec<u8>`、enum）需人工/LLM 轉回 `.rs`
- ❌ **未重編**：`src-tauri/src/` 仍是 2.0.2 的 16 個檔案 + 假 `guard.rs`

## 下一步

1. 挑 `guard`（10）+ `theme`（4）+ `fs`（2）先轉 `.rs`（小、易驗證）
2. 再轉 `multiplayer`（23）、`option`（42）
3. 裝 Rust toolchain 後 `cargo build` 驗證
