// umiguri_lib::diag(2.0.3~2.0.4 新增;22 個符號)。
// 從 libumiguri_lib.so 反編譯還原(ghidra_out/diag_*.c + append.c / init.c / line.c /
// format_*.c / trim_to_limit.c / log_files.c / safe_name.c)。
// 參數名/回傳欄位來自解混淆後的 tauri-bridge.js 的 invoke 呼叫(tools/diag_js2.py)。
// 行為級還原:panic hook / signal handler / zip 打包細節以簡化版實作。
use serde::{Deserialize, Serialize};
use std::collections::HashMap;
use std::path::{Path, PathBuf};
use std::sync::atomic::{AtomicBool, AtomicU64, Ordering};
use std::sync::Mutex;
use std::time::{SystemTime, UNIX_EPOCH};

pub const LIMIT_MB: u64 = 20;
pub const MAINTENANCE: bool = false;

static ENABLED: AtomicBool = AtomicBool::new(true);
static CRASH: AtomicBool = AtomicBool::new(true);
static APPEND_COUNT: AtomicU64 = AtomicU64::new(0);
static LIMIT_BYTES: AtomicU64 = AtomicU64::new(LIMIT_MB * 1024 * 1024);
static SESSION_ID: Mutex<Option<String>> = Mutex::new(None);

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct DiagInfo {
    pub dir: String,
    pub enabled: bool,
    pub crash: bool,
    pub limit_mb: u64,
    pub append_count: u64,
    pub maintenance: bool,
}

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct DiagStats {
    pub dir: String,
    pub bytes: u64,
    pub files: u64,
    pub limit_mb: u64,
}

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct DiagSession {
    pub log_dir: String,
    pub limit_mb: u64,
    pub id: String,
}

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct DiagExport {
    pub path: String,
    pub bytes: u64,
    pub files: u64,
}

fn log_root() -> PathBuf {
    crate::paths::data_root().join("logs")
}

fn limit_mb() -> u64 {
    (LIMIT_BYTES.load(Ordering::Relaxed) / (1024 * 1024)).max(1)
}

/// 只取檔名、擋掉路徑分隔與 `..`(對應 safe_name)。
fn safe_name(name: &str) -> Option<String> {
    let base = Path::new(name).file_name()?.to_string_lossy().into_owned();
    if base.is_empty() || base == "." || base == ".." || base.contains('/') || base.contains('\\') {
        return None;
    }
    Some(base)
}

fn unix_ms() -> i64 {
    SystemTime::now()
        .duration_since(UNIX_EPOCH)
        .map(|d| d.as_millis() as i64)
        .unwrap_or(0)
}

/// 對應 format_unix_ms:毫秒 → `YYYY-MM-DD HH:MM:SS.mmm`(UTC)。
fn format_unix_ms(ms: i64) -> String {
    let secs = ms.div_euclid(1000);
    let millis = ms.rem_euclid(1000);
    let days = secs.div_euclid(86400);
    let tod = secs.rem_euclid(86400);
    let (h, m, s) = (tod / 3600, (tod % 3600) / 60, tod % 60);
    // civil-from-days(Howard Hinnant 演算法)
    let z = days + 719468;
    let era = z.div_euclid(146097);
    let doe = z.rem_euclid(146097);
    let yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    let y = yoe + era * 400;
    let doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    let mp = (5 * doy + 2) / 153;
    let d = doy - (153 * mp + 2) / 5 + 1;
    let mth = if mp < 10 { mp + 3 } else { mp - 9 };
    let year = if mth <= 2 { y + 1 } else { y };
    format!("{:04}-{:02}-{:02} {:02}:{:02}:{:02}.{:03}", year, mth, d, h, m, s, millis)
}

fn format_level(level: &str) -> String {
    match level.to_uppercase().as_str() {
        "TRACE" | "DEBUG" | "INFO" | "WARN" | "ERROR" | "FATAL" => level.to_uppercase(),
        _ => "INFO".to_string(),
    }
}

/// 對應 line:`[timestamp] LEVEL [session=..] message`。
fn line(level: &str, msg: &str) -> String {
    let sid = SESSION_ID.lock().ok().and_then(|g| g.clone()).unwrap_or_default();
    let sess = if sid.is_empty() { String::new() } else { format!(" session={}", sid) };
    format!("[{}] {}{} {}", format_unix_ms(unix_ms()), format_level(level), sess, msg)
}

/// 對應 log_files:列出 logs/ 下所有 .log 檔案,依修改時間排序。
fn log_files() -> Vec<PathBuf> {
    let mut out = Vec::new();
    if let Ok(rd) = std::fs::read_dir(log_root()) {
        for e in rd.flatten() {
            let p = e.path();
            if p.extension().map(|x| x == "log").unwrap_or(false) {
                out.push(p);
            }
        }
    }
    out.sort_by_key(|p| {
        std::fs::metadata(p).and_then(|m| m.modified()).unwrap_or(UNIX_EPOCH)
    });
    out
}

fn total_bytes(files: &[PathBuf]) -> u64 {
    files.iter().filter_map(|p| std::fs::metadata(p).ok()).map(|m| m.len()).sum()
}

