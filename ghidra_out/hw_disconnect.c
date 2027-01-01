/* hw_disconnect @ 020ca1c0 size=1048 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::hw_disconnect */

undefined8 __rustcall umiguri_lib::hardware::hw_disconnect(long param_1)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  char *local_f8;
  long lStack_f0;
  undefined8 local_e8;
  char **local_b8;
  code *local_b0;
  long local_68;
  long local_60;
  long lStack_58;
  
                    /* try { // try from 020ca1e8 to 020ca1ef has its CatchHandler @ 020ca65c */
  plVar6 = (long *)tauri::state::StateManager::try_get
                             (*(long *)(*(long *)(param_1 + 0x68) + 0x1218) + 0x10);
  if (plVar6 == (long *)0x0) {
    local_f8 = "umiguri_lib::hardware::HardwareState";
    lStack_f0 = 0x24;
    local_b8 = &local_f8;
    local_b0 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 020ca450 to 020ca46f has its CatchHandler @ 020ca65c */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_fmt
              (anon_f62b03319300c3ba281e5f793f7ff6f5_542_llvm_7723267163924275956,&local_b8,
               &anon_9664887ec6887eb1b4a7962444aa6f9b_337_llvm_6259376714473482996);
  }
  ppcVar1 = (char **)(plVar6 + 8);
  *(undefined1 *)(plVar6[1] + 0x10) = 0;
  do {
    if (*(int *)ppcVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (plVar6 + 8);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
    cVar2 = *(char *)((long)plVar6 + 0x44);
    lVar10 = local_68;
  }
  else {
    bVar4 = std::panicking::panic_count::is_zero_slow_path();
    bVar4 = bVar4 ^ 1;
    cVar2 = *(char *)((long)plVar6 + 0x44);
    lVar10 = local_68;
  }
  if (cVar2 != '\0') {
    local_b0._1_7_ = (undefined7)((ulong)local_b0 >> 8);
    local_b0 = (code *)CONCAT71(local_b0._1_7_,bVar4);
                    /* try { // try from 020ca484 to 020ca4a7 has its CatchHandler @ 020ca648 */
    local_b8 = ppcVar1;
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed
              (&DAT_00e9745d,0x2b,&local_b8,
               &
               PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439f00
               ,&PTR_s_src_hardware_mod_rs_02439bd8);
  }
  local_68 = plVar6[9];
  plVar6[9] = 0;
  if (local_68 != 0) {
    lStack_58 = plVar6[0xb];
    local_60 = plVar6[10];
                    /* try { // try from 020ca250 to 020ca257 has its CatchHandler @ 020ca60c */
    auVar11 = std::thread::lifecycle::JoinInner<T>::join(&local_68);
    puVar9 = auVar11._8_8_;
    lVar7 = auVar11._0_8_;
    lVar10 = local_68;
    if (lVar7 != 0) {
      if ((code *)*puVar9 != (code *)0x0) {
                    /* try { // try from 020ca26c to 020ca273 has its CatchHandler @ 020ca5f0 */
        (*(code *)*puVar9)(lVar7);
      }
      lVar10 = local_68;
      if (puVar9[1] != 0) {
        __rustc::__rust_dealloc(lVar7,puVar9[1],puVar9[2]);
        lVar10 = local_68;
      }
    }
  }
  local_68 = lVar10;
  if ((((bVar4 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar8 = std::panicking::panic_count::is_zero_slow_path(), (uVar8 & 1) == 0)) {
    *(undefined1 *)((long)plVar6 + 0x44) = 1;
  }
  do {
    iVar5 = *(int *)ppcVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 == 2) {
                    /* try { // try from 020ca4ac to 020ca4df has its CatchHandler @ 020ca65c */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar6 + 8);
  }
  lVar10 = *plVar6;
  ppcVar1 = (char **)(lVar10 + 0x10);
  do {
    if (*(int *)ppcVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar10 + 0x10);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (*(char *)(lVar10 + 0x14) != '\0') {
      bVar4 = 0;
LAB_020ca4f4:
      local_b0 = (code *)CONCAT71(local_b0._1_7_,bVar4);
                    /* try { // try from 020ca4fc to 020ca51f has its CatchHandler @ 020ca634 */
      local_b8 = ppcVar1;
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                (&DAT_00e9745d,0x2b,&local_b8,
                 &
                 PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<umiguri_lib::hardware::mapping::LedOrder>>>_02439ea0
                 ,&PTR_s_src_hardware_mod_rs_02439bf0);
    }
    *(undefined1 *)(lVar10 + 0x15) = 0;
  }
  else {
    iVar5 = std::panicking::panic_count::is_zero_slow_path();
    if (*(char *)(lVar10 + 0x14) != '\0') {
      bVar4 = (byte)iVar5 ^ 1;
      goto LAB_020ca4f4;
    }
    *(undefined1 *)(lVar10 + 0x15) = 0;
    if (iVar5 == 0) goto LAB_020ca2f0;
  }
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) {
    uVar8 = std::panicking::panic_count::is_zero_slow_path();
    if ((uVar8 & 1) == 0) {
      *(undefined1 *)(lVar10 + 0x14) = 1;
    }
  }
LAB_020ca2f0:
  do {
    iVar5 = *(int *)ppcVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 == 2) {
                    /* try { // try from 020ca524 to 020ca52b has its CatchHandler @ 020ca65c */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(ppcVar1);
  }
  ppcVar1 = (char **)(plVar6 + 4);
  do {
    if (*(int *)ppcVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 020ca5c8 to 020ca5cf has its CatchHandler @ 020ca5ec */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (plVar6 + 4);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
    cVar2 = *(char *)((long)plVar6 + 0x24);
  }
  else {
                    /* try { // try from 020ca530 to 020ca533 has its CatchHandler @ 020ca5ec */
    bVar4 = std::panicking::panic_count::is_zero_slow_path();
    bVar4 = bVar4 ^ 1;
    cVar2 = *(char *)((long)plVar6 + 0x24);
  }
  if (cVar2 != '\0') {
    local_b0._1_7_ = (undefined7)((ulong)local_b0 >> 8);
    local_b0 = (code *)CONCAT71(local_b0._1_7_,bVar4);
                    /* try { // try from 020ca548 to 020ca56b has its CatchHandler @ 020ca620 */
    local_b8 = ppcVar1;
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed
              (&DAT_00e9745d,0x2b,&local_b8,
               &
               PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439ee0
               ,&PTR_s_src_hardware_mod_rs_02439c08);
  }
  lVar10 = plVar6[5];
  if ((lVar10 != -0x8000000000000000) && (lVar10 != 0)) {
    __rustc::__rust_dealloc(plVar6[6],lVar10,1);
  }
  plVar6[5] = -0x8000000000000000;
  if ((((bVar4 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar8 = std::panicking::panic_count::is_zero_slow_path(), (uVar8 & 1) == 0)) {
    *(undefined1 *)((long)plVar6 + 0x24) = 1;
  }
  do {
    iVar5 = *(int *)ppcVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *(int *)ppcVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 == 2) {
                    /* try { // try from 020ca570 to 020ca5bf has its CatchHandler @ 020ca65c */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar6 + 4);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  lStack_f0 = __rustc::__rust_alloc_zeroed(0x26,1);
  if (lStack_f0 != 0) {
    local_f8 = (char *)0x26;
    local_e8 = 0x26;
                    /* try { // try from 020ca39c to 020ca407 has its CatchHandler @ 020ca65c */
    tauri::Emitter::emit(&local_b8,param_1,&DAT_00e972c9,9,&local_f8);
    if ((char)local_b8 != '\"') {
      core::ptr::drop_in_place<tauri::error::Error>(&local_b8);
    }
    status(&local_b8,plVar6);
    tauri::Emitter::emit(&local_f8,param_1,&DAT_00e972b6,0xd,&local_b8);
    if ((char)local_f8 != '\"') {
      core::ptr::drop_in_place<tauri::error::Error>(&local_f8);
    }
    core::ptr::drop_in_place<tauri::app::AppHandle>(param_1);
    return 1;
  }
                    /* try { // try from 020ca5d4 to 020ca5df has its CatchHandler @ 020ca65c */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,0x26);
}

