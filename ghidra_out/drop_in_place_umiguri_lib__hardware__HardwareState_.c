/* drop_in_place<umiguri_lib::hardware::HardwareState> @ 020a9588 size=260 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::hardware::HardwareState> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::hardware::HardwareState>(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)*param_1;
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
                    /* try { // try from 020a95b4 to 020a95bb has its CatchHandler @ 020a96a4 */
    alloc::sync::Arc<T,A>::drop_slow(param_1);
  }
  lVar4 = param_1[5];
  if ((lVar4 != -0x8000000000000000) && (lVar4 != 0)) {
    __rustc::__rust_dealloc(param_1[6],lVar4,1);
  }
  plVar3 = (long *)param_1[1];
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
                    /* try { // try from 020a95fc to 020a95ff has its CatchHandler @ 020a969c */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  plVar3 = (long *)param_1[2];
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
                    /* try { // try from 020a9620 to 020a9623 has its CatchHandler @ 020a9694 */
    alloc::sync::Arc<T,A>::drop_slow();
  }
  plVar3 = (long *)param_1[3];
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
                    /* try { // try from 020a9644 to 020a9647 has its CatchHandler @ 020a968c */
    alloc::sync::Arc<T,A>::drop_slow();
  }
                    /* try { // try from 020a9648 to 020a964f has its CatchHandler @ 020a9740 */
  drop_in_place<std::sync::poison::mutex::Mutex<core::option::Option<std::thread::join_handle::JoinHandle<()>>>>
            (param_1 + 8);
                    /* try { // try from 020a9650 to 020a9657 has its CatchHandler @ 020a9738 */
  drop_in_place<std::sync::poison::mutex::Mutex<core::option::Option<std::thread::join_handle::JoinHandle<()>>>>
            (param_1 + 0xc);
  lVar4 = param_1[0x11];
  if ((lVar4 != -0x8000000000000000) && (lVar4 != 0)) {
    __rustc::__rust_dealloc(param_1[0x12],lVar4,1);
    return;
  }
  return;
}

