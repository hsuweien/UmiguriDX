/* generated_ugc @ 021a3d74 size=1912 */

/* WARNING: Removing unreachable block (ram,0x021a44b8) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::generated_ugc */

void __rustcall
umiguri_lib::option::generated_ugc
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          void *param_5)

{
  long ****pppplVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined8 *puVar5;
  long **pplVar6;
  long **pplVar7;
  code *pcVar8;
  int iVar9;
  void *__dest;
  long lVar10;
  long *plVar11;
  long lVar12;
  void *__child_stack;
  long lVar13;
  long ***ppplVar14;
  long ***ppplVar15;
  long ***ppplVar16;
  long ***ppplVar17;
  size_t sVar18;
  undefined8 uVar19;
  char *pcVar20;
  ulong uVar21;
  long ****pppplVar22;
  long lVar23;
  undefined1 auVar24 [16];
  long local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  long local_290;
  undefined8 *local_288;
  ulong local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined1 local_268 [16];
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined1 local_240;
  undefined2 local_238;
  long ***local_230;
  long ***ppplStack_228;
  long **local_220;
  long **pplStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long ***local_178;
  long ***ppplStack_170;
  long **pplStack_168;
  long **pplStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  long ***local_c0;
  long ***ppplStack_b8;
  long **pplStack_b0;
  long **local_a8;
  undefined1 local_a0 [8];
  long **pplStack_98;
  long **local_90;
  long ***local_80;
  undefined8 uStack_78;
  
  normalize(&local_2a8,param_2,param_3);
                    /* try { // try from 021a3dac to 021a3ddf has its CatchHandler @ 021a461c */
  local_268 = core::str::_<impl_str>::trim_matches(local_2a0,uStack_298,0x2f);
  uStack_270 = local_268._8_8_;
  local_278 = 0;
  local_258 = 0;
  local_240 = 1;
  local_248 = 0x2f0000002f;
  local_238 = 1;
  uStack_250 = uStack_270;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_290,&local_278);
  if (((local_280 == 4) && (local_288[1] == 5)) &&
     (*(int *)*local_288 == 0x6973756d && (char)((int *)*local_288)[1] == 'c')) {
    if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021a42c4 to 021a42cf has its CatchHandler @ 021a45ac */
      std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
    }
    if (MUSIC_CATALOG < 0x3ffffffe) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = MUSIC_CATALOG + 1;
      }
      if (cVar2 != '\0') goto LAB_021a44bc;
    }
    else {
LAB_021a44bc:
                    /* try { // try from 021a44bc to 021a44d7 has its CatchHandler @ 021a45ac */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
                (&MUSIC_CATALOG);
    }
    puVar5 = local_288;
    if (local_280 < 2) {
                    /* WARNING: Subroutine does not return */
      core::panicking::panic_bounds_check(1,local_280,&PTR_s_src_option_mod_rs_0243e9f0);
    }
    if (((local_288[3] != 0) && (pcVar20 = (char *)local_288[2], *pcVar20 == '@')) &&
       (DAT_02495d98 != 0)) {
      sVar18 = local_288[3] - 1;
      lVar23 = DAT_02495d98 * 0x48;
      plVar11 = (long *)(DAT_02495d90 + 0x40);
      do {
        if (plVar11[-6] == sVar18) {
          iVar9 = memcmp((void *)plVar11[-7],pcVar20 + 1,sVar18);
          if (iVar9 == 0) {
            if (*plVar11 != 0) {
              if (local_280 == 2) {
                    /* try { // try from 021a44dc to 021a44ef has its CatchHandler @ 021a45c8 */
                    /* WARNING: Subroutine does not return */
                core::panicking::panic_bounds_check(2,2,&PTR_s_src_option_mod_rs_0243ea08);
              }
              lVar23 = plVar11[-1];
              sVar18 = puVar5[5];
              lVar10 = *plVar11 * 0x1c0;
              goto LAB_021a4004;
            }
            break;
          }
        }
        lVar23 = lVar23 + -0x48;
        plVar11 = plVar11 + 9;
      } while (lVar23 != 0);
    }
LAB_021a4360:
    pppplVar22 = (long ****)0x0;
