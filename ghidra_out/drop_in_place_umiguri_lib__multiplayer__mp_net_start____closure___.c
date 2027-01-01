/* drop_in_place<umiguri_lib::multiplayer::mp_net_start::{{closure}}> @ 022103e0 size=120 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_start::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_start::__closure__>(long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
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
                    /* try { // try from 0221040c to 0221040f has its CatchHandler @ 02210458 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  close(*(int *)(param_1 + 0x88));
                    /* try { // try from 02210418 to 0221041f has its CatchHandler @ 02210474 */
  drop_in_place<tauri::app::AppHandle>(param_1);
  plVar3 = *(long **)(param_1 + 0x80);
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
    alloc::sync::Arc<T,A>::drop_slow((undefined8 *)(param_1 + 0x80));
    return;
  }
  return;
}

