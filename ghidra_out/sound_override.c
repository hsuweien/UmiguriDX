/* sound_override @ 0217fea8 size=3172 */

/* WARNING: Removing unreachable block (ram,0x0217fff0) */
/* WARNING: Removing unreachable block (ram,0x0217ffec) */
/* WARNING: Removing unreachable block (ram,0x021807b4) */
/* WARNING: Removing unreachable block (ram,0x02180abc) */
/* WARNING: Removing unreachable block (ram,0x021807b8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::sound_override */

ulong * __rustcall
umiguri_lib::theme::sound_override
          (size_t *param_1,long **param_2,code *param_3,undefined8 param_4,void *param_5)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  long *plVar8;
  long *__s1;
  code *pcVar9;
  code *__dest;
  uint *puVar10;
  char *pcVar11;
  ulong *puVar12;
  long **__n;
  void *__child_stack;
  void *__child_stack_00;
  long **pplVar13;
  byte bVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long **pplVar20;
  uint uVar21;
  void *__dest_00;
  long **pplVar22;
  ulong uVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  long **local_230;
  long *plStack_228;
  long **local_220;
  char local_210;
  undefined7 uStack_20f;
  undefined1 uStack_208;
  undefined7 uStack_207;
  char local_200;
  undefined7 uStack_1ff;
  long **pplStack_1f8;
  long *plStack_1f0;
  long **local_1e8;
  long **pplStack_1e0;
  long *local_1d8;
  long **pplStack_1d0;
  long **local_1c0;
  code *pcStack_1b8;
  long **local_1b0;
  long **pplStack_1a8;
  long *local_1a0;
  long **pplStack_198;
  long **pplStack_190;
  long *plStack_188;
  long **local_180;
  long *local_178;
  long **pplStack_170;
  long local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long **pplStack_139;
  char local_130;
  undefined7 uStack_12f;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  long **pplStack_118;
  long *local_110;
  long **pplStack_108;
  long **local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long **local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [40];
  
  active_theme_id(&local_1c0);
  pcVar9 = pcStack_1b8;
                    /* try { // try from 0217fee4 to 0217feeb has its CatchHandler @ 02180cd0 */
  auVar26 = core::str::_<impl_str>::trim_matches(pcStack_1b8,local_1b0);
  __n = auVar26._8_8_;
  puVar12 = auVar26._0_8_;
  if (((long)__n - 0x41U < 0xffffffffffffffc0) || (uVar21 = (uint)(byte)*puVar12, uVar21 == 0x2e)) {
LAB_0217ff08:
    *param_1 = 0x8000000000000000;
    __dest = pcVar9;
    __n = local_1c0;
    goto joined_r0x021806b0;
  }
  pplVar20 = (long **)0x1;
  while( true ) {
    if (((9 < uVar21 - 0x30) && (0x19 < (uVar21 & 0xdf) - 0x41)) &&
       ((0x32 < uVar21 - 0x2d || ((1L << ((ulong)(uVar21 - 0x2d) & 0x3f) & 0x4000000000003U) == 0)))
       ) goto LAB_0217ff08;
    if (__n == pplVar20) break;
    uVar21 = (uint)*(byte *)((long)puVar12 + (long)pplVar20);
    pplVar20 = (long **)((long)pplVar20 + 1);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (code *)__rustc::__rust_alloc(__n,1);
  if (__dest == (code *)0x0) {
                    /* try { // try from 02180aac to 02180ab7 has its CatchHandler @ 02180cd0 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,__n);
  }
  memcpy(__dest,puVar12,(size_t)__n);
  if (local_1c0 != (long **)0x0) {
    __rustc::__rust_dealloc(pcVar9,local_1c0,1);
  }
                    /* try { // try from 0217ffc8 to 021800bb has its CatchHandler @ 02180cb8 */
  auVar27 = core::str::_<impl_str>::trim_matches(param_2,param_3);
  uVar23 = auVar27._8_8_;
  puVar10 = auVar27._0_8_;
  if (uVar23 < 8) {
    if (uVar23 == 7) {
LAB_0218001c:
      uVar21 = 0x736f756e;
      uVar18 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      if (uVar18 == 0x736f756e) {
        uVar21 = 0x6e64732f;
        uVar18 = (*(uint *)((long)puVar10 + 3) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)puVar10 + 3) & 0xff00ff) << 8;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        if (uVar18 != 0x6e64732f) goto LAB_02180054;
        iVar15 = 0;
      }
      else {
LAB_02180054:
        iVar15 = 1;
        if (uVar21 < uVar18) {
          iVar15 = -1;
        }
      }
      lVar19 = (long)puVar10 + 7;
      if (iVar15 != 0) {
        lVar19 = 0;
      }
      auVar5._8_8_ = uVar23 - 7;
      auVar5._0_8_ = lVar19;
      if (lVar19 != 0) {
        auVar27 = auVar5;
      }
      uVar23 = auVar27._8_8_;
    }
    if (uVar23 != 0) goto LAB_02180080;
LAB_021800a4:
    uVar21 = 0;
  }
  else {
    if (*(long *)puVar10 != 0x2f73646e756f732f) goto LAB_0218001c;
    auVar3._8_8_ = uVar23 - 8;
    auVar3._0_8_ = puVar10 + 2;
    if (puVar10 + 2 != (uint *)0x0) {
      auVar27 = auVar3;
    }
    if (auVar27._8_8_ == 0) goto LAB_021800a4;
LAB_02180080:
    uVar21 = (uint)(*auVar27._0_8_ == '/');
  }
  puVar12 = (ulong *)sanitize_relative_path
                               (&local_1c0,auVar27._0_8_ + (ulong)uVar21,
                                auVar27._8_8_ - (ulong)uVar21);
  if (local_1c0 == (long **)0x8000000000000000) {
    *param_1 = 0x8000000000000000;
    goto joined_r0x021806b0;
  }
  plStack_228 = (long *)pcStack_1b8;
  local_230 = local_1c0;
  local_220 = local_1b0;
  if ((int)DAT_02495d20 != 0) {
                    /* try { // try from 02180a38 to 02180a43 has its CatchHandler @ 02180c5c */
    std::sync::once_lock::OnceLock<T>::initialize(&AUDIO_OVERRIDES);
  }
  if (AUDIO_OVERRIDES < 0x3ffffffe) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      AUDIO_OVERRIDES = AUDIO_OVERRIDES + 1;
    }
    if (cVar1 != '\0') goto LAB_02180ac0;
  }
  else {
LAB_02180ac0:
                    /* try { // try from 02180ac0 to 02180acb has its CatchHandler @ 02180c5c */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
              (&AUDIO_OVERRIDES);
  }
  if ((DAT_02495cd8 == (long **)0x8000000000000000) || (DAT_02495ce8 != __n)) {
LAB_02180170:
    do {
      uVar21 = AUDIO_OVERRIDES - 1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        AUDIO_OVERRIDES = uVar21;
      }
    } while (cVar1 != '\0');
    if ((uVar21 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 02180a64 to 02180a6f has its CatchHandler @ 02180c5c */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
                (&AUDIO_OVERRIDES);
    }
    local_178 = (long *)__dest;
    pplStack_170 = __n;
    if ((__n == (long **)0x8) && (*(long *)__dest == 0x6c616e696769726f)) {
                    /* try { // try from 02180434 to 02180443 has its CatchHandler @ 02180c5c */
      puVar12 = (ulong *)std::sys::thread_local::os::Storage<T,_>::get
                                   (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
      if (puVar12 == (ulong *)0x0) {
                    /* try { // try from 02180b14 to 02180b1f has its CatchHandler @ 02180c5c */
                    /* WARNING: Subroutine does not return */
        std::thread::local::panic_access_error
                  (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
      }
      pcStack_1b8 = (code *)_UNK_0243d370;
      local_1c0 = (long **)
                  PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243d368;
      pplStack_1a8 = _UNK_0243d380;
      local_1b0 = _DAT_0243d378;
      pplStack_198 = (long **)puVar12[1];
      local_1a0 = (long *)*puVar12;
      *puVar12 = *puVar12 + 1;
LAB_0218046c:
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      __dest_00 = (void *)__rustc::__rust_alloc(__n,1);
      if (__dest_00 == (void *)0x0) {
                    /* try { // try from 02180ae4 to 02180aef has its CatchHandler @ 02180c34 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,__n);
      }
      puVar12 = (ulong *)memcpy(__dest_00,__dest,(size_t)__n);
    }
    else {
      local_1c0 = &local_178;
      pcStack_1b8 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021801c8 to 021801db has its CatchHandler @ 02180c5c */
      alloc::fmt::format::format_inner(&local_168,&DAT_001e4279,&local_1c0);
                    /* try { // try from 021801e0 to 021801eb has its CatchHandler @ 02180c84 */
      paths::read_all(&local_130,local_160,uStack_158);
      param_3 = (code *)CONCAT71(uStack_12f,local_130);
      if (param_3 == (code *)0x8000000000000000) {
LAB_02180340:
                    /* try { // try from 02180340 to 0218034f has its CatchHandler @ 02180c84 */
        puVar12 = (ulong *)std::sys::thread_local::os::Storage<T,_>::get
                                     (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
        pplVar22 = _UNK_0243d380;
        pplVar20 = _DAT_0243d378;
        plVar8 = _UNK_0243d370;
        puVar7 = PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243d368;
        if (puVar12 == (ulong *)0x0) {
                    /* try { // try from 02180af4 to 02180aff has its CatchHandler @ 02180c84 */
                    /* WARNING: Subroutine does not return */
          std::thread::local::panic_access_error
                    (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
        }
        pplStack_198 = (long **)puVar12[1];
        local_1a0 = (long *)*puVar12;
        *puVar12 = *puVar12 + 1;
        pcStack_1b8 = (code *)plVar8;
        local_1c0 = (long **)puVar7;
        pplStack_1a8 = pplVar22;
        local_1b0 = pplVar20;
      }
      else {
        param_2 = (long **)CONCAT71(uStack_127,uStack_128);
        pcStack_1b8 = (code *)CONCAT71(uStack_11f,uStack_120);
        local_1b0 = (long **)0x0;
        pplStack_1a8 = (long **)0x0;
                    /* try { // try from 02180208 to 02180227 has its CatchHandler @ 02180bd4 */
        local_1c0 = param_2;
        serde_json::de::from_trait(&local_210,&local_1c0);
        cVar1 = local_210;
        if (local_210 == '\x06') {
          core::ptr::
          drop_in_place<core::result::Result<serde_json::value::Value,serde_json::error::Error>>
                    (&local_210);
        }
        else {
          local_150 = CONCAT17(uStack_208,uStack_20f);
          pplStack_139 = pplStack_1f8;
        }
        if (param_3 != (code *)0x0) {
          __rustc::__rust_dealloc(param_2,param_3,1);
        }
        if (cVar1 == '\x06') goto LAB_02180340;
        local_130 = cVar1;
        uStack_12f = (undefined7)local_150;
        uStack_128 = (undefined1)((ulong)local_150 >> 0x38);
        pplStack_118 = pplStack_139;
        local_110 = local_178;
        pplStack_108 = pplStack_170;
                    /* try { // try from 021803b4 to 021803c7 has its CatchHandler @ 02180bcc */
        puVar12 = (ulong *)std::sys::thread_local::os::Storage<T,_>::get
                                     (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
        pplVar22 = _UNK_0243d380;
        pplVar20 = _DAT_0243d378;
        pcStack_1b8 = (code *)_UNK_0243d370;
        local_1c0 = (long **)
                    PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243d368;
        if (puVar12 == (ulong *)0x0) {
                    /* try { // try from 02180b04 to 02180b0f has its CatchHandler @ 02180bcc */
                    /* WARNING: Subroutine does not return */
          std::thread::local::panic_access_error
                    (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
        }
        pplStack_198 = (long **)puVar12[1];
        local_1a0 = (long *)*puVar12;
        *puVar12 = *puVar12 + 1;
        pplStack_1a8 = pplVar22;
        local_1b0 = pplVar20;
                    /* try { // try from 021803f0 to 02180403 has its CatchHandler @ 02180b6c */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("audio",5,&local_130);
        if ((((pcVar11 != (char *)0x0) && (*pcVar11 == '\x05')) &&
            (pplVar20 = *(long ***)(pcVar11 + 8), pplVar20 != (long **)0x0)) &&
           (param_3 = *(code **)(pcVar11 + 0x18), param_3 != (code *)0x0)) {
          uVar23 = *(ulong *)(pcVar11 + 0x10);
          pplVar22 = (long **)0x0;
          do {
            param_2 = pplVar22;
            uVar17 = uVar23;
            if (pplVar22 == (long **)0x0) {
              for (; param_2 = pplVar20, uVar23 != 0; uVar23 = uVar23 - 1) {
                pplVar20 = (long **)param_2[0x4f];
              }
              pplVar20 = (long **)0x0;
              uVar17 = 0;
            }
            pplVar22 = param_2;
            if (*(ushort *)((long)param_2 + 0x272) <= uVar17) {
              do {
                param_2 = (long **)pplVar22[0x2c];
                if (param_2 == (long **)0x0) {
                    /* try { // try from 02180a9c to 02180aa7 has its CatchHandler @ 02180ccc */
                    /* WARNING: Subroutine does not return */
                  core::option::unwrap_failed
                            (&anon_7a704f546aa415289f5df250ae21834b_160_llvm_16833403296907592890);
                }
                pplVar13 = pplVar22 + 0x4e;
                uVar17 = (ulong)*(ushort *)pplVar13;
                pplVar20 = (long **)((long)pplVar20 + 1);
                pplVar22 = param_2;
              } while (*(ushort *)((long)param_2 + 0x272) <= *(ushort *)pplVar13);
            }
            if (pplVar20 == (long **)0x0) {
              uVar23 = uVar17 + 1;
              pplVar22 = param_2;
            }
            else {
              pplVar13 = param_2 + uVar17 + 0x50;
              do {
                pplVar22 = (long **)*pplVar13;
                pplVar20 = (long **)((long)pplVar20 - 1);
                pplVar13 = pplVar22 + 0x4f;
              } while (pplVar20 != (long **)0x0);
              uVar23 = 0;
            }
                    /* try { // try from 02180798 to 02180883 has its CatchHandler @ 02180c64 */
            auVar27 = core::str::_<impl_str>::trim_matches
                                (param_2[uVar17 * 3 + 0x2e],param_2[uVar17 * 3 + 0x2f]);
            uVar16 = auVar27._8_8_;
            puVar10 = auVar27._0_8_;
            if (uVar16 < 8) {
              if (uVar16 == 7) {
LAB_021807e4:
                uVar21 = 0x736f756e;
                uVar18 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
                uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
                if (uVar18 == 0x736f756e) {
                  uVar21 = 0x6e64732f;
                  uVar18 = (*(uint *)((long)puVar10 + 3) & 0xff00ff00) >> 8 |
                           (*(uint *)((long)puVar10 + 3) & 0xff00ff) << 8;
                  uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
                  if (uVar18 != 0x6e64732f) goto LAB_0218081c;
                  iVar15 = 0;
                }
                else {
LAB_0218081c:
                  iVar15 = 1;
                  if (uVar21 < uVar18) {
                    iVar15 = -1;
                  }
                }
                lVar19 = (long)puVar10 + 7;
                if (iVar15 != 0) {
                  lVar19 = 0;
                }
                auVar6._8_8_ = uVar16 - 7;
                auVar6._0_8_ = lVar19;
                if (lVar19 != 0) {
                  auVar27 = auVar6;
                }
                uVar16 = auVar27._8_8_;
              }
              if (uVar16 != 0) goto LAB_02180848;
LAB_0218086c:
              uVar21 = 0;
            }
            else {
              if (*(long *)puVar10 != 0x2f73646e756f732f) goto LAB_021807e4;
              auVar4._8_8_ = uVar16 - 8;
              auVar4._0_8_ = puVar10 + 2;
              if (puVar10 + 2 != (uint *)0x0) {
                auVar27 = auVar4;
              }
              if (auVar27._8_8_ == 0) goto LAB_0218086c;
LAB_02180848:
              uVar21 = (uint)(*auVar27._0_8_ == '/');
            }
            sanitize_relative_path
                      (&local_100,auVar27._0_8_ + (ulong)uVar21,auVar27._8_8_ - (ulong)uVar21);
            pplVar20 = param_2 + uVar17 * 4;
            if (*(char *)pplVar20 == '\x03') {
                    /* try { // try from 02180898 to 0218089f has its CatchHandler @ 02180bac */
              sanitize_relative_path(&local_e8,pplVar20[2],pplVar20[3]);
              uVar25 = uStack_e0;
              param_2 = local_e8;
              if ((local_100 == (long **)0x8000000000000000) ||
                 (local_e8 == (long **)0x8000000000000000)) {
                pplVar20 = param_2;
                if (((ulong)local_100 & 0x7fffffffffffffff) != 0) {
                  __rustc::__rust_dealloc(uStack_f8,local_100,1);
                }
                goto joined_r0x02180964;
              }
              local_a0 = local_f0;
              local_210 = (char)&local_110;
              uStack_20f = (undefined7)((ulong)&local_110 >> 8);
              local_c0 = local_d8;
              uStack_208 = 0xa0;
              uStack_207 = 0x21be9;
              local_200 = (char)&local_d0;
              uStack_1ff = (undefined7)((ulong)&local_d0 >> 8);
              uStack_a8 = uStack_f8;
              local_b0 = local_100;
              uStack_c8 = uStack_e0;
              local_d0 = local_e8;
              pplStack_1f8 = (long **)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 02180908 to 0218091b has its CatchHandler @ 02180b44 */
              alloc::fmt::format::format_inner(auStack_98,&DAT_001e564e,&local_210);
                    /* try { // try from 0218091c to 0218092f has its CatchHandler @ 02180b3c */
              hashbrown::map::HashMap<K,V,S,A>::insert(&local_210,&local_1c0,&local_b0,auStack_98);
              pplVar20 = local_d0;
              uVar25 = uStack_c8;
              pplVar13 = local_d0;
              if (0 < CONCAT71(uStack_20f,local_210)) {
                __rustc::__rust_dealloc
                          (CONCAT71(uStack_207,uStack_208),CONCAT71(uStack_20f,local_210),1);
                pplVar20 = local_d0;
                uVar25 = uStack_c8;
                pplVar13 = local_d0;
              }
            }
            else {
              local_e8 = (long **)0x8000000000000000;
              pplVar20 = local_100;
              uVar25 = uStack_f8;
joined_r0x02180964:
              pplVar13 = (long **)((ulong)pplVar20 & 0x7fffffffffffffff);
            }
            if (pplVar13 != (long **)0x0) {
              __rustc::__rust_dealloc(uVar25,pplVar20,1);
            }
            param_3 = (code *)((long)param_3 - 1);
            pplVar20 = (long **)0x0;
          } while (param_3 != (code *)0x0);
        }
        local_1e8 = pplStack_198;
        plStack_1f0 = local_1a0;
        uStack_208 = SUB81(pcStack_1b8,0);
        uStack_207 = (undefined7)((ulong)pcStack_1b8 >> 8);
        local_210 = (char)local_1c0;
        uStack_20f = (undefined7)((ulong)local_1c0 >> 8);
        pplStack_1f8 = pplStack_1a8;
        local_200 = (char)local_1b0;
        uStack_1ff = (undefined7)((ulong)local_1b0 >> 8);
                    /* try { // try from 021809a4 to 021809af has its CatchHandler @ 02180c84 */
        puVar12 = (ulong *)core::ptr::drop_in_place<serde_json::value::Value>(&local_130);
        pcStack_1b8 = (code *)CONCAT71(uStack_207,uStack_208);
        local_1c0 = (long **)CONCAT71(uStack_20f,local_210);
        local_1b0 = (long **)CONCAT71(uStack_1ff,local_200);
        local_1a0 = plStack_1f0;
        pplStack_198 = local_1e8;
        pplStack_1a8 = pplStack_1f8;
      }
      if (local_168 != 0) {
        puVar12 = (ulong *)__rustc::__rust_dealloc(local_160,local_168,1);
      }
      if (__n != (long **)0x0) goto LAB_0218046c;
      __dest_00 = (void *)0x1;
    }
    local_210 = auVar26[8];
    uStack_20f = auVar26._9_7_;
    uStack_208 = SUB81(__dest_00,0);
    uStack_207 = (undefined7)((ulong)__dest_00 >> 8);
    pplStack_1d0 = pplStack_198;
    local_1d8 = local_1a0;
    pplStack_1e0 = pplStack_1a8;
    local_1e8 = local_1b0;
    plStack_1f0 = (long *)pcStack_1b8;
    pplStack_1f8 = local_1c0;
    local_200 = local_210;
    uStack_1ff = uStack_20f;
    if (pplStack_1a8 != (long **)0x0) {
                    /* try { // try from 021804b8 to 0218058f has its CatchHandler @ 02180c48 */
      puVar12 = (ulong *)core::hash::BuildHasher::hash_one(&local_1d8,&local_230);
      plVar8 = plStack_1f0;
      pplVar22 = pplStack_1f8;
      pplVar20 = local_220;
      param_3 = (code *)plStack_228;
      lVar19 = 0;
      bVar14 = (byte)((ulong)puVar12 >> 0x39);
      uVar23 = (ulong)puVar12 & (ulong)plStack_1f0;
      uVar25 = *(undefined8 *)((long)pplStack_1f8 + uVar23);
      param_2 = (long **)(CONCAT17(-((byte)((ulong)uVar25 >> 0x38) == bVar14),
                                   CONCAT16(-((byte)((ulong)uVar25 >> 0x30) == bVar14),
                                            CONCAT15(-((byte)((ulong)uVar25 >> 0x28) == bVar14),
                                                     CONCAT14(-((byte)((ulong)uVar25 >> 0x20) ==
                                                               bVar14),CONCAT13(-((byte)((ulong)
                                                  uVar25 >> 0x18) == bVar14),
                                                  CONCAT12(-((byte)((ulong)uVar25 >> 0x10) == bVar14
                                                            ),CONCAT11(-((byte)((ulong)uVar25 >> 8)
                                                                        == bVar14),
                                                                       -((byte)uVar25 == bVar14)))))
                                                  ))) & 0x8080808080808080);
      do {
        if (param_2 == (long **)0x0) {
          while( true ) {
            bVar24 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar25 >> 0x38) == -1),
                                         CONCAT16(-((char)((ulong)uVar25 >> 0x30) == -1),
                                                  CONCAT15(-((char)((ulong)uVar25 >> 0x28) == -1),
                                                           CONCAT14(-((char)((ulong)uVar25 >> 0x20)
                                                                     == -1),CONCAT13(-((char)((ulong
                                                  )uVar25 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar25 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar25 >> 8) ==
                                                                     -1),-((char)uVar25 == -1)))))))
                                        ),1);
            if ((bVar24 & 1) != 0) {
              pplVar20 = (long **)0x8000000000000000;
              goto LAB_021805b8;
            }
            lVar19 = lVar19 + 8;
            puVar12 = (ulong *)(uVar23 + lVar19);
            uVar23 = (ulong)puVar12 & (ulong)plVar8;
            uVar25 = *(undefined8 *)((long)pplVar22 + uVar23);
            param_2 = (long **)(CONCAT17(-((byte)((ulong)uVar25 >> 0x38) == bVar14),
                                         CONCAT16(-((byte)((ulong)uVar25 >> 0x30) == bVar14),
                                                  CONCAT15(-((byte)((ulong)uVar25 >> 0x28) == bVar14
                                                            ),CONCAT14(-((byte)((ulong)uVar25 >>
                                                                               0x20) == bVar14),
                                                                       CONCAT13(-((byte)((ulong)
                                                  uVar25 >> 0x18) == bVar14),
                                                  CONCAT12(-((byte)((ulong)uVar25 >> 0x10) == bVar14
                                                            ),CONCAT11(-((byte)((ulong)uVar25 >> 8)
                                                                        == bVar14),
                                                                       -((byte)uVar25 == bVar14)))))
                                                  ))) & 0x8080808080808080);
            if (param_2 != (long **)0x0) break;
            param_2 = (long **)0x0;
          }
        }
        uVar17 = ((ulong)param_2 >> 7 & 0xff00ff00ff00ff00) >> 8 |
                 ((ulong)param_2 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
        uVar17 = uVar23 + ((ulong)LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) >> 3) & (ulong)plVar8;
        if (pplVar20 == (long **)pplVar22[uVar17 * -6 + -4]) {
          pplVar13 = pplVar20;
          uVar21 = memcmp(param_3,pplVar22[uVar17 * -6 + -5],(size_t)pplVar20);
          puVar12 = (ulong *)(ulong)uVar21;
          if (uVar21 == 0) goto LAB_02180580;
        }
        param_2 = (long **)((long)param_2 - 1U & (ulong)param_2);
      } while( true );
    }
    pplVar20 = (long **)0x8000000000000000;
    goto LAB_021805b8;
  }
  uVar21 = memcmp(DAT_02495ce0,__dest,(size_t)__n);
  puVar12 = (ulong *)(ulong)uVar21;
  if (uVar21 != 0) goto LAB_02180170;
  if (DAT_02495d08 != (long **)0x0) {
                    /* try { // try from 02180238 to 02180247 has its CatchHandler @ 02180b70 */
    puVar12 = (ulong *)core::hash::BuildHasher::hash_one(&DAT_02495d10,&local_230);
    pplVar22 = local_220;
    __s1 = plStack_228;
    plVar8 = DAT_02495cf8;
    pplVar20 = DAT_02495cf0;
    lVar19 = 0;
    bVar14 = (byte)((ulong)puVar12 >> 0x39);
    uVar17 = (ulong)puVar12 & (ulong)DAT_02495cf8;
    uVar25 = *(undefined8 *)((long)DAT_02495cf0 + uVar17);
    uVar23 = CONCAT17(-((byte)((ulong)uVar25 >> 0x38) == bVar14),
                      CONCAT16(-((byte)((ulong)uVar25 >> 0x30) == bVar14),
                               CONCAT15(-((byte)((ulong)uVar25 >> 0x28) == bVar14),
                                        CONCAT14(-((byte)((ulong)uVar25 >> 0x20) == bVar14),
                                                 CONCAT13(-((byte)((ulong)uVar25 >> 0x18) == bVar14)
                                                          ,CONCAT12(-((byte)((ulong)uVar25 >> 0x10)
                                                                     == bVar14),
                                                                    CONCAT11(-((byte)((ulong)uVar25
                                                                                     >> 8) == bVar14
                                                                              ),-((byte)uVar25 ==
                                                                                 bVar14)))))))) &
             0x8080808080808080;
    while( true ) {
      for (; uVar23 != 0; uVar23 = uVar23 - 1 & uVar23) {
        uVar16 = (uVar23 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar23 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar16 = uVar17 + ((ulong)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) >> 3) & (ulong)plVar8;
        if (pplVar22 == (long **)pplVar20[uVar16 * -6 + -4]) {
          pplVar13 = pplVar22;
          uVar21 = memcmp(__s1,pplVar20[uVar16 * -6 + -5],(size_t)pplVar22);
          puVar12 = (ulong *)(ulong)uVar21;
          if (uVar21 == 0) {
                    /* try { // try from 021809d8 to 021809e3 has its CatchHandler @ 02180b70 */
            uVar21 = <alloc::string::String_as_core::clone::Clone>::clone
                               ((__fn *)(pplVar20 + uVar16 * -6 + -3),__child_stack,(int)pplVar13,
                                param_5,&local_1c0);
            puVar12 = (ulong *)(ulong)uVar21;
            param_1[1] = (size_t)pcStack_1b8;
            *param_1 = (size_t)local_1c0;
            param_1[2] = (size_t)local_1b0;
            goto LAB_021809fc;
          }
        }
      }
      bVar24 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar25 >> 0x38) == -1),
                                   CONCAT16(-((char)((ulong)uVar25 >> 0x30) == -1),
                                            CONCAT15(-((char)((ulong)uVar25 >> 0x28) == -1),
                                                     CONCAT14(-((char)((ulong)uVar25 >> 0x20) == -1)
                                                              ,CONCAT13(-((char)((ulong)uVar25 >>
                                                                                0x18) == -1),
                                                                        CONCAT12(-((char)((ulong)
                                                  uVar25 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar25 >> 8) == -1),
                                                           -((char)uVar25 == -1)))))))),1);
      if ((bVar24 & 1) != 0) break;
      lVar19 = lVar19 + 8;
      puVar12 = (ulong *)(uVar17 + lVar19);
      uVar17 = (ulong)puVar12 & (ulong)plVar8;
      uVar25 = *(undefined8 *)((long)pplVar20 + uVar17);
      uVar23 = CONCAT17(-((byte)((ulong)uVar25 >> 0x38) == bVar14),
                        CONCAT16(-((byte)((ulong)uVar25 >> 0x30) == bVar14),
                                 CONCAT15(-((byte)((ulong)uVar25 >> 0x28) == bVar14),
                                          CONCAT14(-((byte)((ulong)uVar25 >> 0x20) == bVar14),
                                                   CONCAT13(-((byte)((ulong)uVar25 >> 0x18) ==
                                                             bVar14),CONCAT12(-((byte)((ulong)uVar25
                                                                                      >> 0x10) ==
                                                                               bVar14),CONCAT11(-((
                                                  byte)((ulong)uVar25 >> 8) == bVar14),
                                                  -((byte)uVar25 == bVar14)))))))) &
               0x8080808080808080;
    }
  }
  *param_1 = 0x8000000000000000;
