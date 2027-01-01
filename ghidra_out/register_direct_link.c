/* register_direct_link @ 02130b90 size=704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::register_direct_link */

void __rustcall
umiguri_lib::multiplayer::register_direct_link
          (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *local_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long *local_48;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  local_70 = (undefined8 *)__rustc::__rust_alloc(0x20,8);
  if (local_70 == (undefined8 *)0x0) {
                    /* try { // try from 02130cf0 to 02130cfb has its CatchHandler @ 02130ee4 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x20);
  }
  local_70[2] = 0;
  *(undefined4 *)(local_70 + 3) = param_7;
  pcStack_68 = (code *)0x0;
  local_70[1] = 1;
  *local_70 = 1;
  pcStack_78 = (code *)0x1;
  local_80 = (undefined8 *)0x1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  local_c0 = (long *)__rustc::__rust_alloc(0x20,8);
  if (local_c0 == (long *)0x0) {
                    /* try { // try from 02130d00 to 02130d0f has its CatchHandler @ 02130eb4 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x20);
  }
  lVar13 = *param_2;
  piVar1 = (int *)(lVar13 + 0x90);
  local_c0[1] = (long)pcStack_78;
  *local_c0 = (long)local_80;
  local_c0[3] = (long)pcStack_68;
  local_c0[2] = (long)local_70;
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar13 + 0x90);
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
    uVar9 = 0;
    cVar3 = *(char *)(lVar13 + 0x94);
  }
  else {
                    /* try { // try from 02130d14 to 02130d17 has its CatchHandler @ 02130e58 */
    uVar9 = std::panicking::panic_count::is_zero_slow_path();
    uVar9 = uVar9 ^ 1;
    cVar3 = *(char *)(lVar13 + 0x94);
  }
  if (cVar3 == '\0') {
    local_80 = &local_a0;
    pcStack_78 = _<&T_as_core::fmt::Display>::fmt;
    local_70 = &local_90;
    pcStack_68 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 02130d44 to 02130da7 has its CatchHandler @ 02130e78 */
    local_a0 = param_3;
    uStack_98 = param_4;
    local_90 = param_5;
    uStack_88 = param_6;
    alloc::fmt::format::format_inner(auStack_b8,&DAT_001e098f,&local_80);
    do {
      lVar12 = *local_c0;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_c0,0x10);
      if (bVar4) {
        *local_c0 = lVar12 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x2130e58);
      (*pcVar8)();
    }
    local_48 = (long *)hashbrown::map::HashMap<K,V,S,A>::insert(lVar13 + 0x98,auStack_b8,local_c0);
    if (local_48 != (long *)0x0) {
      do {
        lVar12 = *local_48;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *local_48 = lVar12 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar12 + -1 == 0) {
        DataMemoryBarrier(2,1);
        alloc::sync::Arc<T,A>::drop_slow(&local_48);
      }
    }
    if ((((uVar9 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar11 = std::panicking::panic_count::is_zero_slow_path(), (uVar11 & 1) == 0)) {
      *(undefined1 *)(lVar13 + 0x94) = 1;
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
    *param_1 = 0x8000000000000000;
    param_1[1] = local_c0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar10 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar7 = _UNK_00e994f4;
    uVar6 = _DAT_00e994de;
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 02130e48 to 02130e53 has its CatchHandler @ 02130e60 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1e);
    }
    uVar5 = CONCAT62(_UNK_00e994ee,_DAT_00e994ec);
    puVar10[1] = CONCAT26(_DAT_00e994ec,_UNK_00e994e6);
    *puVar10 = uVar6;
    *(undefined8 *)((long)puVar10 + 0x16) = uVar7;
    *(undefined8 *)((long)puVar10 + 0xe) = uVar5;
    if ((((uVar9 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar11 = std::panicking::panic_count::is_zero_slow_path(), (uVar11 & 1) == 0)) {
      *(undefined1 *)(lVar13 + 0x94) = 1;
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
                    /* try { // try from 02130df8 to 02130e43 has its CatchHandler @ 02130e58 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *param_1 = 0x1e;
    param_1[1] = puVar10;
    *(undefined1 *)(param_1 + 2) = 0x1e;
    *(undefined2 *)((long)param_1 + 0x15) = 0;
    *(undefined4 *)((long)param_1 + 0x11) = 0;
    do {
      lVar13 = *local_c0;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_c0,0x10);
      if (bVar4) {
        *local_c0 = lVar13 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar13 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(&local_c0);
    }
  }
  return;
}

