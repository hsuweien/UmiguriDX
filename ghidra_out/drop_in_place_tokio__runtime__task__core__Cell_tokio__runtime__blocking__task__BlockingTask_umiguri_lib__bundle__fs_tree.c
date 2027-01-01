/* drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_tree_sig::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>> @ 02072c0c size=264 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_tree_sig::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_tree_sig::__closure__::__closure__>,tokio::runtime::blocking::schedule::BlockingSchedule>>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  
  plVar5 = *(long **)(param_1 + 0x20);
  if (plVar5 != (long *)0x0) {
    do {
      lVar6 = *plVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *plVar5 = lVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar6 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02072c40 to 02072c43 has its CatchHandler @ 02072d34 */
      alloc::sync::Arc<T,A>::drop_slow();
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    if (*(long *)(param_1 + 0x40) == 0) {
      lVar6 = *(long *)(param_1 + 0x48);
      if (lVar6 == 0) goto LAB_02072cbc;
      lVar3 = *(long *)(param_1 + 0x50);
      goto LAB_02072cb4;
    }
    lVar3 = *(long *)(param_1 + 0x50);
    if (lVar3 == 0) goto LAB_02072cbc;
    puVar7 = *(undefined8 **)(param_1 + 0x58);
    if ((code *)*puVar7 != (code *)0x0) {
                    /* try { // try from 02072c8c to 02072c93 has its CatchHandler @ 02072d14 */
      (*(code *)*puVar7)(lVar3);
    }
    lVar6 = puVar7[1];
    if (lVar6 == 0) goto LAB_02072cbc;
    uVar4 = puVar7[2];
  }
  else {
    if (((*(int *)(param_1 + 0x38) != 0) ||
        (lVar6 = *(long *)(param_1 + 0x40), lVar6 == -0x8000000000000000)) || (lVar6 == 0))
    goto LAB_02072cbc;
    lVar3 = *(long *)(param_1 + 0x48);
LAB_02072cb4:
    uVar4 = 1;
  }
  __rustc::__rust_dealloc(lVar3,lVar6,uVar4);
LAB_02072cbc:
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 02072ccc to 02072ccf has its CatchHandler @ 02072d54 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  plVar5 = *(long **)(param_1 + 0x80);
  if (plVar5 != (long *)0x0) {
    do {
      lVar6 = *plVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *plVar5 = lVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar6 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow((undefined8 *)(param_1 + 0x80));
      return;
    }
  }
  return;
}

