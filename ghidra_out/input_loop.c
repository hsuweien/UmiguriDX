/* input_loop @ 020c9bb0 size=1272 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::input_loop */

void __rustcall umiguri_lib::hardware::input_loop(undefined8 param_1,long *param_2,long *param_3)

{
  char cVar1;
  undefined *puVar2;
  long *plVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long *local_128;
  long *local_120;
  char local_118 [8];
  undefined8 local_110 [3];
  char cStack_f1;
  undefined8 local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  byte local_d0;
  undefined8 local_c0;
  long *plStack_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined1 local_a0;
  
  local_128 = param_2;
  local_120 = param_3;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  plVar7 = (long *)__rustc::__rust_alloc_zeroed(0x26,1);
  puVar2 = PTR_GLOBAL_PANIC_COUNT_02491410;
  if (plVar7 == (long *)0x0) {
                    /* try { // try from 020ca0b0 to 020ca0bb has its CatchHandler @ 020ca0d4 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x26);
  }
  plVar15 = plVar7;
  if ((char)param_3[2] != '\0') {
    uVar6 = 0;
    puVar11 = (undefined8 *)((ulong)local_118 | 1);
    do {
      plVar3 = local_128;
      plVar9 = local_128 + 2;
      do {
        if ((int)*plVar9 != 0) {
          ClearExclusiveLocal();
          plVar7 = (long *)<std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::
                           lock_contended(local_128 + 2);
          break;
        }
        cVar1 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar4) {
          *(int *)plVar9 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((*(ulong *)puVar2 & 0x7fffffffffffffff) == 0) {
        uVar5 = 0;
        local_a0 = 0;
        cVar1 = *(char *)((long)plVar3 + 0x14);
      }
      else {
        plVar7 = (long *)std::panicking::panic_count::is_zero_slow_path(plVar7);
        uVar5 = (uint)plVar7 ^ 1;
        local_a0 = (undefined1)uVar5;
        cVar1 = *(char *)((long)plVar3 + 0x14);
      }
      if (cVar1 != '\0') {
                    /* try { // try from 020ca02c to 020ca04f has its CatchHandler @ 020ca144 */
        local_a8 = plVar9;
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  (&DAT_00e9745d,0x2b,&local_a8,
                   &
                   PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<umiguri_lib::hardware::mapping::LedOrder>>>_02439ea0
                   ,&PTR_s_src_hardware_mod_rs_02439b90);
      }
      if (*(char *)((long)plVar3 + 0x15) != '\x01') {
                    /* try { // try from 020ca054 to 020ca057 has its CatchHandler @ 020ca0c0 */
        if ((((uVar5 & 1) == 0) && ((*(ulong *)puVar2 & 0x7fffffffffffffff) != 0)) &&
           (uVar10 = std::panicking::panic_count::is_zero_slow_path(plVar7), (uVar10 & 1) == 0)) {
          *(undefined1 *)((long)plVar3 + 0x14) = 1;
        }
        do {
          lVar14 = *plVar9;
          cVar1 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar4) {
            *(int *)plVar9 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((int)lVar14 == 2) {
                    /* try { // try from 020c9f24 to 020c9f2b has its CatchHandler @ 020ca0c0 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar9);
        }
        break;
      }
                    /* try { // try from 020c9c70 to 020c9c7f has its CatchHandler @ 020ca104 */
      local_110[0] = anyhow::error::_<impl_anyhow::Error>::msg
                               (&anon_f62b03319300c3ba281e5f793f7ff6f5_105_llvm_7723267163924275956,
                                0x1d);
      local_118[0] = '\x01';
      if ((((uVar5 & 1) == 0) && ((*(ulong *)puVar2 & 0x7fffffffffffffff) != 0)) &&
         (uVar10 = std::panicking::panic_count::is_zero_slow_path(), (uVar10 & 1) == 0)) {
        *(undefined1 *)((long)plVar3 + 0x14) = 1;
      }
      do {
        lVar14 = *plVar9;
        cVar1 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar4) {
          *(int *)plVar9 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar14 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar9);
      }
      if (local_118[0] == '\x01') {
        uVar6 = uVar6 + 1;
        if (0x1e < uVar6) {
                    /* try { // try from 020c9f30 to 020c9f8f has its CatchHandler @ 020ca0e8 */
          std::io::stdio::_eprint(&DAT_00e972d2,99);
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          lVar14 = __rustc::__rust_alloc_zeroed(0x26,1);
          if (lVar14 == 0) {
LAB_020ca090:
                    /* try { // try from 020ca090 to 020ca09b has its CatchHandler @ 020ca0e8 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0x26);
          }
          local_f0 = 0x26;
          local_e0 = 0x26;
          lStack_e8 = lVar14;
          tauri::Emitter::emit(&local_a8,param_1,&DAT_00e972c9,9,&local_f0);
          if ((char)local_a8 != '\"') {
            core::ptr::drop_in_place<tauri::error::Error>(&local_a8);
          }
          if (local_118[0] != '\0') {
                    /* try { // try from 020c9f98 to 020c9fa3 has its CatchHandler @ 020ca0c0 */
            anyhow::error::_<impl_core::ops::drop::Drop_for_anyhow::Error>::drop(local_110);
          }
          break;
        }
                    /* try { // try from 020c9cc4 to 020c9cd3 has its CatchHandler @ 020ca0e4 */
        uVar5 = std::thread::functions::sleep(0);
        plVar7 = (long *)(ulong)uVar5;
      }
      else {
        lStack_e8 = puVar11[1];
        local_f0 = *puVar11;
        uStack_d8 = puVar11[3];
        local_e0 = puVar11[2];
        local_d0 = *(byte *)(puVar11 + 4);
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        plVar7 = (long *)__rustc::__rust_alloc_zeroed(0x26,1);
        if (plVar7 == (long *)0x0) goto LAB_020ca090;
        uVar10 = 1;
        do {
          if (uVar10 == 0x20) {
            uVar13 = 0x20;
            cVar1 = uStack_d8._7_1_;
          }
          else {
            if (0x1f < uVar10 - 1) {
                    /* WARNING: Subroutine does not return */
              core::panicking::panic_bounds_check
                        (uVar10 - 1,0x20,&PTR_s_src_hardware_protocol_rs_02439ce0);
            }
            uVar13 = uVar10 + 1;
            cVar1 = (&cStack_f1)[uVar10];
          }
          if (cVar1 != '\0') {
            lVar14 = 0x21;
            if ((uVar10 & 1) != 0) {
              lVar14 = 0x1f;
            }
            uVar8 = lVar14 - uVar10;
            if (0x25 < uVar8) {
                    /* try { // try from 020ca068 to 020ca08b has its CatchHandler @ 020ca118 */
                    /* WARNING: Subroutine does not return */
              core::panicking::panic_bounds_check(uVar8,0x26,&PTR_s_src_hardware_mod_rs_02439ba8);
            }
            *(undefined1 *)((long)plVar7 + uVar8) = 1;
          }
          bVar4 = uVar10 != 0x20;
          uVar10 = uVar13;
        } while (bVar4);
        if ((local_d0 & 1) != 0) {
          *(undefined1 *)(plVar7 + 4) = 1;
        }
        if ((local_d0 >> 1 & 1) != 0) {
          *(undefined1 *)((long)plVar7 + 0x21) = 1;
        }
        if ((local_d0 >> 2 & 1) != 0) {
          *(undefined1 *)((long)plVar7 + 0x22) = 1;
        }
        if ((local_d0 >> 3 & 1) != 0) {
          *(undefined1 *)((long)plVar7 + 0x23) = 1;
        }
        if ((local_d0 >> 4 & 1) != 0) {
          *(undefined1 *)((long)plVar7 + 0x24) = 1;
        }
        if ((local_d0 >> 5 & 1) != 0) {
          *(undefined1 *)((long)plVar7 + 0x25) = 1;
        }
        if ((((*plVar7 == *plVar15 && plVar7[1] == plVar15[1]) && plVar7[2] == plVar15[2]) &&
            plVar7[3] == plVar15[3]) &&
            *(long *)((long)plVar7 + 0x1e) == *(long *)((long)plVar15 + 0x1e)) {
                    /* try { // try from 020c9e84 to 020c9e93 has its CatchHandler @ 020ca0dc */
          std::thread::functions::sleep(0);
          plVar7 = (long *)__rustc::__rust_dealloc(plVar7,0x26,1);
          uVar6 = 0;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          plVar9 = (long *)__rustc::__rust_alloc(0x26,1);
          if (plVar9 == (long *)0x0) {
                    /* try { // try from 020ca0a0 to 020ca0ab has its CatchHandler @ 020ca0e0 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0x26);
          }
          lVar14 = *plVar7;
          lVar17 = plVar7[3];
          lVar16 = plVar7[2];
          uVar12 = *(undefined8 *)((long)plVar7 + 0x1e);
          plVar9[1] = plVar7[1];
          *plVar9 = lVar14;
          plVar9[3] = lVar17;
          plVar9[2] = lVar16;
          *(undefined8 *)((long)plVar9 + 0x1e) = uVar12;
          __rustc::__rust_dealloc(plVar15,0x26,1);
          local_c0 = 0x26;
          local_b0 = 0x26;
                    /* try { // try from 020c9e04 to 020c9e43 has its CatchHandler @ 020ca0f8 */
          plStack_b8 = plVar7;
          tauri::Emitter::emit(&local_a8,param_1,&DAT_00e972c9,9,&local_c0);
          if ((char)local_a8 != '\"') {
            core::ptr::drop_in_place<tauri::error::Error>(&local_a8);
          }
          uVar6 = std::thread::functions::sleep(0);
          plVar7 = (long *)(ulong)uVar6;
          uVar6 = 0;
          plVar15 = plVar9;
        }
      }
      if (local_118[0] != '\0') {
                    /* try { // try from 020c9eb0 to 020c9efb has its CatchHandler @ 020ca0f0 */
        plVar7 = (long *)anyhow::error::_<impl_core::ops::drop::Drop_for_anyhow::Error>::drop
                                   (local_110);
      }
    } while ((char)local_120[2] != '\0');
  }
  __rustc::__rust_dealloc(plVar15,0x26,1);
  do {
    lVar14 = *local_120;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(local_120,0x10);
    if (bVar4) {
      *local_120 = lVar14 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar14 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 020c9fd0 to 020c9fd7 has its CatchHandler @ 020ca0cc */
    alloc::sync::Arc<T,A>::drop_slow(&local_120);
  }
  do {
    lVar14 = *local_128;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(local_128,0x10);
    if (bVar4) {
      *local_128 = lVar14 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar14 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 020c9ff4 to 020c9ffb has its CatchHandler @ 020ca0c4 */
    alloc::sync::Arc<T,A>::drop_slow(&local_128);
  }
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_1);
  return;
}

