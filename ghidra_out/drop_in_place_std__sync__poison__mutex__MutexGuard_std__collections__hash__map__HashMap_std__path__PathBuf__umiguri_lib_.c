/* drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(umiguri_lib::archive::Sig,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>> @ 021dcfd8 size=112 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(umiguri_lib::archive::Sig,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
    */

void __rustcall
core::ptr::
drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(umiguri_lib::archive::Sig,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
          (int *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  
  if (((param_2 & 1) == 0) &&
     ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) {
    uVar4 = std::panicking::panic_count::is_zero_slow_path();
    if ((uVar4 & 1) == 0) {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  do {
    iVar1 = *param_1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar1 != 2) {
    return;
  }
  <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake();
  return;
}

