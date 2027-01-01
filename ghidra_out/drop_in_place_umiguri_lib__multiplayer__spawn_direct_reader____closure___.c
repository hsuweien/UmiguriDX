/* drop_in_place<umiguri_lib::multiplayer::spawn_direct_reader::{{closure}}> @ 022106d0 size=128 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::spawn_direct_reader::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::spawn_direct_reader::__closure__>(long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  close(*(int *)(param_1 + 0xb0));
                    /* try { // try from 022106e8 to 022106ef has its CatchHandler @ 02210750 */
  drop_in_place<tauri::app::AppHandle>(param_1);
  if (*(long *)(param_1 + 0x78) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x80),*(long *)(param_1 + 0x78),1);
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x98),*(long *)(param_1 + 0x90),1);
  }
  plVar3 = *(long **)(param_1 + 0xa8);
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
    alloc::sync::Arc<T,A>::drop_slow((undefined8 *)(param_1 + 0xa8));
    return;
  }
  return;
}

