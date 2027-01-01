/* mp_net_set_room_key @ 021305f8 size=676 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_set_room_key */

void __rustcall
umiguri_lib::multiplayer::mp_net_set_room_key
          (undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5,
          long *param_6,long *param_7,ulong param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar11 = *param_2;
  piVar1 = (int *)(lVar11 + 0x20);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
      param_8 = param_8 & 0xffffffff;
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar11 + 0x20);
      break;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar8 = 0;
    cVar3 = *(char *)(lVar11 + 0x24);
  }
  else {
                    /* try { // try from 02130728 to 02130733 has its CatchHandler @ 021308a0 */
    param_8 = param_8 & 0xffffffff;
    uVar8 = std::panicking::panic_count::is_zero_slow_path();
    uVar8 = uVar8 ^ 1;
    cVar3 = *(char *)(lVar11 + 0x24);
  }
  if (cVar3 == '\0') {
    lStack_78 = param_3[1];
    local_80 = *param_3;
    local_70 = param_3[2];
    if ((param_8 & 1) == 0) {
      param_9 = 0;
    }
                    /* try { // try from 02130760 to 0213076b has its CatchHandler @ 021308ac */
    hashbrown::map::HashMap<K,V,S,A>::insert(lVar11 + 0x28,&local_80,param_9);
    if ((((uVar8 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar10 = std::panicking::panic_count::is_zero_slow_path(), (uVar10 & 1) == 0)) {
      *(undefined1 *)(lVar11 + 0x24) = 1;
    }
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    lVar11 = *param_7;
    *param_1 = 0x8000000000000000;
    if ((lVar11 != -0x8000000000000000) && (lVar11 != 0)) {
      __rustc::__rust_dealloc(param_7[1],lVar11,1);
    }
    param_3 = param_5;
    if (*param_6 != 0) {
      __rustc::__rust_dealloc(param_6[1],*param_6,1);
    }
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar9 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar7 = _UNK_00e995f7;
    uVar6 = _DAT_00e995e1;
    if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 02130890 to 0213089b has its CatchHandler @ 021308c8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1e);
    }
    uVar5 = CONCAT62(_UNK_00e995f1,_DAT_00e995ef);
    puVar9[1] = CONCAT26(_DAT_00e995ef,_UNK_00e995e9);
    *puVar9 = uVar6;
    *(undefined8 *)((long)puVar9 + 0x16) = uVar7;
    *(undefined8 *)((long)puVar9 + 0xe) = uVar5;
    if ((((uVar8 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar10 = std::panicking::panic_count::is_zero_slow_path(), (uVar10 & 1) == 0)) {
      *(undefined1 *)(lVar11 + 0x24) = 1;
    }
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 2) {
                    /* try { // try from 02130804 to 0213088b has its CatchHandler @ 021308a0 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    lVar11 = *param_7;
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *param_1 = 0x1e;
    param_1[1] = puVar9;
    *(undefined1 *)(param_1 + 2) = 0x1e;
    *(undefined2 *)((long)param_1 + 0x15) = 0;
    *(undefined4 *)((long)param_1 + 0x11) = 0;
    if ((lVar11 != -0x8000000000000000) && (lVar11 != 0)) {
      __rustc::__rust_dealloc(param_7[1],lVar11,1);
    }
    if (*param_6 != 0) {
      __rustc::__rust_dealloc(param_6[1],*param_6,1);
    }
    if (*param_5 != 0) {
      __rustc::__rust_dealloc(param_5[1],*param_5,1);
    }
  }
  if (*param_3 != 0) {
    __rustc::__rust_dealloc(param_3[1],*param_3,1);
  }
  return;
}

