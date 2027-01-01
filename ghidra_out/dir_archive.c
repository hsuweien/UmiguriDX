/* dir_archive @ 021ce610 size=2448 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::archive::dir_archive */

long * __rustcall
umiguri_lib::archive::dir_archive(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__src;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long *__n;
  byte bVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  ulong *puVar23;
  byte bVar24;
  undefined1 auVar25 [16];
  long *local_188;
  long *local_180;
  long *local_178;
  long local_158;
  long local_150;
  ulong local_148;
  long *local_140;
  long *plStack_138;
  long *local_130;
  ulong local_128;
  long local_120;
  ulong local_118;
  long *local_110;
  uint local_108;
  undefined4 uStack_104;
  long *local_100;
  long *local_f0;
  undefined1 auStack_e8 [24];
  undefined1 local_d0 [16];
  long *local_c0;
  long *plStack_b8;
  long *local_b0;
  long *plStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined2 local_90;
  long alStack_81 [2];
  
  local_148 = 0;
  local_158 = 0;
  local_150 = 8;
                    /* try { // try from 021ce64c to 021ce6e3 has its CatchHandler @ 021cf040 */
  scan(&local_140,param_1,param_2,param_1,param_2,&local_158);
  plVar20 = local_140;
  if (local_140 == (long *)0x0) {
LAB_021ceba0:
    if (local_148 != 0) {
      puVar19 = (undefined8 *)(local_150 + 0x20);
      uVar15 = local_148;
      do {
        if (puVar19[-4] != 0) {
          __rustc::__rust_dealloc(puVar19[-3],puVar19[-4],1);
        }
        if (puVar19[-1] != 0) {
          __rustc::__rust_dealloc(*puVar19,puVar19[-1],1);
        }
        uVar15 = uVar15 - 1;
        puVar19 = puVar19 + 6;
      } while (uVar15 != 0);
    }
    goto LAB_021cee30;
  }
  if ((int)DAT_02495f28 != 0) {
                    /* try { // try from 021ce824 to 021ce84f has its CatchHandler @ 021cf040 */
    std::sync::once_lock::OnceLock<T>::initialize(&CACHE);
  }
  do {
    if (CACHE != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021cef38 to 021cef53 has its CatchHandler @ 021cf040 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended(&CACHE);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
    if (bVar3) {
      CACHE = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  puVar23 = &std::panicking::panic_count::GLOBAL_PANIC_COUNT;
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (DAT_02495ef4 != '\0') {
LAB_021ce6b8:
      if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
         (uVar15 = std::panicking::panic_count::is_zero_slow_path(), (uVar15 & 1) == 0)) {
        DAT_02495ef4 = '\x01';
      }
      goto LAB_021ce6c4;
    }
    uVar10 = 0;
joined_r0x021ce870:
    if (DAT_02495f10 != 0) {
      uVar11 = core::hash::BuildHasher::hash_one(&DAT_02495f18,param_1,param_2);
      uVar6 = DAT_02495f00;
      lVar5 = DAT_02495ef8;
      lVar22 = 0;
      bVar16 = (byte)(uVar11 >> 0x39);
      uVar11 = uVar11 & DAT_02495f00;
      uVar21 = *(undefined8 *)(DAT_02495ef8 + uVar11);
      uVar15 = CONCAT17(-((byte)((ulong)uVar21 >> 0x38) == bVar16),
                        CONCAT16(-((byte)((ulong)uVar21 >> 0x30) == bVar16),
                                 CONCAT15(-((byte)((ulong)uVar21 >> 0x28) == bVar16),
                                          CONCAT14(-((byte)((ulong)uVar21 >> 0x20) == bVar16),
                                                   CONCAT13(-((byte)((ulong)uVar21 >> 0x18) ==
                                                             bVar16),CONCAT12(-((byte)((ulong)uVar21
                                                                                      >> 0x10) ==
                                                                               bVar16),CONCAT11(-((
                                                  byte)((ulong)uVar21 >> 8) == bVar16),
                                                  -((byte)uVar21 == bVar16)))))))) &
               0x8080808080808080;
joined_r0x021ce738:
      while( true ) {
        if (uVar15 == 0) {
          bVar24 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar21 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar21 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar21 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar21 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar21 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar21 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar21 >> 8) ==
                                                                     -1),-((char)uVar21 == -1)))))))
                                      ),1);
          if ((bVar24 & 1) == 0) goto code_r0x021ce788;
          goto LAB_021ce874;
        }
        uVar12 = (uVar15 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar15 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        lVar1 = lVar5 + (uVar11 + ((ulong)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) >> 3) & uVar6) *
                        -0x38;
                    /* try { // try from 021ce754 to 021ce75f has its CatchHandler @ 021cefcc */
        uVar12 = _<Q_as_hashbrown::Equivalent<K>>::equivalent(param_1,param_2,lVar1 + -0x38);
        if ((uVar12 & 1) != 0) break;
        uVar15 = uVar15 - 1 & uVar15;
      }
      if (((*(long **)(lVar1 + -0x20) == plVar20) && (*(long **)(lVar1 + -0x18) == plStack_138)) &&
         (*(long **)(lVar1 + -0x10) == local_130)) {
        plVar20 = *(long **)(lVar1 + -8);
        do {
          lVar22 = *plVar20;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar20,0x10);
          if (bVar3) {
            *plVar20 = lVar22 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar22 < 0) goto LAB_021cefa0;
                    /* try { // try from 021cef1c to 021cef1f has its CatchHandler @ 021cefb0 */
        if ((((uVar10 & 1) == 0) &&
            ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
           (uVar15 = std::panicking::panic_count::is_zero_slow_path(), (uVar15 & 1) == 0)) {
          DAT_02495ef4 = '\x01';
        }
        do {
          iVar17 = CACHE;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
          if (bVar3) {
            CACHE = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar17 == 2) {
                    /* try { // try from 021ce814 to 021ce81f has its CatchHandler @ 021cefb0 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&CACHE);
        }
        goto LAB_021ceba0;
      }
    }
LAB_021ce874:
                    /* try { // try from 021ceec4 to 021ceec7 has its CatchHandler @ 021cefb0 */
    if ((((uVar10 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar15 = std::panicking::panic_count::is_zero_slow_path(), (uVar15 & 1) == 0)) {
      DAT_02495ef4 = '\x01';
    }
    do {
      iVar17 = CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
      if (bVar3) {
        CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar17 == 2) {
                    /* try { // try from 021cee9c to 021ceea7 has its CatchHandler @ 021cefb0 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&CACHE);
    }
  }
  else {
    uVar10 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495ef4 == '\0') {
      uVar10 = uVar10 ^ 1;
      goto joined_r0x021ce870;
    }
    if (uVar10 != 0) goto LAB_021ce6b8;
LAB_021ce6c4:
    do {
      iVar17 = CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
      if (bVar3) {
        CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar17 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&CACHE);
    }
  }
  local_d0._0_8_ = alStack_81;
  if (local_148 < 2) {
    if (local_148 != 0) goto LAB_021ce8b0;
LAB_021cec0c:
    local_128 = local_148;
    local_120 = 8;
LAB_021cec1c:
    local_118 = 0;
  }
  else {
    if (local_148 < 0x15) {
      core::slice::sort::shared::smallsort::insertion_sort_shift_left
                (local_150,local_148,1,local_d0);
    }
    else {
                    /* try { // try from 021cef74 to 021cef7f has its CatchHandler @ 021cf040 */
      core::slice::sort::stable::driftsort_main(local_150,local_148,local_d0);
    }
    if (local_148 == 0) goto LAB_021cec0c;
LAB_021ce8b0:
    uVar15 = local_148;
    lVar22 = local_148 * 0x30;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    local_120 = __rustc::__rust_alloc(lVar22,8);
    if (local_120 == 0) {
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(8,lVar22);
    }
    local_128 = uVar15;
    local_118 = 0;
    if (local_148 == 0) goto LAB_021cec1c;
    uVar21 = 1;
    lVar22 = local_148 * 0x30;
    puVar19 = (undefined8 *)(local_150 + 0x28);
    do {
                    /* try { // try from 021ce900 to 021ce907 has its CatchHandler @ 021cf038 */
      std::fs::read::inner(local_d0,puVar19[-1],*puVar19);
      plVar20 = local_c0;
      uVar8 = local_d0._8_8_;
      uVar7 = local_d0._0_8_;
      if ((long *)local_d0._0_8_ == (long *)0x8000000000000000) {
                    /* try { // try from 021ceb2c to 021cec2f has its CatchHandler @ 021cf034 */
        core::ptr::drop_in_place<std::io::error::Error>(local_d0._8_8_);
        if (local_118 != 0) {
          puVar19 = (undefined8 *)(local_120 + 0x20);
          uVar15 = local_118;
          do {
            if (puVar19[-4] != 0) {
              __rustc::__rust_dealloc(puVar19[-3],puVar19[-4],1);
            }
            if (puVar19[-1] != 0) {
              __rustc::__rust_dealloc(*puVar19,puVar19[-1],1);
            }
            uVar15 = uVar15 - 1;
            puVar19 = puVar19 + 6;
          } while (uVar15 != 0);
        }
        if (local_128 != 0) {
          __rustc::__rust_dealloc(local_120,local_128 * 0x30,8);
        }
        plVar20 = (long *)0x0;
        goto LAB_021ceba0;
      }
      __src = *(void **)*(undefined1 (*) [16])(puVar19 + -4);
      plVar14 = (long *)puVar19[-3];
      auVar4 = *(undefined1 (*) [16])(puVar19 + -4);
      local_a0 = 0x2f0000002f;
      local_98 = 1;
      local_d0._0_8_ = 0;
      local_b0 = (long *)0x0;
      local_90 = 1;
                    /* try { // try from 021ce934 to 021ce993 has its CatchHandler @ 021cf054 */
      local_d0._8_8_ = plVar14;
      local_c0 = (long *)__src;
      plStack_b8 = plVar14;
      plStack_a8 = plVar14;
      auVar25 = core::str::iter::SplitInternal<P>::next_back(local_d0);
      plStack_a8._0_1_ = 1;
      local_d0 = auVar4;
      if (auVar25._0_8_ != 0) {
        local_d0 = auVar25;
      }
      plStack_b8 = local_d0._8_8_;
      local_b0 = (long *)0x2e0000002e;
      local_c0 = (long *)0x0;
      <core::str::pattern::CharSearcher_as_core::str::pattern::ReverseSearcher>::next_match_back
                (&local_108,local_d0);
      if ((CONCAT44(uStack_104,local_108) == 1) && (local_100 != (long *)0x0)) {
        local_c0 = (long *)0x0;
        plStack_a8._0_1_ = 1;
        local_b0 = (long *)0x2e0000002e;
        local_d0._0_8_ = __src;
        local_d0._8_8_ = plVar14;
        plStack_b8 = plVar14;
        <core::str::pattern::CharSearcher_as_core::str::pattern::ReverseSearcher>::next_match_back
                  (&local_108,local_d0);
        __n = local_100;
        auVar4._8_8_ = local_d0._8_8_;
        auVar4._0_8_ = local_d0._0_8_;
        if ((local_108 & 1) == 0) {
          plVar13 = local_180;
          local_d0 = auVar4;
          if ((long)plVar14 < 0) goto LAB_021ceb1c;
          if (plVar14 == (long *)0x0) {
            local_180 = (long *)0x1;
            goto LAB_021cea9c;
          }
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          plVar13 = (long *)__rustc::__rust_alloc(plVar14,1);
          __n = plVar14;
          if (plVar13 == (long *)0x0) goto LAB_021ceb20;
          memcpy(plVar13,__src,(size_t)plVar14);
          local_180 = plVar13;
        }
        else if (local_100 == (long *)0x0) {
          plVar14 = (long *)0x0;
          local_188 = (long *)0x1;
          plVar13 = (long *)0x1;
          puVar23 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
        }
        else {
          if (local_100 < plVar14) {
            iVar17 = (int)*(char *)((long)__src + (long)local_100);
            if (iVar17 == -0x41 || iVar17 + 0x41 < 0 != SCARRY4(iVar17,0x41)) {
LAB_021cef84:
                    /* try { // try from 021cef84 to 021cef9f has its CatchHandler @ 021cf06c */
                    /* WARNING: Subroutine does not return */
              core::str::slice_error_fail(__src,plVar14,0,local_100,&PTR_s_src_archive_rs_0243efb8);
            }
          }
          else if (local_100 != plVar14) goto LAB_021cef84;
          plVar13 = local_188;
          if ((long)local_100 < 0) goto LAB_021ceb1c;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          plVar13 = (long *)__rustc::__rust_alloc(__n,1);
          if (plVar13 == (long *)0x0) goto LAB_021ceb20;
          memcpy(plVar13,__src,(size_t)__n);
          puVar23 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
          plVar14 = __n;
          local_188 = plVar13;
        }
      }
      else {
        plVar13 = local_178;
        if ((long)plVar14 < 0) {
LAB_021ceb1c:
          uVar21 = 0;
          __n = plVar13;
LAB_021ceb20:
                    /* try { // try from 021ceb20 to 021ceb27 has its CatchHandler @ 021cf06c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar21,__n);
        }
        if (plVar14 == (long *)0x0) {
          local_178 = (long *)0x1;
LAB_021cea9c:
          plVar13 = (long *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          plVar13 = (long *)__rustc::__rust_alloc(plVar14,1);
          __n = plVar14;
          if (plVar13 == (long *)0x0) goto LAB_021ceb20;
          memcpy(plVar13,__src,(size_t)plVar14);
          local_178 = plVar13;
        }
      }
      uVar15 = local_118;
      local_b0 = (long *)uVar8;
      plStack_a8 = plVar20;
      plStack_b8 = (long *)uVar7;
      local_d0._0_8_ = plVar14;
      local_d0._8_8_ = plVar13;
      local_c0 = plVar14;
      if (local_118 == local_128) {
                    /* try { // try from 021ceabc to 021ceac3 has its CatchHandler @ 021cefe4 */
        alloc::raw_vec::RawVec<T,A>::grow_one(&local_128);
      }
      puVar18 = (undefined8 *)(local_120 + uVar15 * 0x30);
      local_118 = uVar15 + 1;
      lVar22 = lVar22 + -0x30;
      puVar19 = puVar19 + 6;
      puVar18[1] = local_d0._8_8_;
      *puVar18 = local_d0._0_8_;
      puVar18[3] = plStack_b8;
      puVar18[2] = local_c0;
      puVar18[5] = plStack_a8;
      puVar18[4] = local_b0;
    } while (lVar22 != 0);
  }
  build_archive(local_d0,local_120,local_118,param_3,0);
  plVar20 = local_c0;
  uVar7 = local_d0._8_8_;
  uVar21 = local_d0._0_8_;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  plVar14 = (long *)__rustc::__rust_alloc(0x28,8);
  if (plVar14 == (long *)0x0) {
                    /* try { // try from 021cee74 to 021cee7f has its CatchHandler @ 021cf058 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x28);
  }
  plVar14[2] = uVar21;
  plVar14[3] = uVar7;
  plVar14[4] = (long)plVar20;
  plVar14[1] = 1;
  *plVar14 = 1;
  do {
    local_110 = plVar14;
    if (CACHE != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021cef5c to 021cef67 has its CatchHandler @ 021cefc4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended(&CACHE);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
    if (bVar3) {
      CACHE = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((*puVar23 & 0x7fffffffffffffff) == 0) {
    if (DAT_02495ef4 != '\0') {
LAB_021cec90:
                    /* try { // try from 021ceeac to 021ceeaf has its CatchHandler @ 021cefc4 */
      if (((*puVar23 & 0x7fffffffffffffff) != 0) &&
         (uVar15 = std::panicking::panic_count::is_zero_slow_path(), (uVar15 & 1) == 0)) {
        DAT_02495ef4 = '\x01';
      }
      goto LAB_021cec9c;
    }
    uVar10 = 0;
joined_r0x021ceeec:
    if (0x1f < DAT_02495f10) {
                    /* try { // try from 021cecd4 to 021ced57 has its CatchHandler @ 021ceff4 */
      hashbrown::raw::RawTable<T,A>::clear(&DAT_02495ef8);
    }
    <std::path::[16]::std::path::Path>::to_path_buf(auStack_e8,param_1,param_2);
    do {
      lVar22 = *plVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar3) {
        *plVar14 = lVar22 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar22 < 0) {
LAB_021cefa0:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x21cefa4);
      (*pcVar9)();
    }
    local_d0._8_8_ = plStack_138;
    local_d0._0_8_ = local_140;
    local_c0 = local_130;
    plStack_b8 = plVar14;
    hashbrown::map::HashMap<K,V,S,A>::insert(&local_108,&DAT_02495ef8,auStack_e8,local_d0);
    if (local_f0 != (long *)0x0) {
      do {
        lVar22 = *local_f0;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_f0,0x10);
        if (bVar3) {
          *local_f0 = lVar22 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar22 + -1 == 0) {
        DataMemoryBarrier(2,1);
        alloc::sync::Arc<T,A>::drop_slow(&local_f0);
      }
    }
    if ((((uVar10 & 1) == 0) && ((*puVar23 & 0x7fffffffffffffff) != 0)) &&
       (uVar15 = std::panicking::panic_count::is_zero_slow_path(), (uVar15 & 1) == 0)) {
      DAT_02495ef4 = '\x01';
    }
    do {
      iVar17 = CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
      if (bVar3) {
        CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar17 == 2) {
                    /* try { // try from 021ceef4 to 021cef07 has its CatchHandler @ 021cefac */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&CACHE);
    }
  }
  else {
                    /* try { // try from 021cee84 to 021cee87 has its CatchHandler @ 021cefc4 */
    uVar10 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495ef4 == '\0') {
      uVar10 = uVar10 ^ 1;
      goto joined_r0x021ceeec;
    }
    if (uVar10 != 0) goto LAB_021cec90;
LAB_021cec9c:
    do {
      iVar17 = CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495ef0,0x10);
      if (bVar3) {
        CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar17 == 2) {
                    /* try { // try from 021cecb0 to 021cecbb has its CatchHandler @ 021cefc4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&CACHE);
    }
  }
  plVar20 = local_110;
  if (local_118 != 0) {
    puVar19 = (undefined8 *)(local_120 + 0x20);
    uVar15 = local_118;
    do {
      if (puVar19[-4] != 0) {
        __rustc::__rust_dealloc(puVar19[-3],puVar19[-4],1);
      }
      if (puVar19[-1] != 0) {
        __rustc::__rust_dealloc(*puVar19,puVar19[-1],1);
      }
      uVar15 = uVar15 - 1;
      puVar19 = puVar19 + 6;
    } while (uVar15 != 0);
  }
  if (local_128 != 0) {
    __rustc::__rust_dealloc(local_120,local_128 * 0x30,8);
  }
  if (local_148 != 0) {
    puVar19 = (undefined8 *)(local_150 + 0x20);
    uVar15 = local_148;
    do {
      if (puVar19[-4] != 0) {
        __rustc::__rust_dealloc(puVar19[-3],puVar19[-4],1);
      }
      if (puVar19[-1] != 0) {
        __rustc::__rust_dealloc(*puVar19,puVar19[-1],1);
      }
      uVar15 = uVar15 - 1;
      puVar19 = puVar19 + 6;
    } while (uVar15 != 0);
  }
LAB_021cee30:
  if (local_158 != 0) {
    __rustc::__rust_dealloc(local_150,local_158 * 0x30,8);
  }
  return plVar20;
code_r0x021ce788:
  lVar22 = lVar22 + 8;
  uVar11 = uVar11 + lVar22 & uVar6;
  uVar21 = *(undefined8 *)(lVar5 + uVar11);
  uVar15 = CONCAT17(-((byte)((ulong)uVar21 >> 0x38) == bVar16),
                    CONCAT16(-((byte)((ulong)uVar21 >> 0x30) == bVar16),
                             CONCAT15(-((byte)((ulong)uVar21 >> 0x28) == bVar16),
                                      CONCAT14(-((byte)((ulong)uVar21 >> 0x20) == bVar16),
                                               CONCAT13(-((byte)((ulong)uVar21 >> 0x18) == bVar16),
                                                        CONCAT12(-((byte)((ulong)uVar21 >> 0x10) ==
                                                                  bVar16),CONCAT11(-((byte)((ulong)
                                                  uVar21 >> 8) == bVar16),-((byte)uVar21 == bVar16))
                                                  )))))) & 0x8080808080808080;
  goto joined_r0x021ce738;
}

