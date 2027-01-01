/* drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}::{{closure}}> @ 02166938 size=116 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}::{{closure}}>
    */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::__closure__::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 02166948 to 0216694b has its CatchHandler @ 021669b4 */
  drop_in_place<tauri::app::AppHandle>();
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
                    /* try { // try from 0216696c to 0216696f has its CatchHandler @ 021669ac */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x80),*(long *)(param_1 + 0x78),1);
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x98),*(long *)(param_1 + 0x90),1);
    return;
  }
  return;
}

