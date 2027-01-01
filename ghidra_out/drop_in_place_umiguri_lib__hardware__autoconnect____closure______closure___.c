/* drop_in_place<umiguri_lib::hardware::autoconnect::{{closure}}::{{closure}}> @ 0220a608 size=112 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::hardware::autoconnect::{{closure}}::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::hardware::autoconnect::__closure__::__closure__>(long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 0220a618 to 0220a61b has its CatchHandler @ 0220a680 */
  drop_in_place<tauri::app::AppHandle>();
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
                    /* try { // try from 0220a63c to 0220a63f has its CatchHandler @ 0220a678 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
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

