/* drop_in_place<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}}> @ 02103a88 size=180 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x680) == '\0') {
                    /* try { // try from 02103ae0 to 02103ae7 has its CatchHandler @ 02103b80 */
    drop_in_place<umiguri_lib::run::__closure__::__closure__::__closure__>(param_1 + 0x148);
                    /* try { // try from 02103ae8 to 02103aef has its CatchHandler @ 02103b4c */
    drop_in_place<tauri::webview::Webview>(param_1);
    plVar3 = *(long **)(param_1 + 0x140);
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
                    /* try { // try from 02103b0c to 02103b13 has its CatchHandler @ 02103b3c */
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x140);
    }
  }
  else {
    if (*(char *)(param_1 + 0x680) != '\x03') {
      return;
    }
                    /* try { // try from 02103aa8 to 02103aaf has its CatchHandler @ 02103bb4 */
    drop_in_place<umiguri_lib::run::__closure__::__closure__::__closure__>(param_1 + 0x3e0);
                    /* try { // try from 02103ab0 to 02103ab7 has its CatchHandler @ 02103b54 */
    drop_in_place<tauri::webview::Webview>(param_1);
    plVar3 = *(long **)(param_1 + 0x140);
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
                    /* try { // try from 02103ad4 to 02103adb has its CatchHandler @ 02103b44 */
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x140);
    }
  }
  if (*(long *)(param_1 + 0x128) == 0) {
    return;
  }
  __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x130),*(long *)(param_1 + 0x128),1);
  return;
}

