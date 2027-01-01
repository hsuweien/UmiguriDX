/* start @ 021f8c98 size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::led_server::start */

void __rustcall
umiguri_lib::hardware::led_server::start
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long *param_5,
          long *param_6,long *param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *local_38;
  long *local_30;
  long *local_28;
  long *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  do {
    lVar3 = *param_7;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_7,0x10);
    if (bVar2) {
      *param_7 = lVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  local_8 = param_7;
  local_28 = param_6;
  local_30 = param_5;
  local_38 = param_4;
  if (lVar3 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 021f8cd0 to 021f8cd7 has its CatchHandler @ 021f8d64 */
    alloc::sync::Arc<T,A>::drop_slow(&local_8);
  }
  do {
    lVar3 = *local_28;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
    if (bVar2) {
      *local_28 = lVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar3 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 021f8cf4 to 021f8cfb has its CatchHandler @ 021f8d5c */
    alloc::sync::Arc<T,A>::drop_slow(&local_28);
  }
  do {
    lVar3 = *local_30;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
    if (bVar2) {
      *local_30 = lVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar3 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 021f8d18 to 021f8d1f has its CatchHandler @ 021f8d54 */
    alloc::sync::Arc<T,A>::drop_slow(&local_30);
  }
  do {
    lVar3 = *local_38;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
    if (bVar2) {
      *local_38 = lVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar3 + -1 == 0) {
    DataMemoryBarrier(2,1);
    alloc::sync::Arc<T,A>::drop_slow(&local_38);
  }
  return;
}