LAB_021a4364:
    do {
      uVar4 = MUSIC_CATALOG - 1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = uVar4;
      }
    } while (cVar2 != '\0');
    if ((uVar4 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021a4384 to 021a438f has its CatchHandler @ 021a45ac */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
                (&MUSIC_CATALOG);
    }
  }
  else {
    pppplVar22 = (long ****)0x0;
  }
  if (local_290 != 0) {
    __rustc::__rust_dealloc(local_288,local_290 << 4,8);
  }
  if (local_2a8 != 0) {
    __rustc::__rust_dealloc(local_2a0,local_2a8,1);
  }
  if (pppplVar22 == (long ****)0x0) {
    *param_1 = 0x8000000000000000;
  }
  else {
LAB_021a3e54:
    ppplVar16 = pppplVar22[4];
    local_178 = (long ***)pppplVar22;
    if ((long)ppplVar16 < 0) {
      uVar19 = 0;
LAB_021a3e64:
                    /* try { // try from 021a3e64 to 021a3e6f has its CatchHandler @ 021a463c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar19,ppplVar16);
    }
    if (ppplVar16 == (long ***)0x0) {
      __dest = (void *)0x1;
    }
    else {
      ppplVar17 = pppplVar22[3];
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar19 = 1;
      __dest = (void *)__rustc::__rust_alloc(ppplVar16,1);
      if (__dest == (void *)0x0) goto LAB_021a3e64;
      memcpy(__dest,ppplVar17,(size_t)ppplVar16);
    }
    do {
      ppplVar17 = *pppplVar22;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar22,0x10);
      if (bVar3) {
        *pppplVar22 = (long ***)((long)ppplVar17 + -1);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((long ***)((long)ppplVar17 + -1) == (long ***)0x0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(&local_178);
    }
    *param_1 = ppplVar16;
    param_1[1] = __dest;
    param_1[2] = ppplVar16;
  }
  return;
LAB_021a4004:
  if (*(size_t *)(lVar23 + 0xa0) != sVar18) goto LAB_021a3ff4;
  iVar9 = memcmp(*(void **)(lVar23 + 0x98),(void *)puVar5[4],sVar18);
  if (iVar9 != 0) goto LAB_021a3ff4;
  local_178 = *(long ****)(lVar23 + 0x188);
  ppplStack_170 = (long ***)((long ****)local_178 + *(long *)(lVar23 + 400) * 0xf);
                    /* try { // try from 021a4034 to 021a4097 has its CatchHandler @ 021a45c8 */
  lVar10 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                     (&local_178,puVar5,local_280);
  if (lVar10 != 0) {
    pppplVar1 = *(long *****)(lVar10 + 0x20);
    uVar19 = *(undefined8 *)(lVar10 + 0x28);
    auVar24 = file_mtime(pppplVar1,uVar19);
    lVar12 = auVar24._8_8_;
    if ((auVar24 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      lVar12 = 0;
    }
    if ((int)DAT_02495e20 != 0) {
                    /* try { // try from 021a4490 to 021a44b3 has its CatchHandler @ 021a45c8 */
      std::sync::once_lock::OnceLock<T>::initialize(&ugc_cache::CACHE);
    }
    std::sync::poison::mutex::Mutex<T>::lock(&local_178,&ugc_cache::CACHE);
    ppplVar16 = ppplStack_170;
    if ((long ****)local_178 != (long ****)0x1) {
      uVar21 = (ulong)pplStack_168 & 0xff;
                    /* try { // try from 021a40a4 to 021a40af has its CatchHandler @ 021a45b4 */
      plVar11 = (long *)hashbrown::map::HashMap<K,V,S,A>::get(ppplStack_170 + 1,lVar10 + 0x18);
      if (plVar11 != (long *)0x0) {
        lVar13 = *plVar11;
        pppplVar22 = (long ****)plVar11[1];
        do {
          ppplVar17 = *pppplVar22;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pppplVar22,0x10);
          if (bVar3) {
            *pppplVar22 = (long ***)((long)ppplVar17 + 1);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((long)ppplVar17 < 0) {
LAB_021a44f0:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x21a44f4);
          (*pcVar8)();
        }
        local_178 = (long ***)pppplVar22;
        if (lVar13 == lVar12) {
                    /* try { // try from 021a40dc to 021a40e7 has its CatchHandler @ 021a45c8 */
          core::ptr::
          drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
                    (ppplVar16,uVar21);
          goto LAB_021a4364;
        }
        do {
          ppplVar17 = *pppplVar22;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pppplVar22,0x10);
          if (bVar3) {
            *pppplVar22 = (long ***)((long)ppplVar17 + -1);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((long ***)((long)ppplVar17 + -1) == (long ***)0x0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021a4108 to 021a410f has its CatchHandler @ 021a45b4 */
          alloc::sync::Arc<T,A>::drop_slow(&local_178);
        }
      }
                    /* try { // try from 021a4110 to 021a4143 has its CatchHandler @ 021a45c8 */
      core::ptr::
      drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
                (ppplVar16,uVar21);
      std::fs::read::inner(&local_178,*(undefined8 *)(lVar10 + 0x20),*(undefined8 *)(lVar10 + 0x28))
      ;
      ppplVar17 = ppplStack_170;
      ppplVar16 = local_178;
      if ((long ****)local_178 == (long ****)0x8000000000000000) {
        core::ptr::drop_in_place<core::result::Result<alloc::vec::Vec<u8>,std::io::error::Error>>
                  (0x8000000000000000,ppplStack_170);
        goto LAB_021a4360;
      }
                    /* try { // try from 021a414c to 021a415b has its CatchHandler @ 021a4590 */
      c2s::parse_bytes(&local_178,ppplStack_170,pplStack_168);
      local_80 = (long ***)pppplVar1;
      if ((long ****)local_178 == (long ****)0x8000000000000000) {
        local_90 = pplStack_160;
        pplStack_98 = pplStack_168;
        local_a0 = (undefined1  [8])ppplStack_170;
        local_c0 = (long ***)&local_80;
        ppplStack_b8 = (long ***)PTR_fmt_02491468;
        pplStack_b0 = (long **)local_a0;
        local_a8 = (long **)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021a41a4 to 021a41b3 has its CatchHandler @ 021a4564 */
        uStack_78 = uVar19;
        std::io::stdio::_eprint(&DAT_001e75d4,&local_c0);
        if (local_a0 != (undefined1  [8])0x0) {
          __rustc::__rust_dealloc(pplStack_98,local_a0,1);
        }
LAB_021a434c:
        if ((long ****)ppplVar16 != (long ****)0x0) {
          __rustc::__rust_dealloc(ppplVar17,ppplVar16,1);
        }
        goto LAB_021a4360;
      }
      uStack_198 = uStack_e0;
      local_1a0 = local_e8;
      uStack_188 = uStack_d0;
      uStack_190 = local_d8;
      uStack_1d8 = uStack_120;
      local_1e0 = local_128;
      uStack_1c8 = uStack_110;
      uStack_1d0 = local_118;
      uStack_1b8 = uStack_100;
      local_1c0 = local_108;
      uStack_1a8 = uStack_f0;
      uStack_1b0 = local_f8;
      ppplStack_228 = ppplStack_170;
      local_230 = local_178;
      pplStack_218 = pplStack_160;
      local_220 = pplStack_168;
      uStack_208 = uStack_150;
      uStack_210 = local_158;
      local_180 = local_c8;
      uStack_1f8 = uStack_140;
      local_200 = local_148;
      uStack_1e8 = uStack_130;
      uStack_1f0 = local_138;
                    /* try { // try from 021a4244 to 021a4257 has its CatchHandler @ 021a4580 */
      lVar13 = lVar10;
      ugc::emit(&local_c0,&local_230,lVar23);
      pplVar7 = local_a8;
      pplVar6 = pplStack_b0;
      ppplVar14 = ppplStack_b8;
      iVar9 = (int)lVar13;
      if ((long ****)local_c0 == (long ****)0x1) {
        local_90 = local_a8;
        pplStack_98 = pplStack_b0;
        local_a0 = (undefined1  [8])ppplStack_b8;
        local_178 = (long ***)&local_80;
        ppplStack_170 = (long ***)PTR_fmt_02491468;
        pplStack_168 = (long **)local_a0;
        pplStack_160 = (long **)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021a429c to 021a42ab has its CatchHandler @ 021a4508 */
        uStack_78 = uVar19;
        std::io::stdio::_eprint(&DAT_001e62a6,&local_178);
        if (local_a0 != (undefined1  [8])0x0) {
          __rustc::__rust_dealloc(pplStack_98,local_a0,1);
        }
LAB_021a4344:
        core::ptr::drop_in_place<umiguri_lib::option::c2s::Chart>(&local_230);
        goto LAB_021a434c;
      }
                    /* try { // try from 021a42dc to 021a42e3 has its CatchHandler @ 021a44f4 */
      local_80 = (long ***)alloc::boxed::box_new_uninit(0x28);
      ((long ****)local_80)[2] = ppplVar14;
      ((long ****)local_80)[3] = (long ***)pplVar6;
      ((long ****)local_80)[4] = (long ***)pplVar7;
      ((long ****)local_80)[1] = (long ***)0x1;
      *local_80 = (long **)0x1;
                    /* try { // try from 021a42fc to 021a431f has its CatchHandler @ 021a4538 */
      std::sync::poison::mutex::Mutex<T>::lock(&local_178,&ugc_cache::CACHE);
      ppplVar14 = ppplStack_170;
      if ((long ****)local_178 == (long ****)0x1) {
        core::ptr::
        drop_in_place<core::result::Result<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>,std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>>>
                  (&local_178);
        do {
          ppplVar14 = (long ***)*local_80;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
          if (bVar3) {
            *local_80 = (long **)((long)ppplVar14 + -1);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((long ***)((long)ppplVar14 + -1) == (long ***)0x0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021a433c to 021a4343 has its CatchHandler @ 021a4580 */
          alloc::sync::Arc<T,A>::drop_slow(&local_80);
        }
        goto LAB_021a4344;
      }
      uVar21 = (ulong)pplStack_168 & 0xff;
                    /* try { // try from 021a439c to 021a4413 has its CatchHandler @ 021a4524 */
      _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                ((__fn *)(lVar10 + 0x18),__child_stack,iVar9,param_5,&local_178);
      pplStack_b0 = pplStack_168;
      ppplStack_b8 = ppplStack_170;
      local_c0 = local_178;
      do {
        ppplVar15 = (long ***)*local_80;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar3) {
          *local_80 = (long **)((long)ppplVar15 + 1);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((long)ppplVar15 < 0) goto LAB_021a44f0;
      _local_a0 = hashbrown::map::HashMap<K,V,S,A>::insert(ppplVar14 + 1,&local_c0,lVar12,local_80);
      plVar11 = local_a0._8_8_;
      if (plVar11 != (long *)0x0) {
        do {
          lVar23 = *plVar11;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar3) {
            *plVar11 = lVar23 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar23 + -1 == 0) {
          DataMemoryBarrier(2,1);
          alloc::sync::Arc<T,A>::drop_slow(&pplStack_98);
        }
      }
                    /* try { // try from 021a4414 to 021a441f has its CatchHandler @ 021a4538 */
      core::ptr::
      drop_in_place<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>
                (ppplVar14,uVar21);
      pppplVar22 = (long ****)local_80;
      core::ptr::drop_in_place<umiguri_lib::option::c2s::Chart>(&local_230);
      if ((long ****)ppplVar16 != (long ****)0x0) {
        __rustc::__rust_dealloc(ppplVar17,ppplVar16,1);
      }
      do {
        uVar4 = MUSIC_CATALOG - 1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          MUSIC_CATALOG = uVar4;
        }
      } while (cVar2 != '\0');
      if ((uVar4 & 0xbfffffff) == 0x80000000) {
        <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
        wake_writer_or_readers(&MUSIC_CATALOG);
      }
      if (local_290 != 0) {
        __rustc::__rust_dealloc(local_288,local_290 << 4,8);
      }
      if (local_2a8 != 0) {
        __rustc::__rust_dealloc(local_2a0,local_2a8,1);
      }
      goto LAB_021a3e54;
    }
    core::ptr::
    drop_in_place<core::result::Result<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>,std::sync::poison::PoisonError<std::sync::poison::mutex::MutexGuard<std::collections::hash::map::HashMap<std::path::PathBuf,(u64,alloc::sync::Arc<alloc::vec::Vec<u8>>)>>>>>
              (&local_178);
  }
  goto LAB_021a4360;
LAB_021a3ff4:
  pppplVar22 = (long ****)0x0;
  lVar10 = lVar10 + -0x1c0;
  lVar23 = lVar23 + 0x1c0;
  if (lVar10 == 0) goto LAB_021a4364;
  goto LAB_021a4004;
}

