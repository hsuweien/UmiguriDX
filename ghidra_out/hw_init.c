/* hw_init @ 020caaa8 size=2180 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::hw_init */

undefined8 __rustcall
umiguri_lib::hardware::hw_init
          (void *param_1,ulong param_2,undefined8 param_3,long *param_4,ulong param_5)

{
  long ******pppppplVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long *******ppppppplVar5;
  long ******pppppplVar6;
  code *pcVar7;
  undefined1 uVar8;
  byte bVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  int __flags;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined2 local_194 [2];
  long local_190;
  long *******local_188;
  long ******pppppplStack_180;
  long local_178;
  long *******local_170;
  long ******pppppplStack_168;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long *plStack_108;
  long *local_100;
  long *******local_f0;
  long ******pppppplStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long *local_88 [5];
  
                    /* try { // try from 020caae0 to 020cacb7 has its CatchHandler @ 020cb4d4 */
  uVar20 = param_3;
  plVar14 = param_4;
  plVar11 = (long *)tauri::state::StateManager::try_get
                              (*(long *)(*(long *)((long)param_1 + 0x68) + 0x1218) + 0x10);
  puVar4 = PTR_GLOBAL_PANIC_COUNT_02491410;
  if (plVar11 == (long *)0x0) {
    local_f0 = (long *******)0xe954f9;
    pppppplStack_e8 = (long ******)0x24;
    local_170 = (long *******)&local_f0;
    pppppplStack_168 = (long ******)_<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 020cb05c to 020cb07b has its CatchHandler @ 020cb4d4 */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_fmt
              (anon_f62b03319300c3ba281e5f793f7ff6f5_542_llvm_7723267163924275956,&local_170,
               &anon_9664887ec6887eb1b4a7962444aa6f9b_337_llvm_6259376714473482996);
  }
  lVar19 = *param_4;
  if (lVar19 != -0x8000000000000000) {
    uVar8 = mapping::LedOrder::parse(param_4[1],param_4[2]);
    lVar21 = plVar11[2];
    pppppplVar1 = (long ******)(lVar21 + 0x10);
    do {
      if (*(int *)pppppplVar1 != 0) {
        ClearExclusiveLocal();
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (lVar21 + 0x10);
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
      if (bVar3) {
        *(int *)pppppplVar1 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((*(ulong *)puVar4 & 0x7fffffffffffffff) == 0) {
      if (*(char *)(lVar21 + 0x14) != '\0') {
        bVar9 = 0;
LAB_020cb140:
        pppppplStack_168 = (long ******)CONCAT71(pppppplStack_168._1_7_,bVar9);
                    /* try { // try from 020cb148 to 020cb16b has its CatchHandler @ 020cb4ac */
        local_170 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  (&DAT_00e9745d,0x2b,&local_170,
                   &
                   PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<umiguri_lib::hardware::mapping::LedOrder>>>_02439ec0
                   ,&PTR_s_src_hardware_mod_rs_02439c68);
      }
      *(undefined1 *)(lVar21 + 0x15) = uVar8;
      uVar13 = *(ulong *)puVar4;
joined_r0x020cb0e4:
      if ((uVar13 & 0x7fffffffffffffff) != 0) {
        uVar13 = std::panicking::panic_count::is_zero_slow_path();
        if ((uVar13 & 1) == 0) {
          *(undefined1 *)(lVar21 + 0x14) = 1;
        }
      }
    }
    else {
      iVar10 = std::panicking::panic_count::is_zero_slow_path();
      if (*(char *)(lVar21 + 0x14) != '\0') {
        bVar9 = (byte)iVar10 ^ 1;
        goto LAB_020cb140;
      }
      *(undefined1 *)(lVar21 + 0x15) = uVar8;
      if (iVar10 != 0) {
        uVar13 = *(ulong *)puVar4;
        goto joined_r0x020cb0e4;
      }
    }
    do {
      iVar10 = *(int *)pppppplVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
      if (bVar3) {
        *(int *)pppppplVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar10 == 2) {
                    /* try { // try from 020cb170 to 020cb183 has its CatchHandler @ 020cb4d4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
    }
  }
  if ((param_5 & 1) != 0) {
    lVar21 = *plVar11;
    pppppplVar1 = (long ******)(lVar21 + 0x10);
    do {
      if (*(int *)pppppplVar1 != 0) {
        ClearExclusiveLocal();
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (lVar21 + 0x10);
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
      if (bVar3) {
        *(int *)pppppplVar1 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((*(ulong *)puVar4 & 0x7fffffffffffffff) == 0) {
      bVar9 = 0;
      cVar2 = *(char *)(lVar21 + 0x14);
    }
    else {
      bVar9 = std::panicking::panic_count::is_zero_slow_path();
      bVar9 = bVar9 ^ 1;
      cVar2 = *(char *)(lVar21 + 0x14);
    }
    if (cVar2 != '\0') {
      pppppplStack_168._1_7_ = (undefined7)((ulong)pppppplStack_168 >> 8);
      pppppplStack_168 = (long ******)CONCAT71(pppppplStack_168._1_7_,bVar9);
                    /* try { // try from 020cb114 to 020cb137 has its CatchHandler @ 020cb498 */
      local_170 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                (&DAT_00e9745d,0x2b,&local_170,
                 &
                 PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<umiguri_lib::hardware::mapping::LedOrder>>>_02439ea0
                 ,&PTR_s_src_hardware_mod_rs_02439c80);
    }
    if (*(char *)(lVar21 + 0x15) == '\x01') {
      if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
         (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
        *(undefined1 *)(lVar21 + 0x14) = 1;
      }
      do {
        iVar10 = *(int *)pppppplVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar10 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
      }
    }
    else {
      if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
         (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
        *(undefined1 *)(lVar21 + 0x14) = 1;
      }
      do {
        __flags = (int)uVar20;
        iVar10 = *(int *)pppppplVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar10 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
      }
      _<tauri_runtime_wry::Context<T>as_core::clone::Clone>::clone
                ((__fn *)&local_f0,param_1,__flags,plVar14);
      plVar14 = *(long **)((long)param_1 + 0x68);
      do {
        lVar21 = *plVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar3) {
          *plVar14 = lVar21 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar21 < 0) goto LAB_020cb31c;
      plVar12 = *(long **)((long)param_1 + 0x70);
      do {
        lVar21 = *plVar12;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar3) {
          *plVar12 = lVar21 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar21 < 0) goto LAB_020cb31c;
      local_110 = local_90;
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      uStack_118 = uStack_98;
      uStack_120 = uStack_a0;
      local_88[0] = (long *)0x8000000000000000;
      pppppplStack_168 = pppppplStack_e8;
      local_170 = local_f0;
      uStack_158 = uStack_d8;
      local_160 = local_e0;
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      uStack_138 = uStack_b8;
      uStack_140 = uStack_c0;
      plStack_108 = plVar14;
      local_100 = plVar12;
      std::thread::lifecycle::spawn_unchecked(&local_f0,local_88,0);
      if (local_f0 == (long *******)0x0) {
        local_f0 = (long *******)pppppplStack_e8;
                    /* try { // try from 020cb2f8 to 020cb31b has its CatchHandler @ 020cb3a0 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  (&DAT_00e97303,0x16,&local_f0,&PTR_drop_in_place<std::io::error::Error>_02439e60,
                   &PTR_anon_f62b03319300c3ba281e5f793f7ff6f5_58_llvm_7723267163924275956_02439bc0);
      }
      core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(&local_f0);
    }
  }
  pppppplVar1 = (long ******)(plVar11 + 0xc);
  do {
    if (*(int *)pppppplVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 020cb2c8 to 020cb2ef has its CatchHandler @ 020cb4d4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (plVar11 + 0xc);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
    if (bVar3) {
      *(int *)pppppplVar1 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((*(ulong *)puVar4 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar2 = *(char *)((long)plVar11 + 100);
  }
  else {
    bVar9 = std::panicking::panic_count::is_zero_slow_path();
    bVar9 = bVar9 ^ 1;
    cVar2 = *(char *)((long)plVar11 + 100);
  }
  if (cVar2 != '\0') {
    pppppplStack_168._1_7_ = (undefined7)((ulong)pppppplStack_168 >> 8);
    pppppplStack_168 = (long ******)CONCAT71(pppppplStack_168._1_7_,bVar9);
                    /* try { // try from 020cb090 to 020cb0b3 has its CatchHandler @ 020cb4c0 */
    local_170 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed
              (&DAT_00e9745d,0x2b,&local_170,
               &
               PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439f00
               ,&PTR_s_src_hardware_mod_rs_02439c98);
  }
  plVar14 = plVar11 + 0xd;
  if (*plVar14 == 0) {
    if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
       (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
      *(undefined1 *)((long)plVar11 + 100) = 1;
    }
    do {
      iVar10 = *(int *)pppppplVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
      if (bVar3) {
        *(int *)pppppplVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar10 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar11 + 0xc);
    }
    local_194[0] = (undefined2)param_3;
    local_f0 = (long *******)local_194;
    if ((param_2 & 1) == 0) {
      local_194[0] = 0x1f9a;
    }
    pppppplStack_e8 = (long ******)<u16_as_core::fmt::Display>::fmt;
                    /* try { // try from 020cadac to 020cadbf has its CatchHandler @ 020cb4d4 */
    alloc::fmt::format::format_inner(&local_170,&DAT_001e85fb,&local_f0);
    lVar21 = local_160;
    pppppplVar6 = pppppplStack_168;
    ppppppplVar5 = local_170;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    plVar12 = (long *)__rustc::__rust_alloc(0x18,8);
    if (plVar12 == (long *)0x0) {
                    /* try { // try from 020cb188 to 020cb193 has its CatchHandler @ 020cb47c */
                    /* WARNING: Subroutine does not return */
      alloc::alloc::handle_alloc_error(8,0x18);
    }
    *(undefined1 *)(plVar12 + 2) = 1;
    plVar12[1] = 1;
    *plVar12 = 1;
    do {
      lVar15 = *plVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *plVar12 = lVar15 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    local_88[0] = plVar12;
    if (lVar15 < 0) {
LAB_020cb31c:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x20cb320);
      (*pcVar7)();
    }
    plVar16 = (long *)*plVar11;
    do {
      lVar15 = *plVar16;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar3) {
        *plVar16 = lVar15 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar15 < 0) goto LAB_020cb31c;
    lVar15 = *plVar11;
    plVar16 = (long *)plVar11[2];
    do {
      lVar17 = *plVar16;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar3) {
        *plVar16 = lVar17 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar17 < 0) goto LAB_020cb31c;
    lVar17 = plVar11[2];
    plVar16 = (long *)plVar11[3];
    do {
      lVar18 = *plVar16;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar3) {
        *plVar16 = lVar18 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar18 < 0) goto LAB_020cb31c;
                    /* try { // try from 020cae5c to 020cae6b has its CatchHandler @ 020cb3b4 */
    led_server::start(&local_190,pppppplVar6,lVar21,plVar12,lVar15,lVar17,plVar11[3]);
    if (local_190 == 1) {
      local_170 = (long *******)&local_f0;
      local_f0 = local_188;
      pppppplStack_168 = (long ******)PTR_fmt_02491418;
                    /* try { // try from 020cae90 to 020cae9f has its CatchHandler @ 020cb388 */
      std::io::stdio::_eprint(&DAT_00e97337,&local_170);
                    /* try { // try from 020caea4 to 020caeab has its CatchHandler @ 020cb398 */
      anyhow::error::_<impl_core::ops::drop::Drop_for_anyhow::Error>::drop(&local_f0);
    }
    else if (local_188 != (long *******)0x0) {
      local_160 = local_178;
      pppppplStack_168 = pppppplStack_180;
      local_170 = local_188;
      do {
        if (*(int *)pppppplVar1 != 0) {
          ClearExclusiveLocal();
                    /* try { // try from 020cb32c to 020cb333 has its CatchHandler @ 020cb350 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (plVar11 + 0xc);
          break;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((*(ulong *)puVar4 & 0x7fffffffffffffff) == 0) {
        bVar9 = 0;
        cVar2 = *(char *)((long)plVar11 + 100);
      }
      else {
                    /* try { // try from 020cb1f4 to 020cb1f7 has its CatchHandler @ 020cb350 */
        bVar9 = std::panicking::panic_count::is_zero_slow_path();
        bVar9 = bVar9 ^ 1;
        cVar2 = *(char *)((long)plVar11 + 100);
      }
      if (cVar2 != '\0') {
        uVar13 = (ulong)pppppplStack_e8 >> 8;
        pppppplStack_e8 = (long ******)CONCAT71((int7)uVar13,bVar9);
                    /* try { // try from 020cb20c to 020cb22f has its CatchHandler @ 020cb420 */
        local_f0 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  (&DAT_00e9745d,0x2b,&local_f0,
                   &
                   PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439f00
                   ,&PTR_s_src_hardware_mod_rs_02439cb0);
      }
      if (*plVar14 != 0) {
                    /* try { // try from 020caf00 to 020caf07 has its CatchHandler @ 020cb35c */
        core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(plVar14);
      }
      plVar11[0xe] = (long)pppppplStack_180;
      *plVar14 = (long)local_188;
      plVar11[0xf] = local_178;
      if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
         (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
        *(undefined1 *)((long)plVar11 + 100) = 1;
      }
      do {
        iVar10 = *(int *)pppppplVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar10 == 2) {
                    /* try { // try from 020cb238 to 020cb23f has its CatchHandler @ 020cb398 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar11 + 0xc);
      }
      pppppplVar1 = (long ******)(plVar11 + 0x10);
      do {
        if (*(int *)pppppplVar1 != 0) {
          ClearExclusiveLocal();
                    /* try { // try from 020cb33c to 020cb343 has its CatchHandler @ 020cb348 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (plVar11 + 0x10);
          break;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((*(ulong *)puVar4 & 0x7fffffffffffffff) == 0) {
        bVar9 = 0;
        cVar2 = *(char *)((long)plVar11 + 0x84);
      }
      else {
                    /* try { // try from 020cb244 to 020cb247 has its CatchHandler @ 020cb348 */
        bVar9 = std::panicking::panic_count::is_zero_slow_path();
        bVar9 = bVar9 ^ 1;
        cVar2 = *(char *)((long)plVar11 + 0x84);
      }
      if (cVar2 != '\0') {
        pppppplStack_168._1_7_ = (undefined7)((ulong)pppppplStack_168 >> 8);
        pppppplStack_168 = (long ******)CONCAT71(pppppplStack_168._1_7_,bVar9);
                    /* try { // try from 020cb25c to 020cb27f has its CatchHandler @ 020cb3e4 */
        local_170 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  (&DAT_00e9745d,0x2b,&local_170,
                   &
                   PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439ee0
                   ,&PTR_s_src_hardware_mod_rs_02439cc8);
      }
      lVar15 = plVar11[0x11];
      if ((lVar15 != -0x8000000000000000) && (lVar15 != 0)) {
        __rustc::__rust_dealloc(plVar11[0x12],lVar15,1);
      }
      plVar11[0x13] = lVar21;
      plVar11[0x11] = (long)ppppppplVar5;
      plVar11[0x12] = (long)pppppplVar6;
      if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
         (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
        *(undefined1 *)((long)plVar11 + 0x84) = 1;
      }
      do {
        iVar10 = *(int *)pppppplVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
        if (bVar3) {
          *(int *)pppppplVar1 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar10 == 2) {
                    /* try { // try from 020cb284 to 020cb2b3 has its CatchHandler @ 020cb398 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
      }
      do {
        lVar21 = *local_88[0];
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_88[0],0x10);
        if (bVar3) {
          *local_88[0] = lVar21 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar21 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 020cafd8 to 020cafdf has its CatchHandler @ 020cb358 */
        alloc::sync::Arc<T,A>::drop_slow(local_88);
      }
      goto joined_r0x020cafe8;
    }
    do {
      lVar21 = *local_88[0];
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_88[0],0x10);
      if (bVar3) {
        *local_88[0] = lVar21 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar21 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 020cb010 to 020cb017 has its CatchHandler @ 020cb380 */
      alloc::sync::Arc<T,A>::drop_slow(local_88);
    }
    if (ppppppplVar5 != (long *******)0x0) {
      __rustc::__rust_dealloc(pppppplVar6,ppppppplVar5,1);
    }
    uVar20 = 0;
  }
  else {
                    /* try { // try from 020cb198 to 020cb1e3 has its CatchHandler @ 020cb4d4 */
    if ((((bVar9 & 1) == 0) && ((*(ulong *)puVar4 & 0x7fffffffffffffff) != 0)) &&
       (uVar13 = std::panicking::panic_count::is_zero_slow_path(), (uVar13 & 1) == 0)) {
      *(undefined1 *)((long)plVar11 + 100) = 1;
    }
    do {
      iVar10 = *(int *)pppppplVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
      if (bVar3) {
        *(int *)pppppplVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar10 == 2) {
                    /* try { // try from 020cb0b8 to 020cb0ff has its CatchHandler @ 020cb4d4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
    }
joined_r0x020cafe8:
    uVar20 = 1;
  }
  if (0 < lVar19) {
    __rustc::__rust_dealloc(param_4[1],lVar19,1);
  }
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_1);
  return uVar20;
}

