/* drop_in_place<umiguri_lib::multiplayer::mp_net_probe::{{closure}}::{{closure}}> @ 021659bc size=148 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_probe::{{closure}}::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_probe::__closure__::__closure__>
          (long *param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)param_1[0xc];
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
                    /* try { // try from 021659e8 to 021659eb has its CatchHandler @ 02165a50 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
  }
  if (param_1[6] != 0) {
    __rustc::__rust_dealloc(param_1[7],param_1[6],1);
  }
  if (param_1[9] != 0) {
    __rustc::__rust_dealloc(param_1[10],param_1[9],1);
    return;
  }
  return;
}