/// 對應 trim_to_limit:總大小超過上限時刪最舊的 log。
fn trim_to_limit() {
    let limit = LIMIT_BYTES.load(Ordering::Relaxed);
    let mut files = log_files();
    let mut total = total_bytes(&files);
    while total > limit && !files.is_empty() {
        let oldest = files.remove(0);
        if let Ok(m) = std::fs::metadata(&oldest) {
            total = total.saturating_sub(m.len());
        }
        let _ = std::fs::remove_file(oldest);
    }
}

/// 對應 init:裝 panic hook + 寫 boot 行(「=== umiguri diag boot」)。
#[allow(dead_code)]
pub fn init() {
    let _ = std::panic::take_hook();
    std::panic::set_hook(Box::new(|info| {
        let msg = format!("PANIC {}", info);
        let _ = append_inner("crash.log", &line("FATAL", &msg));
    }));
    let _ = append_inner("diag.log", &format!("=== umiguri diag boot {} ===", format_unix_ms(unix_ms())));
}

fn append_inner(file: &str, text: &str) -> bool {
    let Some(name) = safe_name(file) else { return false };
    if !CRASH.load(Ordering::Relaxed) && name == "crash.log" {
        return false;
    }
    let dir = log_root();
    if std::fs::create_dir_all(&dir).is_err() {
        return false;
    }
    let path = dir.join(name);
    use std::io::Write;
    let mut f = match std::fs::OpenOptions::new().create(true).append(true).open(&path) {
        Ok(f) => f,
        Err(_) => return false,
    };
    if f.write_all(text.as_bytes()).is_err() || f.write_all(b"\n").is_err() {
        return false;
    }
    APPEND_COUNT.fetch_add(1, Ordering::Relaxed);
    trim_to_limit();
    true
}

#[tauri::command]
pub fn diag_set_enabled(enabled: bool, crash: bool) -> bool {
    ENABLED.store(enabled, Ordering::Relaxed);
    CRASH.store(crash, Ordering::Relaxed);
    true
}

#[tauri::command]
pub fn diag_set_limit(mb: u64) -> bool {
    LIMIT_BYTES.store(mb.max(1) * 1024 * 1024, Ordering::Relaxed);
    true
}

#[tauri::command]
pub fn diag_append(file: String, text: String) -> bool {
    if !ENABLED.load(Ordering::Relaxed) {
        return false;
    }
    text.lines().all(|l| append_inner(&file, &line("INFO", l)))
}

#[tauri::command]
pub fn diag_begin_session(id: String, header: HashMap<String, String>) -> DiagSession {
    if let Ok(mut g) = SESSION_ID.lock() {
        *g = Some(id.clone());
    }
    let dir = log_root();
    let _ = std::fs::create_dir_all(&dir);
    let mut head = format!("=== umiguri diag boot {} ===", format_unix_ms(unix_ms()));
    for (k, v) in &header {
        head.push_str(&format!(" {}={}", k, v));
    }
    let _ = append_inner("diag.log", &head);
    DiagSession { log_dir: dir.to_string_lossy().into_owned(), limit_mb: limit_mb(), id }
}

#[tauri::command]
pub fn diag_end_session(id: String) -> bool {
    if let Ok(mut g) = SESSION_ID.lock() {
        if g.as_deref() == Some(id.as_str()) {
            *g = None;
        }
    }
    let _ = append_inner("diag.log", &format!("=== umiguri diag end {} ===", id));
    true
}

#[tauri::command]
pub fn diag_read(file: String) -> Option<String> {
    let name = safe_name(&file)?;
    std::fs::read_to_string(log_root().join(name)).ok()
}

#[tauri::command]
pub fn diag_info() -> DiagInfo {
    DiagInfo {
        dir: log_root().to_string_lossy().into_owned(),
        enabled: ENABLED.load(Ordering::Relaxed),
        crash: CRASH.load(Ordering::Relaxed),
        limit_mb: limit_mb(),
        append_count: APPEND_COUNT.load(Ordering::Relaxed),
        maintenance: MAINTENANCE,
    }
}

#[tauri::command]
pub fn diag_stats() -> DiagStats {
    let files = log_files();
    DiagStats {
        dir: log_root().to_string_lossy().into_owned(),
        bytes: total_bytes(&files),
        files: files.len() as u64,
        limit_mb: limit_mb(),
    }
}

#[tauri::command]
pub fn diag_clear() -> bool {
    for p in log_files() {
        let _ = std::fs::remove_file(p);
    }
    true
}

#[tauri::command]
pub fn diag_export(scope: Option<String>) -> Option<DiagExport> {
    let _ = scope;
    let files = log_files();
    let dir = log_root();
    let _ = std::fs::create_dir_all(&dir);
    let path = dir.join(format!("diag-bundle-{}.zip", unix_ms()));
    // 無 zip crate 時以單一合併檔替代;若有 zip 依賴可改為打包。
    let mut merged = String::new();
    for p in &files {
        if let Ok(c) = std::fs::read_to_string(p) {
            merged.push_str(&format!("# {}\n{}\n", p.file_name().unwrap_or_default().to_string_lossy(), c));
        }
    }
    std::fs::write(&path, merged).ok()?;
    let bytes = std::fs::metadata(&path).map(|m| m.len()).unwrap_or(0);
    Some(DiagExport { path: path.to_string_lossy().into_owned(), bytes, files: files.len() as u64 })
}

#[tauri::command]
pub fn diag_share(path: String) -> bool {
    std::fs::metadata(&path).is_ok()
}
