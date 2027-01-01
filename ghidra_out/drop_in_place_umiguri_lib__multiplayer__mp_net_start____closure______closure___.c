/* drop_in_place<umiguri_lib::multiplayer::mp_net_start::{{closure}}::{{closure}}> @ 0220a8b4 size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_start::{{closure}}::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_start::__closure__::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  close(*(int *)(param_1 + 0x80));
  plVar3 = *(long **)(param_1 + 0x78);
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
                    /* try { // try from 0220a8ec to 0220a8ef has its CatchHandler @ 0220a900 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  drop_in_place<tauri::app::AppHandle>(param_1);
  return;
}

