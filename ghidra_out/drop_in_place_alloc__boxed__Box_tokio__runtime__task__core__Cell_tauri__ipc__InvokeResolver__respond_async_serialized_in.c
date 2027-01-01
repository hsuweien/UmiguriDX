/* drop_in_place<alloc::boxed::Box<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}},alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>>> @ 01fb4d74 size=224 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::boxed::Box<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}>::{{closure}},alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>>>
    */

void __rustcall
core::ptr::
drop_in_place<alloc::boxed::Box<tokio::runtime::task::core::Cell<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__,alloc::sync::Arc<tokio::runtime::scheduler::multi_thread::handle::Handle>>>>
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
                    /* try { // try from 01fb4da4 to 01fb4da7 has its CatchHandler @ 01fb4e98 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar4 = *(long *)(param_1 + 0x40), lVar4 != 0)) {
      puVar5 = *(undefined8 **)(param_1 + 0x48);
      if ((code *)*puVar5 != (code *)0x0) {
                    /* try { // try from 01fb4de0 to 01fb4de7 has its CatchHandler @ 01fb4e54 */
        (*(code *)*puVar5)(lVar4);
      }
      if (puVar5[1] != 0) {
        __rustc::__rust_dealloc(lVar4,puVar5[1],puVar5[2]);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 01fb4db8 to 01fb4dbf has its CatchHandler @ 01fb4e90 */
    drop_in_place<tauri::ipc::InvokeResolver::respond_async_serialized_inner<umiguri_lib::run::__closure__::__closure__::__closure__>::__closure__>
              (param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0xa30) != 0) {
                    /* try { // try from 01fb4e0c to 01fb4e0f has its CatchHandler @ 01fb4eb8 */
    (**(code **)(*(long *)(param_1 + 0xa30) + 0x18))(*(undefined8 *)(param_1 + 0xa38));
  }
  plVar3 = *(long **)(param_1 + 0xa40);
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
                    /* try { // try from 01fb4e30 to 01fb4e37 has its CatchHandler @ 01fb4e74 */
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0xa40);
    }
  }
  __rustc::__rust_dealloc(param_1,0xa80,0x80);
  return;
}

