/* drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>> @ 02072a9c size=240 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::__closure__::__closure__>,tokio::runtime::blocking::schedule::BlockingSchedule>>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  
  plVar3 = *(long **)(param_1 + 0x20);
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
                    /* try { // try from 02072ad0 to 02072ad3 has its CatchHandler @ 02072bb4 */
      alloc::sync::Arc<T,A>::drop_slow();
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    if ((*(long *)(param_1 + 0x40) != 0) && (lVar4 = *(long *)(param_1 + 0x48), lVar4 != 0)) {
      puVar5 = *(undefined8 **)(param_1 + 0x50);
      if ((code *)*puVar5 != (code *)0x0) {
                    /* try { // try from 02072b18 to 02072b1f has its CatchHandler @ 02072b8c */
        (*(code *)*puVar5)(lVar4);
      }
      if (puVar5[1] != 0) {
        __rustc::__rust_dealloc(lVar4,puVar5[1],puVar5[2]);
      }
    }
  }
  else if (*(int *)(param_1 + 0x38) == 0) {
    if (*(long *)(param_1 + 0x40) != 3) {
                    /* try { // try from 02072af4 to 02072af7 has its CatchHandler @ 02072bac */
      drop_in_place<umiguri_lib::run::__closure__::__closure__>();
    }
  }
  if (*(long *)(param_1 + 0x158) != 0) {
                    /* try { // try from 02072b44 to 02072b47 has its CatchHandler @ 02072bd4 */
    (**(code **)(*(long *)(param_1 + 0x158) + 0x18))(*(undefined8 *)(param_1 + 0x160));
  }
  plVar3 = *(long **)(param_1 + 0x168);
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
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x168);
      return;
    }
  }
  return;
}

