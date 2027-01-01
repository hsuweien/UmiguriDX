/* list @ 021bb00c size=3980 */

/* WARNING: Removing unreachable block (ram,0x021bbf40) */
/* WARNING: Removing unreachable block (ram,0x021bbf54) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::list */

void __rustcall umiguri_lib::option::list(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined *puVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long **pplVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  undefined4 *puVar17;
  long *plVar18;
  void *__child_stack;
  void *__child_stack_00;
  undefined1 *__arg;
  void *pvVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  long local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  long local_228;
  long *local_220;
  long local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 local_200 [16];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8;
  undefined2 local_1d0;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  undefined *local_1b0;
  void *pvStack_1a8;
  size_t local_1a0;
  long lStack_198;
  undefined1 local_190 [16];
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [24];
  long local_150;
  undefined8 *puStack_148;
  long local_140;
  long *local_138;
  long *plStack_130;
  long **local_128;
  long local_120;
  undefined8 *puStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long *local_f0;
  long *plStack_e8;
  long **local_e0;
  code *pcStack_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  code *local_b8;
  
  normalize(&local_240,param_2,param_3);
                    /* try { // try from 021bb044 to 021bb077 has its CatchHandler @ 021bc1c8 */
  local_200 = core::str::_<impl_str>::trim_matches(local_238,uStack_230,0x2f);
  uStack_208 = local_200._8_8_;
  local_210 = 0;
  local_1f0 = 0;
  local_1d8 = 1;
  local_1e0 = 0x2f0000002f;
  local_1d0 = 1;
  uStack_1e8 = uStack_208;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_228,&local_210);
  lVar15 = local_218;
  plVar16 = local_220;
  uVar12 = is_resource_path(local_220,local_218);
  if ((uVar12 & 1) == 0) {
    if (((lVar15 == 0) || (plVar16[1] != 5)) ||
       (piVar20 = (int *)*plVar16, *piVar20 != 0x6973756d || (char)piVar20[1] != 'c')) {
      *param_1 = -0x8000000000000000;
      goto LAB_021bb9a4;
    }
    if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021bbf10 to 021bbf1b has its CatchHandler @ 021bc068 */
      std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
    }
    if (MUSIC_CATALOG < 0x3ffffffe) {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = MUSIC_CATALOG + 1;
      }
      if (cVar3 != '\0') goto LAB_021bbf58;
    }
    else {
LAB_021bbf58:
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
                (&MUSIC_CATALOG);
    }
    plVar16 = local_220;
    if (local_218 == 1) {
                    /* try { // try from 021bb504 to 021bb50b has its CatchHandler @ 021bc18c */
      _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
                (&local_f0,DAT_02495d90,DAT_02495d90 + DAT_02495d98 * 9);
LAB_021bb50c:
      param_1[1] = (long)plStack_e8;
      *param_1 = (long)local_f0;
      param_1[2] = (long)local_e0;
    }
    else {
      if (local_218 == 0) {
                    /* try { // try from 021bbf68 to 021bbf7b has its CatchHandler @ 021bc18c */
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(1,0,&PTR_s_src_option_mod_rs_0243eab0);
      }
      if ((local_220[3] != 0) && (*(char *)local_220[2] == '@')) {
        plStack_e8 = DAT_02495d90 + DAT_02495d98 * 9;
        local_f0 = DAT_02495d90;
        lVar15 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                           (&local_f0,(char *)local_220[2] + 1,local_220[3] + -1);
        if (lVar15 != 0) {
          if (local_218 == 2) {
                    /* try { // try from 021bb438 to 021bb43f has its CatchHandler @ 021bc18c */
            _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
            from_iter(&local_f0,*(long *)(lVar15 + 0x38),
                      *(long *)(lVar15 + 0x38) + *(long *)(lVar15 + 0x40) * 0x1c0);
            goto LAB_021bb50c;
          }
          local_f0 = *(long **)(lVar15 + 0x38);
          plStack_e8 = local_f0 + *(long *)(lVar15 + 0x40) * 0x38;
                    /* try { // try from 021bba80 to 021bba8f has its CatchHandler @ 021bc18c */
          plVar16 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::
                            find(&local_f0,plVar16,local_218);
          if (plVar16 != (long *)0x0) {
            if (local_218 != 3) {
              *param_1 = -0x8000000000000000;
              do {
                uVar5 = MUSIC_CATALOG - 1;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
                if (bVar4) {
                  cVar3 = ExclusiveMonitorsStatus();
                  MUSIC_CATALOG = uVar5;
                }
              } while (cVar3 != '\0');
              if ((uVar5 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021bbc14 to 021bbc1f has its CatchHandler @ 021bc068 */
                <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                wake_writer_or_readers(&MUSIC_CATALOG);
              }
              goto LAB_021bb9a4;
            }
            local_1b8 = 0;
            local_1c8 = 0;
            lStack_1c0 = 8;
                    /* try { // try from 021bbaac to 021bbab7 has its CatchHandler @ 021bc060 */
            local_190 = std::thread::local::LocalKey<T>::with(&PTR_call_once_0243e378);
            uVar1 = *(undefined8 *)(lVar15 + 0x20);
            uVar2 = *(undefined8 *)(lVar15 + 0x28);
            pvStack_1a8 = _UNK_0243e638;
            local_1b0 = 
            PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243e630;
            lStack_198 = _UNK_0243e648;
            local_1a0 = _DAT_0243e640;
                    /* try { // try from 021bbad0 to 021bbae7 has its CatchHandler @ 021bc058 */
            <std::path::[16]::std::path::Path>::_join(&local_f0,uVar1,uVar2,&DAT_01e68dd6,5);
            plVar18 = plStack_e8;
                    /* try { // try from 021bbaf0 to 021bbafb has its CatchHandler @ 021bc044 */
            <std::path::[16]::std::path::Path>::_join
                      (&local_120,plStack_e8,local_e0,plVar16[0x13],plVar16[0x14]);
            puVar14 = puStack_118;
                    /* try { // try from 021bbb00 to 021bbb1b has its CatchHandler @ 021bc028 */
            puVar13 = &DAT_01e68ddb;
            __arg = &DAT_00000009;
            <std::path::[16]::std::path::Path>::_join(&local_180,puStack_118,local_110);
            if (local_120 != 0) {
              puVar13 = (undefined8 *)0x1;
              __rustc::__rust_dealloc(puVar14);
            }
            if (local_f0 != (long *)0x0) {
              puVar13 = (undefined8 *)0x1;
              __rustc::__rust_dealloc(plVar18);
            }
                    /* try { // try from 021bbb48 to 021bbb53 has its CatchHandler @ 021bc0c0 */
            uVar12 = <std::path::[16]::std::path::Path>::is_file(local_178,uStack_170);
            if ((uVar12 & 1) != 0) {
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              plVar18 = (long *)__rustc::__rust_alloc(9,1);
              lVar15 = DAT_01e68ddb;
              if (plVar18 == (long *)0x0) goto LAB_021bbfa0;
              *(undefined1 *)(plVar18 + 1) = 0x6c;
              *plVar18 = lVar15;
                    /* try { // try from 021bbb80 to 021bbb9f has its CatchHandler @ 021bc014 */
              std::sys::fs::metadata(&local_f0,local_178,uStack_170);
              pcStack_d8 = local_b8;
              if (((ulong)local_f0 & 1) != 0) {
                core::ptr::drop_in_place<std::io::error::Error>(plStack_e8);
                pcStack_d8 = (code *)0x0;
              }
              local_f0 = (long *)&DAT_00000009;
              local_d0 = 1;
              local_e0 = (long **)&DAT_00000009;
                    /* try { // try from 021bbc80 to 021bbcc3 has its CatchHandler @ 021bc0c0 */
              plStack_e8 = plVar18;
              alloc::vec::Vec<T,A>::push_mut(&local_1c8,&local_f0);
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              plVar18 = (long *)__rustc::__rust_alloc(9,1);
              if (plVar18 == (long *)0x0) goto LAB_021bbfa0;
              *plVar18 = lVar15;
              *(undefined1 *)(plVar18 + 1) = 0x6c;
              local_f0 = (long *)&DAT_00000009;
              local_e0 = (long **)&DAT_00000009;
              plStack_e8 = plVar18;
              hashbrown::map::HashMap<K,V,S,A>::insert(&local_1b0,&local_f0);
            }
            if (plVar16[0x32] != 0) {
              lVar15 = plVar16[0x31];
              lVar22 = plVar16[0x32] * 0x78;
              do {
                    /* try { // try from 021bbd0c to 021bbd17 has its CatchHandler @ 021bc13c */
                chart_virtual_name(&local_120,lVar15);
                    /* try { // try from 021bbd18 to 021bbd2f has its CatchHandler @ 021bc14c */
                <alloc::string::String_as_core::clone::Clone>::clone
                          ((__fn *)&local_120,__child_stack,(int)puVar13,__arg,&local_f0);
                iVar11 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_1b0,&local_f0);
                lVar9 = local_110;
                puVar14 = puStack_118;
                lVar8 = local_120;
                lVar21 = local_1b8;
                if (iVar11 == 0) {
                  if (local_1b8 == local_1c8) {
                    /* try { // try from 021bbd64 to 021bbd6b has its CatchHandler @ 021bc0c4 */
                    alloc::raw_vec::RawVec<T,A>::grow_one(&local_1c8);
                  }
                  local_1b8 = lVar21 + 1;
                  plVar18 = (long *)(lStack_1c0 + lVar21 * 0x28);
                  *plVar18 = lVar8;
                  plVar18[1] = (long)puVar14;
                  plVar18[2] = lVar9;
                  plVar18[3] = 0;
                  *(undefined1 *)(plVar18 + 4) = 1;
                }
                else if (local_120 != 0) {
                  puVar13 = (undefined8 *)0x1;
                  __rustc::__rust_dealloc(puStack_118);
                }
                lVar22 = lVar22 + -0x78;
                lVar15 = lVar15 + 0x78;
              } while (lVar22 != 0);
            }
            if (*plVar16 != 2) {
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              plVar18 = (long *)__rustc::__rust_alloc(9,1);
              lVar15 = DAT_01e68de4;
              if (plVar18 == (long *)0x0) {
LAB_021bbfa0:
                    /* try { // try from 021bbfa0 to 021bbfab has its CatchHandler @ 021bc0c0 */
                    /* WARNING: Subroutine does not return */
                alloc::raw_vec::handle_error(1,9);
              }
              *(undefined1 *)(plVar18 + 1) = 0x76;
              local_f0 = (long *)&DAT_00000009;
              *plVar18 = lVar15;
              local_d0 = 1;
              pcStack_d8 = _UNK_001ebaf8;
              local_e0 = _s__001ebaf0;
                    /* try { // try from 021bbdc4 to 021bbdf7 has its CatchHandler @ 021bc0c0 */
              plStack_e8 = plVar18;
              alloc::vec::Vec<T,A>::push_mut(&local_1c8,&local_f0);
            }
            if (plVar16[0x33] != -0x8000000000000000) {
              <std::path::[16]::std::path::Path>::_join(&local_f0,uVar1,uVar2,&DAT_01e68dd6,5);
              plVar18 = plStack_e8;
                    /* try { // try from 021bbe00 to 021bbe0b has its CatchHandler @ 021bbffc */
              <std::path::[16]::std::path::Path>::_join
                        (&local_120,plStack_e8,local_e0,plVar16[0x13],plVar16[0x14]);
              puVar13 = puStack_118;
              pvVar19 = (void *)plVar16[0x34];
                    /* try { // try from 021bbe14 to 021bbe1f has its CatchHandler @ 021bbfe0 */
              lVar15 = local_110;
              safe_join(auStack_168,puStack_118,local_110,pvVar19,plVar16[0x35]);
              iVar11 = (int)lVar15;
              if (local_120 != 0) {
                iVar11 = 1;
                __rustc::__rust_dealloc(puVar13);
              }
              if (local_f0 != (long *)0x0) {
                iVar11 = 1;
                __rustc::__rust_dealloc(plVar18);
              }
                    /* try { // try from 021bbe48 to 021bbe53 has its CatchHandler @ 021bbfdc */
              core::option::Option<T>::filter(&local_150,auStack_168);
              if (local_150 != -0x8000000000000000) {
                    /* try { // try from 021bbe68 to 021bbe73 has its CatchHandler @ 021bbfb4 */
                <alloc::string::String_as_core::clone::Clone>::clone
                          ((__fn *)(plVar16 + 0x33),__child_stack_00,iVar11,pvVar19,&local_138);
                puStack_118 = puStack_148;
                local_120 = local_150;
                local_110 = local_140;
                    /* try { // try from 021bbe84 to 021bbe9f has its CatchHandler @ 021bbfc8 */
                std::fs::metadata(&local_f0,&local_120);
                if (((ulong)local_f0 & 1) != 0) {
                  core::ptr::drop_in_place<std::io::error::Error>(plStack_e8);
                  local_b8 = (code *)0x0;
                }
                local_d0 = 1;
                plStack_e8 = plStack_130;
                local_f0 = local_138;
                local_e0 = local_128;
                    /* try { // try from 021bbed4 to 021bbedf has its CatchHandler @ 021bbfb0 */
                pcStack_d8 = local_b8;
                alloc::vec::Vec<T,A>::push_mut(&local_1c8,&local_f0);
              }
            }
            param_1[1] = lStack_1c0;
            *param_1 = local_1c8;
            param_1[2] = local_1b8;
            if (local_180 != 0) {
              __rustc::__rust_dealloc(local_178,local_180,1);
            }
                    /* try { // try from 021bbf04 to 021bbf0b has its CatchHandler @ 021bc024 */
            _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(&local_1b0);
            goto LAB_021bbbb8;
          }
        }
      }
      *param_1 = -0x8000000000000000;
    }
