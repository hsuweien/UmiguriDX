/* hw_connect @ 020c9268 size=1936 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::hw_connect */

void __rustcall
umiguri_lib::hardware::hw_connect
          (undefined8 *param_1,void *param_2,long *param_3,undefined8 param_4,void *param_5)

{
  long ******pppppplVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long *******ppppppplVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  code *pcVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  long *******ppppppplVar15;
  undefined8 extraout_x1;
  void *__child_stack;
  void *extraout_x1_00;
  int __flags;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  undefined1 uVar21;
  undefined1 auVar22 [16];
  long *******local_230;
  long *******ppppppplStack_228;
  undefined1 *local_220;
  long local_210;
  long local_208;
  long *******local_200;
  long *******ppppppplStack_1f8;
  undefined1 *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulong uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  long *plStack_198;
  long *local_190;
  long *******local_180;
  long *******ppppppplStack_178;
  undefined1 *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulong uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long *plStack_118;
  long *local_110;
  long lStack_108;
  long local_100;
  long ******local_f0;
  undefined8 uStack_e8;
  long *******local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  long *******local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  long *******local_90;
  long *******ppppppplStack_88;
  undefined1 *local_80;
  undefined1 auStack_69 [9];
  
                    /* try { // try from 020c929c to 020c932f has its CatchHandler @ 020c9b78 */
  plVar13 = (long *)tauri::state::StateManager::try_get
                              (*(long *)(*(long *)((long)param_2 + 0x68) + 0x1218) + 0x10);
  if (plVar13 == (long *)0x0) {
    local_200 = (long *******)0xe954f9;
    ppppppplStack_1f8 = (long *******)0x24;
    local_180 = (long *******)&local_200;
    ppppppplStack_178 = (long *******)_<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 020c983c to 020c9853 has its CatchHandler @ 020c9b78 */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_fmt
              (anon_f62b03319300c3ba281e5f793f7ff6f5_542_llvm_7723267163924275956,&local_180,
               &anon_9664887ec6887eb1b4a7962444aa6f9b_337_llvm_6259376714473482996);
  }
  _<tauri_runtime_wry::Context<T>as_core::clone::Clone>::clone
            ((__fn *)&local_200,param_2,(int)param_4,param_5);
  plVar16 = *(long **)((long)param_2 + 0x68);
  do {
    lVar17 = *plVar16;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
    if (bVar5) {
      *plVar16 = lVar17 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (lVar17 < 0) goto LAB_020c99f0;
  plVar18 = *(long **)((long)param_2 + 0x70);
  do {
    lVar17 = *plVar18;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
    if (bVar5) {
      *plVar18 = lVar17 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (lVar17 < 0) goto LAB_020c99f0;
  local_120 = local_1a0;
  uStack_138 = uStack_1b8;
  local_140 = local_1c0;
  uStack_128 = uStack_1a8;
  uStack_130 = uStack_1b0;
  ppppppplStack_178 = ppppppplStack_1f8;
  local_180 = local_200;
  uStack_168 = uStack_1e8;
  local_170 = local_1f0;
  uStack_158 = uStack_1d8;
  local_160 = local_1e0;
  uStack_148 = uStack_1c8;
  uStack_150 = uStack_1d0;
  plStack_118 = plVar16;
  local_110 = plVar18;
  hw_disconnect(&local_180);
  lVar2 = *param_3;
  lVar3 = param_3[1];
  lVar17 = 0;
  if (lVar2 != -0x8000000000000000) {
    lVar17 = lVar3;
  }
  uVar11 = serial::connect((int)lVar17,(sockaddr *)param_3[2],(socklen_t)param_4);
  auVar22._4_4_ = 0;
  auVar22._0_4_ = uVar11;
  auVar22._8_8_ = extraout_x1;
  if (local_200 == (long *******)0x8000000000000000) {
    local_b0 = (long *******)&local_230;
    local_230 = ppppppplStack_1f8;
    puStack_a8 = PTR_fmt_02491418;
                    /* try { // try from 020c9354 to 020c9367 has its CatchHandler @ 020c9aa8 */
    alloc::fmt::format::format_inner(&local_180,&DAT_00e972c3,&local_b0);
                    /* try { // try from 020c9368 to 020c936f has its CatchHandler @ 020c9b78 */
    anyhow::error::_<impl_core::ops::drop::Drop_for_anyhow::Error>::drop(&local_230);
    param_1[3] = local_170;
    param_1[2] = ppppppplStack_178;
    param_1[1] = local_180;
    *param_1 = 0x8000000000000000;
    local_90 = local_180;
    ppppppplStack_88 = ppppppplStack_178;
    local_80 = local_170;
    goto joined_r0x020c9798;
  }
  ppppppplStack_88 = ppppppplStack_1f8;
  local_90 = local_200;
  local_80 = local_1f0;
  ppppppplStack_228 = ppppppplStack_1f8;
  local_230 = local_200;
  local_220 = local_1f0;
  lVar17 = *plVar13;
  pppppplVar1 = (long ******)(lVar17 + 0x10);
  do {
    if (*(int *)pppppplVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 020c99c8 to 020c99cf has its CatchHandler @ 020c9abc */
      auVar22 = <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                          (lVar17 + 0x10);
      break;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
    if (bVar5) {
      *(int *)pppppplVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (*(char *)(lVar17 + 0x14) != '\0') {
      bVar10 = 0;
LAB_020c98a0:
      ppppppplStack_178 = (long *******)CONCAT71(ppppppplStack_178._1_7_,bVar10);
                    /* try { // try from 020c98a8 to 020c98cb has its CatchHandler @ 020c9b50 */
      local_180 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                (&DAT_00e9745d,0x2b,&local_180,
                 &
                 PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<umiguri_lib::hardware::mapping::LedOrder>>>_02439ea0
                 ,&PTR_s_src_hardware_mod_rs_02439b48);
    }
    *(undefined1 *)(lVar17 + 0x15) = 1;
joined_r0x020c9884:
    __child_stack = auVar22._8_8_;
    if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) {
      auVar22 = std::panicking::panic_count::is_zero_slow_path(auVar22._0_8_);
      __child_stack = auVar22._8_8_;
      if ((auVar22 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        *(undefined1 *)(lVar17 + 0x14) = 1;
      }
    }
  }
  else {
                    /* try { // try from 020c9858 to 020c988b has its CatchHandler @ 020c9abc */
    auVar22 = std::panicking::panic_count::is_zero_slow_path(auVar22._0_8_);
    __child_stack = auVar22._8_8_;
    if (*(char *)(lVar17 + 0x14) != '\0') {
      bVar10 = auVar22[0] ^ 1;
      goto LAB_020c98a0;
    }
    *(undefined1 *)(lVar17 + 0x15) = 1;
    if (auVar22._0_4_ != 0) goto joined_r0x020c9884;
  }
  do {
    iVar12 = *(int *)pppppplVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
    if (bVar5) {
      *(int *)pppppplVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar12 == 2) {
                    /* try { // try from 020c98d0 to 020c98d7 has its CatchHandler @ 020c9abc */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(pppppplVar1);
    __child_stack = extraout_x1_00;
  }
                    /* try { // try from 020c9454 to 020c945f has its CatchHandler @ 020c9abc */
  uVar11 = <alloc::string::String_as_core::clone::Clone>::clone
                     ((__fn *)&local_230,__child_stack,(int)param_4,param_5,&local_180);
  puVar7 = local_170;
  ppppppplVar6 = ppppppplStack_178;
  ppppppplVar15 = local_180;
  uVar14 = (ulong)uVar11;
  pppppplVar1 = (long ******)(plVar13 + 4);
  do {
    if (*(int *)pppppplVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 020c99d8 to 020c99df has its CatchHandler @ 020c9a14 */
      uVar14 = <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                         (plVar13 + 4);
      break;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
    if (bVar5) {
      *(int *)pppppplVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar11 = 0;
    uVar21 = 0;
    cVar4 = *(char *)((long)plVar13 + 0x24);
  }
  else {
                    /* try { // try from 020c98dc to 020c98df has its CatchHandler @ 020c9a14 */
    uVar14 = std::panicking::panic_count::is_zero_slow_path(uVar14);
    uVar11 = (uint)uVar14 ^ 1;
    uVar21 = (undefined1)uVar11;
    cVar4 = *(char *)((long)plVar13 + 0x24);
  }
  if (cVar4 != '\0') {
    ppppppplStack_178._1_7_ = (undefined7)((ulong)ppppppplStack_178 >> 8);
    ppppppplStack_178 = (long *******)CONCAT71(ppppppplStack_178._1_7_,uVar21);
                    /* try { // try from 020c98f4 to 020c9917 has its CatchHandler @ 020c9b20 */
    local_180 = (long *******)pppppplVar1;
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed
              (&DAT_00e9745d,0x2b,&local_180,
               &
               PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439ee0
               ,&PTR_s_src_hardware_mod_rs_02439b60);
  }
  if ((plVar13[5] != -0x8000000000000000) && (plVar13[5] != 0)) {
    param_4 = 1;
    uVar14 = __rustc::__rust_dealloc(plVar13[6]);
  }
  plVar13[7] = (long)puVar7;
  plVar13[5] = (long)ppppppplVar15;
  plVar13[6] = (long)ppppppplVar6;
                    /* try { // try from 020c9974 to 020c9977 has its CatchHandler @ 020c9abc */
  if ((((uVar11 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar14 = std::panicking::panic_count::is_zero_slow_path(uVar14), (uVar14 & 1) == 0)) {
    *(undefined1 *)((long)plVar13 + 0x24) = 1;
  }
  do {
    __flags = (int)param_4;
    iVar12 = *(int *)pppppplVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
    if (bVar5) {
      *(int *)pppppplVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar12 == 2) {
                    /* try { // try from 020c991c to 020c9923 has its CatchHandler @ 020c9abc */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar13 + 4);
  }
  *(undefined1 *)(plVar13[1] + 0x10) = 1;
  plVar16 = (long *)plVar13[1];
  do {
    lVar17 = *plVar16;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
    if (bVar5) {
      *plVar16 = lVar17 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (-1 < lVar17) {
    lVar17 = plVar13[1];
    plVar16 = (long *)*plVar13;
    do {
      lVar19 = *plVar16;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar5) {
        *plVar16 = lVar19 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_210 = lVar17;
    if (-1 < lVar19) {
      lVar19 = *plVar13;
                    /* try { // try from 020c9550 to 020c955b has its CatchHandler @ 020c9a58 */
      local_208 = lVar19;
      iVar12 = _<tauri_runtime_wry::Context<T>as_core::clone::Clone>::clone
                         ((__fn *)&local_180,param_2,__flags,param_5);
      uStack_1d8 = uStack_158;
      local_1f0 = local_170;
      local_200 = local_180;
      plStack_198 = *(long **)((long)param_2 + 0x68);
      do {
        lVar20 = *plStack_198;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plStack_198,0x10);
        if (bVar5) {
          *plStack_198 = lVar20 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (-1 < lVar20) {
        local_190 = *(long **)((long)param_2 + 0x70);
        do {
          lVar20 = *local_190;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_190,0x10);
          if (bVar5) {
            *local_190 = lVar20 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (-1 < lVar20) {
          local_1a0 = local_120;
          uStack_1b8 = uStack_138;
          local_1c0 = local_140;
          uStack_1a8 = uStack_128;
          uStack_1b0 = uStack_130;
          local_170 = (undefined1 *)0x8000000000000000;
          local_180 = (long *******)0x0;
          ppppppplStack_1f8 = ppppppplStack_178;
          uStack_1e8 = uStack_168;
          uStack_158 = uStack_158 & 0xffffffffffffff00;
          local_1e0 = local_160;
          uStack_1c8 = uStack_148;
          uStack_1d0 = uStack_150;
          __rustc::__rust_no_alloc_shim_is_unstable_v2(iVar12);
          ppppppplVar15 = (long *******)__rustc::__rust_alloc(0xc,1);
          pppppplVar1 = DAT_00e972aa;
          if (ppppppplVar15 == (long *******)0x0) {
                    /* try { // try from 020c99e4 to 020c99ef has its CatchHandler @ 020c9a48 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0xc);
          }
          *(undefined4 *)(ppppppplVar15 + 1) = 0x7475706e;
          *ppppppplVar15 = pppppplVar1;
          local_90 = (long *******)&DAT_0000000c;
          local_80 = (undefined1 *)0xc;
                    /* try { // try from 020c95fc to 020c960b has its CatchHandler @ 020c9a44 */
          ppppppplStack_88 = ppppppplVar15;
          <std::thread::builder::std::thread::builder::Builder>::name
                    (&local_f0,&local_180,&local_90);
          plStack_118 = plStack_198;
          local_120 = local_1a0;
          uStack_138 = uStack_1b8;
          local_140 = local_1c0;
          uStack_128 = uStack_1a8;
          uStack_130 = uStack_1b0;
          local_110 = local_190;
          ppppppplStack_178 = ppppppplStack_1f8;
          local_180 = local_200;
          uStack_168 = uStack_1e8;
          local_170 = local_1f0;
          local_a0 = local_d0;
          uStack_158 = uStack_1d8;
          local_160 = local_1e0;
          uStack_148 = uStack_1c8;
          uStack_150 = uStack_1d0;
          puStack_a8 = puStack_d8;
          local_b0 = local_e0;
                    /* try { // try from 020c9650 to 020c9663 has its CatchHandler @ 020c9ac0 */
          lStack_108 = lVar19;
          local_100 = lVar17;
          std::thread::lifecycle::spawn_unchecked
                    (&local_90,&local_b0,local_f0,uStack_e8,local_c8,0,&local_180);
          if (local_90 == (long *******)0x0) {
            local_90 = ppppppplStack_88;
            local_f0 = (long ******)0x0;
            uStack_e8 = 1;
            local_e0 = (long *******)0x0;
            local_170 = &DAT_60000020;
            local_180 = &local_f0;
            ppppppplStack_178 =
                 (long *******)&anon_7a704f546aa415289f5df250ae21834b_110_llvm_16833403296907592890;
                    /* try { // try from 020c97cc to 020c97d7 has its CatchHandler @ 020c9ac8 */
            iVar12 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_180);
            ppppppplVar15 = local_e0;
            uVar8 = uStack_e8;
            pppppplVar1 = local_f0;
            if (iVar12 != 0) {
                    /* try { // try from 020c9988 to 020c99ab has its CatchHandler @ 020c9ac8 */
                    /* WARNING: Subroutine does not return */
              core::result::unwrap_failed
                        (&anon_7a704f546aa415289f5df250ae21834b_111_llvm_16833403296907592890,0x37,
                         auStack_69,
                         &anon_7a704f546aa415289f5df250ae21834b_115_llvm_16833403296907592890,
                         &anon_7a704f546aa415289f5df250ae21834b_113_llvm_16833403296907592890);
            }
                    /* try { // try from 020c97e8 to 020c97ef has its CatchHandler @ 020c9ac0 */
            core::ptr::drop_in_place<std::io::error::Error>(&local_90);
            param_1[3] = ppppppplVar15;
            param_1[2] = uVar8;
            param_1[1] = pppppplVar1;
            *param_1 = 0x8000000000000000;
            if (local_230 != (long *******)0x0) {
              __rustc::__rust_dealloc(ppppppplStack_228,local_230,1);
            }
          }
          else {
            local_180 = local_90;
            ppppppplStack_178 = ppppppplStack_88;
            pppppplVar1 = (long ******)(plVar13 + 8);
            local_170 = local_80;
            do {
              if (*(int *)pppppplVar1 != 0) {
                ClearExclusiveLocal();
                    /* try { // try from 020c99f8 to 020c99ff has its CatchHandler @ 020c9a0c */
                <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                          (plVar13 + 8);
                break;
              }
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
              if (bVar5) {
                *(int *)pppppplVar1 = 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
              bVar10 = 0;
              cVar4 = *(char *)((long)plVar13 + 0x44);
            }
            else {
                    /* try { // try from 020c9928 to 020c992b has its CatchHandler @ 020c9a0c */
              bVar10 = std::panicking::panic_count::is_zero_slow_path();
              bVar10 = bVar10 ^ 1;
              cVar4 = *(char *)((long)plVar13 + 0x44);
            }
            if (cVar4 != '\0') {
              uVar14 = (ulong)uStack_e8 >> 8;
              uStack_e8 = CONCAT71((int7)uVar14,bVar10);
                    /* try { // try from 020c9940 to 020c9963 has its CatchHandler @ 020c9af0 */
              local_f0 = pppppplVar1;
                    /* WARNING: Subroutine does not return */
              core::result::unwrap_failed
                        (&DAT_00e9745d,0x2b,&local_f0,
                         &
                         PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<core::option::Option<alloc::string::String>>>>_02439f00
                         ,&PTR_s_src_hardware_mod_rs_02439b78);
            }
            plVar16 = plVar13 + 9;
            if (*plVar16 != 0) {
                    /* try { // try from 020c96bc to 020c96c3 has its CatchHandler @ 020c9a20 */
              core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(plVar16);
            }
            plVar13[10] = (long)ppppppplStack_178;
            *plVar16 = (long)local_180;
            plVar13[0xb] = (long)local_170;
                    /* try { // try from 020c99b0 to 020c99b3 has its CatchHandler @ 020c9ac0 */
            if ((((bVar10 & 1) == 0) &&
                ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
               (uVar14 = std::panicking::panic_count::is_zero_slow_path(), (uVar14 & 1) == 0)) {
              *(undefined1 *)((long)plVar13 + 0x44) = 1;
            }
            do {
              iVar12 = *(int *)pppppplVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pppppplVar1,0x10);
              if (bVar5) {
                *(int *)pppppplVar1 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar12 == 2) {
                    /* try { // try from 020c9968 to 020c996f has its CatchHandler @ 020c9ac0 */
              <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar13 + 8)
              ;
            }
            local_180 = (long *******)&local_230;
            ppppppplStack_178 = (long *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 020c9710 to 020c9767 has its CatchHandler @ 020c9ac0 */
            std::io::stdio::_eprint(&DAT_001e4fd6,&local_180);
            status(&local_180,plVar13);
            tauri::Emitter::emit(&local_f0,param_2,&DAT_00e972b6,0xd,&local_180);
            if ((char)local_f0 != '\"') {
              core::ptr::drop_in_place<tauri::error::Error>(&local_f0);
            }
            status(&local_180,plVar13);
            param_1[9] = uStack_138;
            param_1[8] = local_140;
            param_1[5] = uStack_158;
            param_1[4] = local_160;
            param_1[7] = uStack_148;
            param_1[6] = uStack_150;
            param_1[1] = ppppppplStack_178;
            *param_1 = local_180;
            param_1[3] = uStack_168;
            param_1[2] = local_170;
            if (local_230 != (long *******)0x0) {
              __rustc::__rust_dealloc(ppppppplStack_228,local_230,1);
            }
          }
joined_r0x020c9798:
          if (0 < lVar2) {
            __rustc::__rust_dealloc(lVar3,lVar2,1);
          }
          core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
          return;
        }
      }
    }
  }
LAB_020c99f0:
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x20c99f4);
  (*pcVar9)();
}

