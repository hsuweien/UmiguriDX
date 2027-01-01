/* drop_in_place<tokio::task::spawn::spawn_inner<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}}>::{{closure}}> @ 021694e4 size=180 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::task::spawn::spawn_inner<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}}>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::task::spawn::spawn_inner<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x840) == '\0') {
                    /* try { // try from 0216953c to 02169543 has its CatchHandler @ 021695dc */
    drop_in_place<umiguri_lib::run::__closure__::__closure__::__closure__>(param_1 + 0x158);
                    /* try { // try from 02169544 to 0216954b has its CatchHandler @ 021695a8 */
    drop_in_place<tauri::webview::Webview>(param_1 + 0x10);
    plVar3 = *(long **)(param_1 + 0x150);
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02169568 to 0216956f has its CatchHandler @ 02169598 */
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x150);
    }
  }
  else {
    if (*(char *)(param_1 + 0x840) != '\x03') {
      return;
    }
                    /* try { // try from 02169504 to 0216950b has its CatchHandler @ 02169610 */
    drop_in_place<umiguri_lib::run::__closure__::__closure__::__closure__>(param_1 + 0x4c8);
                    /* try { // try from 0216950c to 02169513 has its CatchHandler @ 021695b0 */
    drop_in_place<tauri::webview::Webview>(param_1 + 0x10);
    plVar3 = *(long **)(param_1 + 0x150);
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02169530 to 02169537 has its CatchHandler @ 021695a0 */
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x150);
    }
  }
  if (*(long *)(param_1 + 0x138) == 0) {
    return;
  }
  __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x140),*(long *)(param_1 + 0x138),1);
  return;
}

