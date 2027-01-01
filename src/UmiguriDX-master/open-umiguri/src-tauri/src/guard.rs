// 設備認證 guard(2.0.3~2.0.4 新增的 umiguri_lib::guard 模組)。
// 2.0.5 開發模式: mode() 寫死回傳 "off"(對應原 .so 的單一指令 patch:
// guard::mode() 入口 @0x20ecb14, b -> cbz, 直接跳過 UMG_GUARD_MODE 讀取)。
// 回填時不要把設備認證加回來(見 AGENTS.md / REVERSE_FILL.md)。
#[tauri::command]
pub fn guard_mode() -> String {
    "off".to_string()
}

#[tauri::command]
pub fn guard_status() -> serde_json::Value {
    serde_json::json!({ "mode": "off", "device_key": "", "verified": false })
}

#[tauri::command]
pub fn guard_accept_lease() -> bool {
    true
}

#[tauri::command]
pub fn device_key() -> String {
    String::new()
}

#[tauri::command]
pub fn verify_lease() -> bool {
    true
}