LAB_021809fc:
  do {
    uVar21 = AUDIO_OVERRIDES - 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      AUDIO_OVERRIDES = uVar21;
    }
  } while (cVar1 != '\0');
  if ((uVar21 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 02180a8c to 02180a97 has its CatchHandler @ 02180c5c */
    puVar12 = (ulong *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                       wake_writer_or_readers(&AUDIO_OVERRIDES);
  }
joined_r0x021806a0:
  if (local_230 != (long **)0x0) {
    puVar12 = (ulong *)__rustc::__rust_dealloc(plStack_228,local_230,1);
  }
joined_r0x021806b0:
  if (__n != (long **)0x0) {
    puVar12 = (ulong *)__rustc::__rust_dealloc(__dest,__n,1);
  }
  return puVar12;
LAB_02180580:
  uVar21 = <alloc::string::String_as_core::clone::Clone>::clone
                     ((__fn *)(pplVar22 + uVar17 * -6 + -3),__child_stack_00,(int)pplVar13,param_5,
                      &local_1c0);
  puVar12 = (ulong *)(ulong)uVar21;
  pplVar20 = local_1c0;
  param_3 = pcStack_1b8;
  param_2 = local_1b0;
LAB_021805b8:
  local_180 = pplStack_1d0;
  pplStack_198 = local_1e8;
  local_1a0 = plStack_1f0;
  plStack_188 = local_1d8;
  pplStack_190 = pplStack_1e0;
  pcStack_1b8 = (code *)CONCAT71(uStack_207,uStack_208);
  local_1c0 = (long **)CONCAT71(uStack_20f,local_210);
  local_1b0 = (long **)CONCAT71(uStack_1ff,local_200);
  pplStack_1a8 = pplStack_1f8;
  if ((int)DAT_02495d20 != 0) {
                    /* try { // try from 02180a48 to 02180a5b has its CatchHandler @ 02180b24 */
    puVar12 = (ulong *)std::sync::once_lock::OnceLock<T>::initialize(&AUDIO_OVERRIDES);
  }
  if (AUDIO_OVERRIDES == 0) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
    if (bVar2) {
      AUDIO_OVERRIDES = 0x3fffffff;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 != '\0') goto LAB_02180ad4;
  }
  else {
    ClearExclusiveLocal();
LAB_02180ad4:
                    /* try { // try from 02180ad4 to 02180adf has its CatchHandler @ 02180b24 */
    puVar12 = (ulong *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                       write_contended(&AUDIO_OVERRIDES);
  }
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar21 = 0;
  }
  else {
    puVar12 = (ulong *)std::panicking::panic_count::is_zero_slow_path(puVar12);
    uVar21 = (uint)puVar12 ^ 1;
  }
  local_130 = -0x38;
  uStack_12f = 0x2495c;
  uStack_128 = (undefined1)uVar21;
  if (DAT_02495cd8 != (long **)0x8000000000000000) {
    if (DAT_02495cd8 != (long **)0x0) {
      __rustc::__rust_dealloc(DAT_02495ce0,DAT_02495cd8,1);
    }
                    /* try { // try from 02180634 to 0218063f has its CatchHandler @ 02180bf4 */
    puVar12 = (ulong *)_<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(&DAT_02495cf0)
    ;
  }
  pplRam0000000002495d00 = pplStack_198;
  DAT_02495cf8 = local_1a0;
  _DAT_02495d10 = plStack_188;
  DAT_02495d08 = pplStack_190;
  DAT_02495d18 = local_180;
  DAT_02495ce0 = (long *)pcStack_1b8;
  DAT_02495cd8 = local_1c0;
  DAT_02495cf0 = pplStack_1a8;
  DAT_02495ce8 = local_1b0;
                    /* try { // try from 02180a74 to 02180a77 has its CatchHandler @ 02180b34 */
  if ((((uVar21 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (puVar12 = (ulong *)std::panicking::panic_count::is_zero_slow_path(), ((ulong)puVar12 & 1) == 0
     )) {
    DAT_02495cd0 = 1;
  }
  do {
    uVar21 = AUDIO_OVERRIDES;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      AUDIO_OVERRIDES = AUDIO_OVERRIDES + 0xc0000001;
    }
  } while (cVar1 != '\0');
  if (uVar21 + 0xc0000001 >> 0x1e != 0) {
                    /* try { // try from 02180a28 to 02180a33 has its CatchHandler @ 02180b34 */
    puVar12 = (ulong *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                       wake_writer_or_readers(&AUDIO_OVERRIDES);
  }
  *param_1 = (size_t)pplVar20;
  param_1[1] = (size_t)param_3;
  param_1[2] = (size_t)param_2;
  goto joined_r0x021806a0;
}

