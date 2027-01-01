/* drop_in_place<umiguri_lib::multiplayer::mp_net_connect::{{closure}}::{{closure}}> @ 02165acc size=160 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_connect::{{closure}}::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_connect::__closure__::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 02165adc to 02165ae3 has its CatchHandler @ 02165b74 */
  drop_in_place<tauri::app::AppHandle>(param_1 + 0x10);
  plVar3 = *(long **)(param_1 + 0xe8);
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
                    /* try { // try from 02165b04 to 02165b07 has its CatchHandler @ 02165b6c */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x90),*(long *)(param_1 + 0x88),1);
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xa8),*(long *)(param_1 + 0xa0),1);
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xc0),*(long *)(param_1 + 0xb8),1);
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xd8),*(long *)(param_1 + 0xd0),1);
    return;
  }
  return;
}

