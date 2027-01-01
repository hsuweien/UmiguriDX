/* drop_in_place<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}},alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>> @ 020767f0 size=224 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}},alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__,alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  
  plVar3 = *(long **)(param_1 + 0x20);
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
                    /* try { // try from 02076820 to 02076823 has its CatchHandler @ 020768f8 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar4 = *(long *)(param_1 + 0x40), lVar4 != 0)) {
      puVar5 = *(undefined8 **)(param_1 + 0x48);
      if ((code *)*puVar5 != (code *)0x0) {
                    /* try { // try from 0207685c to 02076863 has its CatchHandler @ 020768d0 */
        (*(code *)*puVar5)(lVar4);
      }
      if (puVar5[1] != 0) {
        __rustc::__rust_dealloc(lVar4,puVar5[1],puVar5[2]);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 02076834 to 0207683b has its CatchHandler @ 020768f0 */
    drop_in_place<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__>
              (param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x880) != 0) {
                    /* try { // try from 02076888 to 0207688b has its CatchHandler @ 02076918 */
    (**(code **)(*(long *)(param_1 + 0x880) + 0x18))(*(undefined8 *)(param_1 + 0x888));
  }
  plVar3 = *(long **)(param_1 + 0x890);
  if (plVar3 != (long *)0x0) {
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
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x890);
      return;
    }
  }
  return;
}