LAB_021bbbb8:
    do {
      uVar5 = MUSIC_CATALOG - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = uVar5;
      }
    } while (cVar3 != '\0');
    if ((uVar5 & 0xbfffffff) != 0x80000000) goto LAB_021bb9a4;
    puVar17 = &MUSIC_CATALOG;
  }
  else {
    if ((int)DAT_02495ee0 != 0) {
                    /* try { // try from 021bbc58 to 021bbc63 has its CatchHandler @ 021bc068 */
      std::sync::once_lock::OnceLock<T>::initialize(&RESOURCE_CATALOG);
    }
    if (RESOURCE_CATALOG < 0x3ffffffe) {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = RESOURCE_CATALOG + 1;
      }
      if (cVar3 != '\0') goto LAB_021bbf44;
    }
    else {
LAB_021bbf44:
                    /* try { // try from 021bbf44 to 021bbf63 has its CatchHandler @ 021bc068 */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
                (&RESOURCE_CATALOG);
    }
    if (local_218 == 0) {
LAB_021bb97c:
      *param_1 = -0x8000000000000000;
    }
    else {
      plVar16 = (long *)*local_220;
      lVar15 = local_220[1];
      if (lVar15 == 5) {
        if ((int)*plVar16 == 0x74616863 && *(char *)((long)plVar16 + 4) == 's') {
          if ((local_218 == 1) && (DAT_02495ea8 != 0)) {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            puVar13 = (undefined8 *)__rustc::__rust_alloc(0x28,8);
            if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 021bbf30 to 021bbf3b has its CatchHandler @ 021bc1d0 */
                    /* WARNING: Subroutine does not return */
              alloc::alloc::handle_alloc_error(8,0x28);
            }
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            puVar14 = (undefined8 *)__rustc::__rust_alloc(0xb,1);
            uVar1 = DAT_01e68f74;
            if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 021bbf80 to 021bbf8b has its CatchHandler @ 021bc108 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(1,0xb);
            }
            *(undefined1 *)(puVar13 + 4) = 1;
            *(undefined4 *)((long)puVar14 + 7) = 0x7478742e;
            *puVar14 = uVar1;
            uVar2 = _UNK_001ec2e8;
            uVar1 = _DAT_001ec2e0;
            *puVar13 = 0xb;
            puVar13[1] = puVar14;
            *param_1 = 1;
            param_1[1] = (long)puVar13;
            puVar13[3] = uVar2;
            puVar13[2] = uVar1;
            param_1[2] = 1;
            goto LAB_021bb984;
          }
        }
        else if ((int)*plVar16 == 0x72616863 && *(char *)((long)plVar16 + 4) == 'a') {
          if (local_218 == 1) {
            plVar16 = (long *)alloc::boxed::box_new_uninit(0x28);
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            puVar17 = (undefined4 *)__rustc::__rust_alloc(6,1);
            if (puVar17 == (undefined4 *)0x0) {
                    /* try { // try from 021bbf90 to 021bbf9b has its CatchHandler @ 021bc0d8 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(1,6);
            }
            *(undefined1 *)(plVar16 + 4) = 0;
            *(undefined2 *)(puVar17 + 1) = 0x696e;
            *puVar17 = 0x75686340;
            lVar22 = _UNK_001ed5b8;
            lVar15 = _DAT_001ed5b0;
            *plVar16 = 6;
            plVar16[1] = (long)puVar17;
            lVar21 = 1;
            plVar16[3] = lVar22;
            plVar16[2] = lVar15;
LAB_021bba40:
            *param_1 = lVar21;
            param_1[1] = (long)plVar16;
            param_1[2] = lVar21;
            goto LAB_021bb984;
          }
          if (local_218 == 2) {
            if ((local_220[3] == 6) &&
               (*(int *)local_220[2] == 0x75686340 && (short)((int *)local_220[2])[1] == 0x696e)) {
                    /* try { // try from 021bbc38 to 021bbc3f has its CatchHandler @ 021bc1d0 */
              _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
              from_iter(param_1,DAT_02495eb8,DAT_02495eb8 + DAT_02495ec0 * 9);
              goto LAB_021bb984;
            }
          }
          else if (((local_218 == 3) && (local_220[3] == 6)) &&
                  (*(int *)local_220[2] == 0x75686340 && (short)((int *)local_220[2])[1] == 0x696e))
          {
            plStack_e8 = DAT_02495eb8 + DAT_02495ec0 * 9;
            local_f0 = DAT_02495eb8;
            lVar15 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                               (&local_f0);
            if (lVar15 != 0) {
                    /* try { // try from 021bb328 to 021bb333 has its CatchHandler @ 021bc1d0 */
              puVar13 = (undefined8 *)alloc::boxed::box_new_uninit(0x28);
                    /* try { // try from 021bb334 to 021bb34b has its CatchHandler @ 021bc010 */
              file_entry(&local_f0,&DAT_001edf68,8);
              puVar13[4] = CONCAT71(uStack_cf,local_d0);
              puVar13[1] = plStack_e8;
              *puVar13 = local_f0;
              puVar13[3] = pcStack_d8;
              puVar13[2] = local_e0;
              lVar15 = *(long *)(lVar15 + 0x40);
              local_120 = 1;
              local_110 = 1;
              puStack_118 = puVar13;
              if (lVar15 != 0) {
                lVar22 = 0;
                do {
                  local_138 = (long *)&DAT_01e68f65;
                  plStack_130 = (long *)0x2;
                  local_f0 = &local_150;
                  local_e0 = &local_138;
                  plStack_e8 = (long *)PTR_fmt_024913f0;
                  pcStack_d8 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021bb6b4 to 021bb6c7 has its CatchHandler @ 021bc144 */
                  local_150 = lVar22;
                  alloc::fmt::format::format_inner(&local_1b0,&DAT_001e8de7,&local_f0);
                  sVar7 = local_1a0;
                  pvVar19 = pvStack_1a8;
                  puVar6 = local_1b0;
                  alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_f0,local_1a0,0,1,1);
                  pplVar10 = local_e0;
                  plVar16 = plStack_e8;
                  if (local_f0 == (long *)0x1) {
LAB_021bbf20:
                    /* try { // try from 021bbf24 to 021bbf2b has its CatchHandler @ 021bc1d8 */
                    /* WARNING: Subroutine does not return */
                    alloc::raw_vec::handle_error(plStack_e8,local_e0);
                  }
                  if (sVar7 != 0) {
                    memcpy(local_e0,pvVar19,sVar7);
                  }
                  lVar21 = local_110;
                  if (local_110 == local_120) {
                    /* try { // try from 021bb71c to 021bb723 has its CatchHandler @ 021bc120 */
                    alloc::raw_vec::RawVec<T,A>::grow_one(&local_120);
                  }
                  local_110 = lVar21 + 1;
                  puVar13 = puStack_118 + lVar21 * 5;
                  *puVar13 = plVar16;
                  puVar13[1] = pplVar10;
                  puVar13[2] = sVar7;
                  puVar13[3] = 0;
                  *(undefined1 *)(puVar13 + 4) = 1;
                  if (puVar6 != (undefined *)0x0) {
                    __rustc::__rust_dealloc(pvVar19,puVar6,1);
                  }
                  local_138 = (long *)&DAT_01e68f67;
                  plStack_130 = (long *)0x2;
                  local_f0 = &local_150;
                  local_e0 = &local_138;
                  plStack_e8 = (long *)PTR_fmt_024913f0;
                  pcStack_d8 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021bb78c to 021bb79f has its CatchHandler @ 021bc144 */
                  alloc::fmt::format::format_inner(&local_1b0,&DAT_001e8de7,&local_f0);
                  sVar7 = local_1a0;
                  pvVar19 = pvStack_1a8;
                  puVar6 = local_1b0;
                  alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_f0,local_1a0,0,1,1);
                  pplVar10 = local_e0;
                  plVar16 = plStack_e8;
                  if (((ulong)local_f0 & 1) != 0) goto LAB_021bbf20;
                  if (sVar7 != 0) {
                    memcpy(local_e0,pvVar19,sVar7);
                  }
                  lVar21 = local_110;
                  if (local_110 == local_120) {
                    /* try { // try from 021bb7f4 to 021bb7fb has its CatchHandler @ 021bc120 */
                    alloc::raw_vec::RawVec<T,A>::grow_one(&local_120);
                  }
                  local_110 = lVar21 + 1;
                  puVar13 = puStack_118 + lVar21 * 5;
                  *puVar13 = plVar16;
                  puVar13[1] = pplVar10;
                  puVar13[2] = sVar7;
                  puVar13[3] = 0;
                  *(undefined1 *)(puVar13 + 4) = 1;
                  if (puVar6 != (undefined *)0x0) {
                    __rustc::__rust_dealloc(pvVar19,puVar6,1);
                  }
                  local_138 = (long *)&DAT_01e68f69;
                  plStack_130 = (long *)0x2;
                  local_f0 = &local_150;
                  local_e0 = &local_138;
                  plStack_e8 = (long *)PTR_fmt_024913f0;
                  pcStack_d8 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021bb864 to 021bb877 has its CatchHandler @ 021bc144 */
                  alloc::fmt::format::format_inner(&local_1b0,&DAT_001e8de7,&local_f0);
                  sVar7 = local_1a0;
                  pvVar19 = pvStack_1a8;
                  puVar6 = local_1b0;
                  alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_f0,local_1a0,0,1,1);
                  pplVar10 = local_e0;
                  plVar16 = plStack_e8;
                  if (((ulong)local_f0 & 1) != 0) goto LAB_021bbf20;
                  if (sVar7 != 0) {
                    memcpy(local_e0,pvVar19,sVar7);
                  }
                  lVar21 = local_110;
                  if (local_110 == local_120) {
                    /* try { // try from 021bb8cc to 021bb8d3 has its CatchHandler @ 021bc120 */
                    alloc::raw_vec::RawVec<T,A>::grow_one(&local_120);
                  }
                  local_110 = lVar21 + 1;
                  puVar13 = puStack_118 + lVar21 * 5;
                  *puVar13 = plVar16;
                  puVar13[1] = pplVar10;
                  puVar13[2] = sVar7;
                  puVar13[3] = 0;
                  *(undefined1 *)(puVar13 + 4) = 1;
                  if (puVar6 != (undefined *)0x0) {
                    __rustc::__rust_dealloc(pvVar19,puVar6,1);
                  }
                  lVar22 = lVar22 + 1;
                } while (lVar15 != lVar22);
              }
              param_1[1] = (long)puStack_118;
              *param_1 = local_120;
              param_1[2] = local_110;
              goto LAB_021bb984;
            }
          }
        }
        goto LAB_021bb97c;
      }
      if (lVar15 == 10) {
        if (*plVar16 == 0x74616c70656d616e && (short)plVar16[1] == 0x7365) {
          if (local_218 == 1) {
                    /* try { // try from 021bb920 to 021bba67 has its CatchHandler @ 021bc1d0 */
            _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
            from_iter(param_1,DAT_02495e58,DAT_02495e58 + DAT_02495e60 * 9);
            goto LAB_021bb984;
          }
          if (local_218 == 2) {
            plStack_e8 = DAT_02495e58 + DAT_02495e60 * 9;
            local_f0 = DAT_02495e58;
            lVar15 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                               (&local_f0);
            if (lVar15 != 0) {
              plVar16 = (long *)alloc::boxed::box_new_uninit(0x50);
                    /* try { // try from 021bb24c to 021bb263 has its CatchHandler @ 021bc0f8 */
              file_entry(&local_1b0,&DAT_001edf68,8);
                    /* try { // try from 021bb264 to 021bb277 has its CatchHandler @ 021bc0dc */
              file_entry(&local_f0,&DAT_01e68f6b,9);
LAB_021bb640:
              plVar16[4] = local_190._0_8_;
              lVar21 = 2;
              plVar16[1] = (long)pvStack_1a8;
              *plVar16 = (long)local_1b0;
              plVar16[3] = lStack_198;
              plVar16[2] = local_1a0;
              plVar16[9] = CONCAT71(uStack_cf,local_d0);
              plVar16[6] = (long)plStack_e8;
              plVar16[5] = (long)local_f0;
              plVar16[8] = (long)pcStack_d8;
              plVar16[7] = (long)local_e0;
              goto LAB_021bba40;
            }
          }
        }
        goto LAB_021bb97c;
      }
      if (lVar15 != 6) goto LAB_021bb97c;
      if ((int)*plVar16 == 0x6c746974 && *(short *)((long)plVar16 + 4) == 0x7365) {
        if (local_218 != 1) goto LAB_021bb97c;
                    /* try { // try from 021bb4e4 to 021bb4eb has its CatchHandler @ 021bc1d0 */
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(param_1,DAT_02495e40,DAT_02495e40 + DAT_02495e48 * 0x30);
      }
      else if ((int)*plVar16 == 0x63696f76 && *(short *)((long)plVar16 + 4) == 0x7365) {
        if (local_218 != 1) {
          if (local_218 == 2) {
            plStack_e8 = DAT_02495e70 + DAT_02495e78 * 0xc;
            local_f0 = DAT_02495e70;
            lVar15 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                               (&local_f0);
            if (lVar15 != 0) {
                    /* try { // try from 021bb554 to 021bb55b has its CatchHandler @ 021bc1d0 */
              plVar16 = (long *)alloc::boxed::box_new_uninit(0x78);
                    /* try { // try from 021bb55c to 021bb573 has its CatchHandler @ 021bc0b0 */
              file_entry(&local_120,&DAT_001edf68,8);
                    /* try { // try from 021bb574 to 021bb587 has its CatchHandler @ 021bc094 */
              file_entry(&local_1b0,&DAT_01e68f6b,9);
                    /* try { // try from 021bb588 to 021bb59b has its CatchHandler @ 021bc078 */
              file_entry(&local_f0,&DAT_001ef158,8);
              plVar16[4] = local_100;
              plVar16[1] = (long)puStack_118;
              *plVar16 = local_120;
              plVar16[3] = lStack_108;
              plVar16[2] = local_110;
              plVar16[9] = local_190._0_8_;
              plVar16[0xe] = CONCAT71(uStack_cf,local_d0);
              lVar21 = 3;
              plVar16[8] = lStack_198;
              plVar16[7] = local_1a0;
              plVar16[6] = (long)pvStack_1a8;
              plVar16[5] = (long)local_1b0;
              plVar16[0xb] = (long)plStack_e8;
              plVar16[10] = (long)local_f0;
              plVar16[0xd] = (long)pcStack_d8;
              plVar16[0xc] = (long)local_e0;
              goto LAB_021bba40;
            }
          }
          goto LAB_021bb97c;
        }
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(param_1,DAT_02495e70,DAT_02495e70 + DAT_02495e78 * 0xc);
      }
      else if ((int)*plVar16 == 0x6d617266 && *(short *)((long)plVar16 + 4) == 0x7365) {
        if (local_218 != 1) {
          if (local_218 == 2) {
            plStack_e8 = DAT_02495e88 + DAT_02495e90 * 9;
            local_f0 = DAT_02495e88;
            lVar15 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                               (&local_f0);
            if (lVar15 != 0) {
                    /* try { // try from 021bb60c to 021bb613 has its CatchHandler @ 021bc1d0 */
              plVar16 = (long *)alloc::boxed::box_new_uninit(0x50);
                    /* try { // try from 021bb614 to 021bb62b has its CatchHandler @ 021bc074 */
              file_entry(&local_1b0,&DAT_001edf68,8);
                    /* try { // try from 021bb62c to 021bb63f has its CatchHandler @ 021bc070 */
              file_entry(&local_f0,&DAT_01e68f6b,9);
              goto LAB_021bb640;
            }
          }
          goto LAB_021bb97c;
        }
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(param_1,DAT_02495e88,DAT_02495e88 + DAT_02495e90 * 9);
      }
      else {
        if ((local_218 != 1) ||
           ((int)*plVar16 != 0x6c696b73 || *(short *)((long)plVar16 + 4) != 0x736c))
        goto LAB_021bb97c;
                    /* try { // try from 021bb19c to 021bb24b has its CatchHandler @ 021bc1d0 */
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(param_1,DAT_02495ed0,DAT_02495ed0 + DAT_02495ed8 * 0x30);
      }
    }
LAB_021bb984:
    do {
      uVar5 = RESOURCE_CATALOG - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = uVar5;
      }
    } while (cVar3 != '\0');
    if ((uVar5 & 0xbfffffff) != 0x80000000) goto LAB_021bb9a4;
    puVar17 = &RESOURCE_CATALOG;
  }
                    /* try { // try from 021bbeb0 to 021bbeb3 has its CatchHandler @ 021bc068 */
  <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
            (puVar17);
LAB_021bb9a4:
  if (local_228 != 0) {
    __rustc::__rust_dealloc(local_220,local_228 << 4,8);
  }
  if (local_240 != 0) {
    __rustc::__rust_dealloc(local_238,local_240,1);
  }
  return;
}

