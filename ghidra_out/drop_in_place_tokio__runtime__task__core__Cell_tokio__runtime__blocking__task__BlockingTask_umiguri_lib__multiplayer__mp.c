/* drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>> @ 0207361c size=272 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}::{{closure}}>,tokio::runtime::blocking::schedule::BlockingSchedule>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::Cell<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::multiplayer::mp_net_relay_connect::__closure__::__closure__>,tokio::runtime::blocking::schedule::BlockingSchedule>>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  plVar4 = *(long **)(param_1 + 0x20);
  if (plVar4 != (long *)0x0) {
    do {
      lVar5 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar5 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02073650 to 02073653 has its CatchHandler @ 02073754 */
      alloc::sync::Arc<T,A>::drop_slow();
    }
  }
  if (*(int *)(param_1 + 0x38) != 1) {
    if (*(int *)(param_1 + 0x38) == 0) {
      if (*(long *)(param_1 + 0x40) != 3) {
                    /* try { // try from 02073674 to 02073677 has its CatchHandler @ 0207374c */
        drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::__closure__::__closure__>();
      }
    }
    goto LAB_020736d4;
  }
  if (*(long *)(param_1 + 0x40) == 0) {
    lVar5 = *(long *)(param_1 + 0x48);
    if ((lVar5 == -0x8000000000000000) || (lVar5 == 0)) goto LAB_020736d4;
    lVar7 = *(long *)(param_1 + 0x50);
    uVar3 = 1;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x50);
    if (lVar7 == 0) goto LAB_020736d4;
    puVar6 = *(undefined8 **)(param_1 + 0x58);
    if ((code *)*puVar6 != (code *)0x0) {
                    /* try { // try from 02073698 to 0207369f has its CatchHandler @ 0207372c */
      (*(code *)*puVar6)(lVar7);
    }
    lVar5 = puVar6[1];
    if (lVar5 == 0) goto LAB_020736d4;
    uVar3 = puVar6[2];
  }
  __rustc::__rust_dealloc(lVar7,lVar5,uVar3);
LAB_020736d4:
  if (*(long *)(param_1 + 0x108) != 0) {
                    /* try { // try from 020736e4 to 020736e7 has its CatchHandler @ 02073774 */
    (**(code **)(*(long *)(param_1 + 0x108) + 0x18))(*(undefined8 *)(param_1 + 0x110));
  }
  plVar4 = *(long **)(param_1 + 0x118);
  if (plVar4 != (long *)0x0) {
    do {
      lVar5 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar5 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(param_1 + 0x118);
      return;
    }
  }
  return;
}

