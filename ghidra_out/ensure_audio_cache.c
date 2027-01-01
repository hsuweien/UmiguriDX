/* ensure_audio_cache @ 021ab300 size=1684 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ensure_audio_cache */

void __rustcall umiguri_lib::option::ensure_audio_cache(long *param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong extraout_x1;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  undefined1 auVar23 [16];
  uint local_154;
  long local_148;
  long lStack_140;
  long local_138;
  long *local_130;
  long local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_10c;
  long local_108;
  char *local_100;
  char *pcStack_f8;
  undefined4 *local_f0;
  long *local_e8;
  ulong local_e0;
  long *plStack_d8;
  ulong local_d0;
  
  audio_cache_path(&local_148,param_2);
  lVar22 = local_138;
  lVar21 = lStack_140;
  if ((int)DAT_02495d60 != 0) {
                    /* try { // try from 021ab838 to 021ab84b has its CatchHandler @ 021aba10 */
    std::sync::once_lock::OnceLock<T>::initialize(&per_file_lock::LOCKS);
  }
  do {
    if (per_file_lock::LOCKS != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021ab974 to 021ab97f has its CatchHandler @ 021aba10 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (&per_file_lock::LOCKS);
      break;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x2495d28,0x10);
    if (bVar5) {
      per_file_lock::LOCKS = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    bVar10 = 0;
  }
  else {
    bVar10 = std::panicking::panic_count::is_zero_slow_path();
    bVar10 = bVar10 ^ 1;
  }
  if (DAT_02495d2c != '\0') {
    local_f0 = &per_file_lock::LOCKS;
    uVar16 = (ulong)local_e8 >> 8;
    local_e8 = (long *)CONCAT71((int7)uVar16,bVar10);
                    /* try { // try from 021ab864 to 021ab887 has its CatchHandler @ 021aba94 */
                    /* WARNING: Subroutine does not return */
    core::result::unwrap_failed
              (&DAT_01e6964a,0x2b,&local_f0,
               &
               PTR_drop_in_place<std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,alloc::sync::Arc<std::sync::poison::mutex::Mutex<()>>>>>>_0243ebc8
               ,&PTR_s_src_option_mod_rs_0243e600);
  }
                    /* try { // try from 021ab388 to 021ab3ab has its CatchHandler @ 021aba5c */
  <std::path::[16]::std::path::Path>::to_path_buf(&local_108,lVar21,lVar22);
  hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
            (&local_f0,&DAT_02495d30,&local_108);
  uVar16 = local_e0;
  plVar17 = local_e8;
  puVar8 = local_f0;
  plVar20 = local_e8;
  if (local_f0 != (undefined4 *)0x8000000000000000) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar14 = (undefined8 *)__rustc::__rust_alloc(0x18,8);
    if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 021ab900 to 021ab90b has its CatchHandler @ 021aba64 */
                    /* WARNING: Subroutine does not return */
      alloc::alloc::handle_alloc_error(8,0x18);
    }
    puVar14[2] = 0;
    puVar14[1] = 1;
    *puVar14 = 1;
    plVar2 = (long *)*plStack_d8;
    uVar3 = plStack_d8[1];
    uVar18 = uVar3 & local_d0;
    lVar21 = *(long *)((long)plVar2 + uVar18);
    uVar19 = CONCAT17(-(lVar21 < 0),
                      CONCAT16(-((char)((ulong)lVar21 >> 0x30) < '\0'),
                               CONCAT15(-((char)((ulong)lVar21 >> 0x28) < '\0'),
                                        CONCAT14(-((char)((ulong)lVar21 >> 0x20) < '\0'),
                                                 CONCAT13(-((char)((ulong)lVar21 >> 0x18) < '\0'),
                                                          CONCAT12(-((char)((ulong)lVar21 >> 0x10) <
                                                                    '\0'),CONCAT11(-((char)((ulong)
                                                  lVar21 >> 8) < '\0'),-((char)lVar21 < '\0'))))))))
    ;
    if (uVar19 == 0) {
      lVar21 = 8;
      do {
        uVar18 = uVar18 + lVar21;
        lVar21 = lVar21 + 8;
        uVar18 = uVar18 & uVar3;
        lVar22 = *(long *)((long)plVar2 + uVar18);
        uVar19 = CONCAT17(-(lVar22 < 0),
                          CONCAT16(-((char)((ulong)lVar22 >> 0x30) < '\0'),
                                   CONCAT15(-((char)((ulong)lVar22 >> 0x28) < '\0'),
                                            CONCAT14(-((char)((ulong)lVar22 >> 0x20) < '\0'),
                                                     CONCAT13(-((char)((ulong)lVar22 >> 0x18) < '\0'
                                                               ),CONCAT12(-((char)((ulong)lVar22 >>
                                                                                  0x10) < '\0'),
                                                                          CONCAT11(-((char)((ulong)
                                                  lVar22 >> 8) < '\0'),-((char)lVar22 < '\0'))))))))
        ;
      } while (uVar19 == 0);
    }
    uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
    uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
    uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
    uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
    uVar19 = uVar18 + ((ulong)LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) >> 3) & uVar3;
    uVar18 = (ulong)*(char *)((long)plVar2 + uVar19);
    if (-1 < *(char *)((long)plVar2 + uVar19)) {
      lVar21 = *plVar2;
      uVar18 = CONCAT17(-(lVar21 < 0),
                        CONCAT16(-((char)((ulong)lVar21 >> 0x30) < '\0'),
                                 CONCAT15(-((char)((ulong)lVar21 >> 0x28) < '\0'),
                                          CONCAT14(-((char)((ulong)lVar21 >> 0x20) < '\0'),
                                                   CONCAT13(-((char)((ulong)lVar21 >> 0x18) < '\0'),
                                                            CONCAT12(-((char)((ulong)lVar21 >> 0x10)
                                                                      < '\0'),CONCAT11(-((char)((
                                                  ulong)lVar21 >> 8) < '\0'),-((char)lVar21 < '\0'))
                                                  ))))));
      uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
      uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
      uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
      uVar19 = (ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3;
      uVar18 = (ulong)*(byte *)((long)plVar2 + uVar19);
    }
    plVar20 = plVar2 + uVar19 * -4;
    bVar6 = (byte)(local_d0 >> 0x38);
    *(byte *)((long)plVar2 + uVar19) = bVar6 >> 1;
    *(byte *)((long)plVar2 + (uVar19 - 8 & uVar3) + 8) = bVar6 >> 1;
    plVar20[-4] = (long)puVar8;
    plVar20[-3] = (long)plVar17;
    plVar20[-2] = uVar16;
    plVar20[-1] = (long)puVar14;
    plStack_d8[3] = plStack_d8[3] + 1;
    plStack_d8[2] = plStack_d8[2] - (uVar18 & 1);
  }
  plVar17 = (long *)plVar20[-1];
  do {
    lVar21 = *plVar17;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar17,0x10);
    if (bVar5) {
      *plVar17 = lVar21 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (lVar21 < 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x21ab910);
    (*pcVar9)();
  }
  plVar17 = (long *)plVar20[-1];
                    /* try { // try from 021ab910 to 021ab913 has its CatchHandler @ 021aba10 */
  if ((((bVar10 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
    DAT_02495d2c = '\x01';
  }
  do {
    iVar13 = per_file_lock::LOCKS;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x2495d28,0x10);
    if (bVar5) {
      per_file_lock::LOCKS = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar13 == 2) {
                    /* try { // try from 021ab88c to 021ab897 has its CatchHandler @ 021aba10 */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&per_file_lock::LOCKS)
    ;
  }
  plVar20 = plVar17 + 2;
  do {
    local_130 = plVar17;
    if ((int)*plVar20 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021ab98c to 021ab993 has its CatchHandler @ 021ab998 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (plVar17 + 2);
      break;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
    if (bVar5) {
      *(int *)plVar20 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (*(char *)((long)plVar17 + 0x14) != '\0') {
LAB_021ab4c8:
      if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
         (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
        *(undefined1 *)((long)plVar17 + 0x14) = 1;
      }
LAB_021ab4d4:
      do {
        lVar21 = *plVar20;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar5) {
          *(int *)plVar20 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar21 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar20);
      }
      *param_1 = -0x8000000000000000;
      do {
        lVar21 = *local_130;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_130,0x10);
        if (bVar5) {
          *local_130 = lVar21 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar21 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 021ab510 to 021ab517 has its CatchHandler @ 021aba10 */
        alloc::sync::Arc<T,A>::drop_slow(&local_130);
      }
      goto LAB_021ab64c;
    }
    local_154 = 0;
  }
  else {
                    /* try { // try from 021ab8a0 to 021ab8cb has its CatchHandler @ 021ab998 */
    local_154 = std::panicking::panic_count::is_zero_slow_path();
    if (*(char *)((long)plVar17 + 0x14) != '\0') {
      if (local_154 != 0) goto LAB_021ab4c8;
      goto LAB_021ab4d4;
    }
    local_154 = local_154 ^ 1;
  }
                    /* try { // try from 021ab520 to 021ab5df has its CatchHandler @ 021aba18 */
  source_signature(&local_f0,param_2);
  uVar16 = local_e0;
  lVar22 = local_138;
  lVar21 = lStack_140;
  uVar7 = (uint)local_f0;
  uVar11 = file_mtime(lStack_140,local_138);
  uVar12 = <std::path::[16]::std::path::Path>::is_file(lVar21,lVar22);
  uVar1 = 0;
  if (uVar16 <= extraout_x1) {
    uVar1 = uVar12 & uVar7 & uVar11;
  }
  if ((uVar1 & 1) == 0) {
    auVar23 = <std::path::[16]::std::path::Path>::parent(lVar21,lVar22);
    if (auVar23._0_8_ == 0) {
LAB_021ab5d4:
      audio::decode_to_wav(&local_f0,param_2);
      uVar16 = local_e0;
      plVar2 = local_e8;
      puVar8 = local_f0;
      if (local_f0 != (undefined4 *)0x8000000000000000) {
                    /* try { // try from 021ab688 to 021ab6b3 has its CatchHandler @ 021ab9cc */
        local_10c = std::process::id();
        local_f0 = &local_10c;
        local_e8 = (long *)PTR_fmt_02491560;
        alloc::fmt::format::format_inner(&local_128,&DAT_001e48e6,&local_f0);
                    /* try { // try from 021ab6b8 to 021ab6cb has its CatchHandler @ 021ab9bc */
        <std::path::[16]::std::path::Path>::_with_extension
                  (&local_108,lVar21,lVar22,local_120,uStack_118);
        if (local_128 != 0) {
          __rustc::__rust_dealloc(local_120,local_128,1);
        }
                    /* try { // try from 021ab6e4 to 021ab78b has its CatchHandler @ 021ab9d4 */
        lVar15 = std::fs::write::inner(local_100,pcStack_f8,plVar2,uVar16);
        if (lVar15 == 0) {
          std::sys::fs::metadata(&local_f0,lVar21,lVar22);
          if (((ulong)local_f0 & 1) == 0) {
            lVar15 = std::sys::fs::remove_file(lVar21,lVar22);
            if (lVar15 != 0) goto LAB_021ab748;
          }
          else {
            core::ptr::drop_in_place<std::io::error::Error>(local_e8);
          }
          iVar13 = std::sys::fs::rename(local_100,pcStack_f8);
          if (iVar13 == 0) {
            audio_cache_root(&local_f0);
            plVar17 = local_e8;
                    /* try { // try from 021ab790 to 021ab7af has its CatchHandler @ 021ab9a0 */
            uVar18 = audio_cache_limit_bytes();
            if (uVar16 <= uVar18) {
              uVar16 = uVar18;
            }
            audio::trim_cache(plVar17,local_e0,uVar16,lVar21,lVar22);
            if (local_f0 != (undefined4 *)0x0) {
              __rustc::__rust_dealloc(plVar17,local_f0,1);
            }
            param_1[1] = lStack_140;
            *param_1 = local_148;
            param_1[2] = local_138;
            if (local_108 != 0) {
              __rustc::__rust_dealloc(local_100,local_108,1);
            }
            if (puVar8 != (undefined4 *)0x0) {
              __rustc::__rust_dealloc(plVar2,puVar8,1);
            }
                    /* try { // try from 021ab800 to 021ab80f has its CatchHandler @ 021ab998 */
            core::ptr::
            drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
                      (plVar20,local_154);
            do {
              lVar21 = *local_130;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_130,0x10);
              if (bVar5) {
                *local_130 = lVar21 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (lVar21 + -1 != 0) {
              return;
            }
            DataMemoryBarrier(2,1);
            alloc::sync::Arc<T,A>::drop_slow(&local_130);
            return;
          }
        }
LAB_021ab748:
        core::ptr::drop_in_place<std::io::error::Error>();
        *param_1 = -0x8000000000000000;
        if (local_108 != 0) {
          __rustc::__rust_dealloc(local_100,local_108,1);
        }
        if (puVar8 != (undefined4 *)0x0) {
          __rustc::__rust_dealloc(plVar2,puVar8,1);
        }
        goto LAB_021ab5f8;
      }
    }
    else {
      local_f0 = (undefined4 *)CONCAT35(local_f0._5_3_,0x1000001ff);
      lVar15 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_f0,auVar23._0_8_,auVar23._8_8_);
      if (lVar15 == 0) goto LAB_021ab5d4;
      core::ptr::drop_in_place<std::io::error::Error>();
    }
    *param_1 = -0x8000000000000000;
  }
  else {
    touch_cache_file(lVar21,lVar22);
    param_1[1] = lStack_140;
    *param_1 = local_148;
    param_1[2] = local_138;
  }
LAB_021ab5f8:
  if ((((local_154 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
    *(undefined1 *)((long)plVar17 + 0x14) = 1;
  }
  do {
    lVar21 = *plVar20;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
    if (bVar5) {
      *(int *)plVar20 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar21 == 2) {
                    /* try { // try from 021ab950 to 021ab95f has its CatchHandler @ 021ab998 */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar20);
  }
  do {
    lVar21 = *local_130;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(local_130,0x10);
    if (bVar5) {
      *local_130 = lVar21 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (lVar21 + -1 == 0) {
    DataMemoryBarrier(2,1);
                    /* try { // try from 021ab640 to 021ab647 has its CatchHandler @ 021aba04 */
    alloc::sync::Arc<T,A>::drop_slow(&local_130);
  }
  if (uVar1 != 0) {
    return;
  }
LAB_021ab64c:
  if (local_148 != 0) {
    __rustc::__rust_dealloc(lStack_140,local_148,1);
  }
  return;
}

