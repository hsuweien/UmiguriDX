/* drop_in_place<umiguri_lib::run::{{closure}}::{{closure}}> @ 022107ac size=68 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::run::{{closure}}::{{closure}}> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::run::__closure__::__closure__>(long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(param_1 + 0x1b0);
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
                    /* try { // try from 022107d8 to 022107df has its CatchHandler @ 022107f0 */
    alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x1b0);
  }
  drop_in_place<tauri::window::Window>(param_1);
  return;
}

