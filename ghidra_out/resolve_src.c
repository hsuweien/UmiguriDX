/* resolve_src @ 021a24f4 size=3360 */

/* WARNING: Removing unreachable block (ram,0x021a31c8) */
/* WARNING: Removing unreachable block (ram,0x021a31f4) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::resolve_src */

long * __rustcall
umiguri_lib::option::resolve_src
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,void *param_5)

{
  long *plVar1;
  long *__s2;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  size_t sVar14;
  undefined **ppuVar15;
  ulong uVar16;
  int *piVar17;
  size_t sVar18;
  undefined8 *puVar19;
  char *pcVar20;
  void *pvVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  long local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  long local_170;
  long *local_168;
  ulong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined1 local_120;
  undefined2 local_118;
  void *local_110;
  size_t sStack_108;
  long local_100;
  long local_f8;
  void *local_f0;
  undefined8 uStack_e8;
  long local_e0;
  void *pvStack_d8;
  size_t local_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  normalize(&local_188,param_2,param_3);
                    /* try { // try from 021a252c to 021a255f has its CatchHandler @ 021a3324 */
  local_148 = core::str::_<impl_str>::trim_matches(local_180,uStack_178,0x2f);
  uStack_150 = local_148._8_8_;
  local_158 = 0;
  local_138 = 0;
  local_120 = 1;
  local_128 = 0x2f0000002f;
  local_118 = 1;
  uStack_130 = uStack_150;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_170,&local_158);
  uVar16 = local_160;
  plVar1 = local_168;
  plVar8 = (long *)is_resource_path(local_168,local_160);
  if (((ulong)plVar8 & 1) == 0) {
    if (((uVar16 != 4) || (plVar1[1] != 5)) ||
       (piVar17 = (int *)*plVar1, *piVar17 != 0x6973756d || (char)piVar17[1] != 'c')) {
      *param_1 = 8;
      goto LAB_021a2e0c;
    }
    if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021a31b8 to 021a31d7 has its CatchHandler @ 021a3294 */
      plVar8 = (long *)std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
    }
    if (MUSIC_CATALOG < 0x3ffffffe) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = MUSIC_CATALOG + 1;
      }
      if (cVar2 != '\0') goto LAB_021a31f8;
    }
    else {
LAB_021a31f8:
                    /* try { // try from 021a31f8 to 021a3203 has its CatchHandler @ 021a3294 */
      plVar8 = (long *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                       read_contended(&MUSIC_CATALOG);
    }
    plVar1 = local_168;
    if (local_160 < 2) {
      ppuVar15 = &PTR_s_src_option_mod_rs_0243e5b8;
      uVar11 = 1;
LAB_021a31e8:
                    /* try { // try from 021a31e8 to 021a31ef has its CatchHandler @ 021a32d0 */
                    /* WARNING: Subroutine does not return */
      core::panicking::panic_bounds_check(uVar11,local_160,ppuVar15);
    }
    if (((local_168[3] != 0) && (pcVar20 = (char *)local_168[2], *pcVar20 == '@')) &&
       (DAT_02495d98 != 0)) {
      sVar18 = local_168[3] - 1;
      lVar22 = DAT_02495d98 * 0x48;
      puVar19 = (undefined8 *)(DAT_02495d90 + 0x20);
      do {
        if (puVar19[-2] == sVar18) {
          uVar6 = memcmp((void *)puVar19[-3],pcVar20 + 1,sVar18);
          plVar8 = (long *)(ulong)uVar6;
          if (uVar6 == 0) {
            local_e0 = puVar19[3];
            pvStack_d8 = (void *)(local_e0 + puVar19[4] * 0x1c0);
                    /* try { // try from 021a2950 to 021a2b23 has its CatchHandler @ 021a32d0 */
            uVar16 = local_160;
            plVar9 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>
                             ::find(&local_e0,plVar1);
            plVar8 = plVar9;
            if (plVar9 == (long *)0x0) break;
            if (local_160 < 4) {
              ppuVar15 = &PTR_s_src_option_mod_rs_0243e5d0;
              uVar11 = 3;
              goto LAB_021a31e8;
            }
            __s2 = (long *)plVar1[6];
            sVar18 = plVar1[7];
            if (sVar18 == 9) {
              if (*__s2 == 0x6d782e636973754d && (char)__s2[1] == 'l') {
                    /* try { // try from 021a2f68 to 021a2f7b has its CatchHandler @ 021a32d0 */
                <std::path::[16]::std::path::Path>::_join
                          (&local_e0,*puVar19,puVar19[1],&DAT_01e68dd6,5);
                pvVar5 = pvStack_d8;
                    /* try { // try from 021a2f84 to 021a2f8f has its CatchHandler @ 021a3278 */
                <std::path::[16]::std::path::Path>::_join
                          (&local_f8,pvStack_d8,local_d0,plVar9[0x13],plVar9[0x14]);
                pvVar21 = local_f0;
                    /* try { // try from 021a2f94 to 021a2fab has its CatchHandler @ 021a325c */
                <std::path::[16]::std::path::Path>::_join
                          (&local_110,local_f0,uStack_e8,&DAT_01e68ddb,9);
                if (local_f8 != 0) {
                  __rustc::__rust_dealloc(pvVar21,local_f8,1);
                }
                if (local_e0 != 0) {
                  __rustc::__rust_dealloc(pvVar5,local_e0,1);
                }
                    /* try { // try from 021a2fd8 to 021a2fdf has its CatchHandler @ 021a3248 */
                plVar8 = (long *)<std::path::[16]::std::path::Path>::is_file(sStack_108,local_100);
                local_e0 = 2;
                local_d0 = sStack_108;
                pvStack_d8 = local_110;
                local_c8 = local_100;
                if (((ulong)plVar8 & 1) == 0) {
                  *param_1 = 8;
                  plVar8 = (long *)core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_e0);
                  goto LAB_021a318c;
                }
              }
              else {
                if (*__s2 != 0x61772e6f69647561 || (char)__s2[1] != 'v') goto LAB_021a29cc;
                if (*plVar9 == 2) break;
                    /* try { // try from 021a302c to 021a307b has its CatchHandler @ 021a32d0 */
                uVar6 = _<umiguri_lib::option::OptionAudioSource_as_core::clone::Clone>::clone
                                  ((__fn *)&local_e0,plVar9,(int)uVar16,param_5);
                plVar8 = (long *)(ulong)uVar6;
              }
              param_1[0xd] = lStack_78;
              param_1[0xc] = local_80;
              param_1[9] = lStack_98;
              param_1[8] = local_a0;
              param_1[0xb] = lStack_88;
              param_1[10] = lStack_90;
              param_1[0xe] = local_70;
              param_1[1] = (long)pvStack_d8;
              *param_1 = local_e0;
              param_1[3] = local_c8;
              param_1[2] = local_d0;
              param_1[5] = lStack_b8;
              param_1[4] = local_c0;
              param_1[7] = lStack_a8;
              param_1[6] = lStack_b0;
              goto LAB_021a318c;
            }
LAB_021a29cc:
            if ((plVar9[0x33] == -0x8000000000000000) || (plVar9[0x35] != sVar18)) {
LAB_021a29fc:
              if (*plVar9 != 2) {
                lVar22 = plVar9[10];
                lVar12 = plVar9[0xb];
                sys_file_name(&local_e0,lVar22,lVar12);
                pvVar21 = pvStack_d8;
                lVar4 = local_e0;
                if ((local_e0 != -0x8000000000000000) && (local_d0 == sVar18)) {
                  sVar14 = sVar18;
                  iVar7 = memcmp(pvStack_d8,__s2,sVar18);
                  iVar13 = (int)sVar14;
                  if (iVar7 != 0) goto LAB_021a2a50;
                  if (lVar4 != 0) {
                    iVar13 = 1;
                    __rustc::__rust_dealloc(pvVar21,lVar4);
                  }
                    /* try { // try from 021a3118 to 021a3167 has its CatchHandler @ 021a32d0 */
                  auVar23 = <std::path::[16]::std::path::Path>::is_file(lVar22,lVar12);
                  plVar8 = auVar23._0_8_;
                  if ((auVar23 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                      ((__fn *)(plVar9 + 9),auVar23._8_8_,iVar13,param_5,&local_e0);
LAB_021a3168:
                    plVar8 = (long *)(ulong)uVar6;
                    *param_1 = 2;
                    param_1[2] = (long)pvStack_d8;
                    param_1[1] = local_e0;
                    param_1[3] = local_d0;
                    goto LAB_021a318c;
                  }
                  break;
                }
LAB_021a2a50:
                if (0 < lVar4) {
                  __rustc::__rust_dealloc(pvStack_d8,lVar4,1);
                }
                if (plVar9[0xc] != -0x8000000000000000) {
                  lVar22 = plVar9[0xd];
                  lVar12 = plVar9[0xe];
                  sys_file_name(&local_e0,lVar22,lVar12);
                  pvVar21 = pvStack_d8;
                  lVar4 = local_e0;
                  if ((local_e0 != -0x8000000000000000) && (local_d0 == sVar18)) {
                    sVar14 = sVar18;
                    iVar7 = memcmp(pvStack_d8,__s2,sVar18);
                    iVar13 = (int)sVar14;
                    if (iVar7 == 0) {
                      if (lVar4 != 0) {
                        iVar13 = 1;
                        __rustc::__rust_dealloc(pvVar21,lVar4);
                      }
                      auVar23 = <std::path::[16]::std::path::Path>::is_file(lVar22,lVar12);
                      plVar8 = auVar23._0_8_;
                      if ((auVar23 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                        uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                          ((__fn *)(plVar9 + 0xc),auVar23._8_8_,iVar13,param_5,
                                           &local_e0);
                        goto LAB_021a3168;
                      }
                      break;
                    }
                  }
                  if (0 < lVar4) {
                    __rustc::__rust_dealloc(pvStack_d8,lVar4,1);
                  }
                }
              }
              lVar22 = plVar9[0x31];
              pvVar21 = (void *)(lVar22 + plVar9[0x32] * 0x78);
              sVar14 = sVar18;
              local_f8 = lVar22;
              local_f0 = pvVar21;
              lVar12 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                                 (&local_f8,__s2);
              iVar7 = (int)sVar14;
              if (lVar12 == 0) {
                    /* try { // try from 021a2f10 to 021a2f1f has its CatchHandler @ 021a32d0 */
                local_e0 = lVar22;
                pvStack_d8 = pvVar21;
                plVar8 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>
                                 ::find(&local_e0,__s2,sVar18);
                lVar22 = 8;
                if (plVar8 != (long *)0x0) {
                  lVar22 = 4;
                }
                *param_1 = lVar22;
                do {
                  uVar6 = MUSIC_CATALOG - 1;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
                  if (bVar3) {
                    cVar2 = ExclusiveMonitorsStatus();
                    MUSIC_CATALOG = uVar6;
                  }
                } while (cVar2 != '\0');
                if ((uVar6 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021a2f54 to 021a2f5f has its CatchHandler @ 021a3294 */
                  plVar8 = (long *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>
                                   ::wake_writer_or_readers(&MUSIC_CATALOG);
                }
                goto LAB_021a2e0c;
              }
              auVar23 = <std::path::[16]::std::path::Path>::is_file
                                  (*(undefined8 *)(lVar12 + 0x20),*(undefined8 *)(lVar12 + 0x28));
              plVar8 = auVar23._0_8_;
              if (auVar23._0_4_ == 0) break;
              uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                ((__fn *)(lVar12 + 0x18),auVar23._8_8_,iVar7,param_5,&local_e0);
              plVar8 = (long *)(ulong)uVar6;
            }
            else {
              iVar7 = memcmp((void *)plVar9[0x34],__s2,sVar18);
              if (iVar7 != 0) goto LAB_021a29fc;
              <std::path::[16]::std::path::Path>::_join
                        (&local_e0,*puVar19,puVar19[1],&DAT_01e68dd6,5);
              pvVar5 = pvStack_d8;
                    /* try { // try from 021a3088 to 021a3093 has its CatchHandler @ 021a3238 */
              <std::path::[16]::std::path::Path>::_join
                        (&local_f8,pvStack_d8,local_d0,plVar9[0x13],plVar9[0x14]);
              pvVar21 = local_f0;
                    /* try { // try from 021a3098 to 021a30ab has its CatchHandler @ 021a321c */
              safe_join(&local_110,local_f0,uStack_e8,__s2,sVar18);
              if (local_f8 != 0) {
                __rustc::__rust_dealloc(pvVar21,local_f8,1);
              }
              if (local_e0 != 0) {
                __rustc::__rust_dealloc(pvVar5,local_e0,1);
              }
                    /* try { // try from 021a30d4 to 021a30df has its CatchHandler @ 021a3218 */
              plVar8 = (long *)core::option::Option<T>::filter(&local_e0,&local_110);
              if (local_e0 == -0x8000000000000000) break;
            }
            param_1[2] = (long)pvStack_d8;
            param_1[1] = local_e0;
            param_1[3] = local_d0;
            lVar22 = 2;
            goto LAB_021a3188;
          }
        }
        lVar22 = lVar22 + -0x48;
        puVar19 = puVar19 + 9;
      } while (lVar22 != 0);
    }
    lVar22 = 8;
LAB_021a3188:
    *param_1 = lVar22;
LAB_021a318c:
    do {
      uVar6 = MUSIC_CATALOG - 1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        MUSIC_CATALOG = uVar6;
      }
    } while (cVar2 != '\0');
    if ((uVar6 & 0xbfffffff) != 0x80000000) goto LAB_021a2e0c;
    puVar10 = &MUSIC_CATALOG;
  }
  else {
    if ((int)DAT_02495ee0 != 0) {
                    /* try { // try from 021a3010 to 021a301b has its CatchHandler @ 021a3294 */
      plVar8 = (long *)std::sync::once_lock::OnceLock<T>::initialize(&RESOURCE_CATALOG);
    }
    if (RESOURCE_CATALOG < 0x3ffffffe) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = RESOURCE_CATALOG + 1;
      }
      if (cVar2 != '\0') goto LAB_021a31cc;
    }
    else {
LAB_021a31cc:
      plVar8 = (long *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                       read_contended(&RESOURCE_CATALOG);
    }
    plVar1 = local_168;
    if (local_160 == 4) {
      if ((((local_168[1] != 5) ||
           (*(int *)*local_168 != 0x72616863 || (char)((int *)*local_168)[1] != 'a')) ||
          (local_168[3] != 6)) ||
         (*(int *)local_168[2] != 0x75686340 || (short)((int *)local_168[2])[1] != 0x696e))
      goto LAB_021a2de4;
      if ((local_168[7] != 8) || (*(long *)local_168[6] != 0x7478742e6174656d)) {
        auVar23 = parse_character_dds_file();
        plVar9 = auVar23._0_8_;
        plVar8 = plVar9;
        if ((auVar23._8_4_ & 0xff) != 3) {
          pvStack_d8 = (void *)(DAT_02495eb8 + DAT_02495ec0 * 0x48);
          local_e0 = DAT_02495eb8;
          iVar7 = (int)plVar1[5];
          auVar24 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                              (&local_e0,plVar1[4]);
          plVar8 = auVar24._0_8_;
          if ((plVar8 != (long *)0x0) && (plVar9 < (long *)plVar8[8])) {
            uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                              ((__fn *)(plVar8[7] + (long)plVar9 * 0x78 +
                                        (auVar23._8_8_ & 0xff) * 0x18 + 0x30),auVar24._8_8_,iVar7,
                               param_5,param_1 + 1);
            plVar8 = (long *)(ulong)uVar6;
            *param_1 = 2;
            goto LAB_021a2dec;
          }
        }
        goto LAB_021a2de4;
      }
      pvStack_d8 = (void *)(DAT_02495eb8 + DAT_02495ec0 * 0x48);
      local_e0 = DAT_02495eb8;
      lVar22 = local_168[4];
      lVar12 = local_168[5];
LAB_021a2ec8:
      plVar8 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                                 (&local_e0,lVar22,lVar12);
LAB_021a2ed0:
      lVar22 = 8;
      if (plVar8 != (long *)0x0) {
        lVar22 = 6;
      }
      *param_1 = lVar22;
    }
    else {
      if (local_160 == 3) {
        plVar1 = (long *)*local_168;
        if (local_168[1] == 6) {
          if ((int)*plVar1 == 0x63696f76 && *(short *)((long)plVar1 + 4) == 0x7365) {
            plVar1 = (long *)local_168[4];
            if (local_168[5] == 8) {
              if ((*plVar1 == 0x7478742e6174656d) || (*plVar1 == 0x6372612e61746164)) {
                pvStack_d8 = (void *)(DAT_02495e70 + DAT_02495e78 * 0x60);
                local_e0 = DAT_02495e70;
                plVar8 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>
                                 ::find(&local_e0,local_168[2],local_168[3]);
                goto LAB_021a2ed0;
              }
            }
            else if ((local_168[5] == 9) &&
                    (*plVar1 == 0x64642e6567616d69 && (char)plVar1[1] == 's')) {
              pvStack_d8 = (void *)(DAT_02495e70 + DAT_02495e78 * 0x60);
              local_e0 = DAT_02495e70;
              iVar7 = (int)local_168[3];
              auVar23 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                                  (&local_e0,local_168[2]);
              if (auVar23._0_8_ == 0) {
                *param_1 = 8;
                plVar8 = (long *)0x0;
              }
              else {
                    /* try { // try from 021a2cbc to 021a2e8b has its CatchHandler @ 021a329c */
                uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                  ((__fn *)(auVar23._0_8_ + 0x30),auVar23._8_8_,iVar7,param_5,
                                   param_1 + 1);
                plVar8 = (long *)(ulong)uVar6;
                *param_1 = 2;
              }
              goto LAB_021a2dec;
            }
          }
          else if ((int)*plVar1 == 0x6d617266 && *(short *)((long)plVar1 + 4) == 0x7365) {
            plVar1 = (long *)local_168[4];
            if (local_168[5] == 9) {
              if (*plVar1 == 0x64642e6567616d69 && (char)plVar1[1] == 's') {
                pvStack_d8 = (void *)(DAT_02495e88 + DAT_02495e90 * 0x48);
                local_e0 = DAT_02495e88;
                iVar7 = (int)local_168[3];
                auVar23 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::
                          find(&local_e0,local_168[2]);
                if (auVar23._0_8_ == 0) {
                  *param_1 = 8;
                  plVar8 = (long *)0x0;
                }
                else {
                  uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                    ((__fn *)(auVar23._0_8_ + 0x30),auVar23._8_8_,iVar7,param_5,
                                     param_1 + 1);
                  plVar8 = (long *)(ulong)uVar6;
                  *param_1 = 2;
                }
                goto LAB_021a2dec;
              }
            }
            else if ((local_168[5] == 8) && (*plVar1 == 0x7478742e6174656d)) {
              plVar8 = &DAT_02495e88;
              goto LAB_021a2d44;
            }
          }
        }
        else if ((local_168[1] == 10) &&
                (*plVar1 == 0x74616c70656d616e && (short)plVar1[1] == 0x7365)) {
          plVar1 = (long *)local_168[4];
          if (local_168[5] == 8) {
            if (*plVar1 == 0x7478742e6174656d) {
              plVar8 = &DAT_02495e58;
LAB_021a2d44:
              local_e0 = *plVar8;
              pvStack_d8 = (void *)(local_e0 + plVar8[1] * 0x48);
              lVar22 = local_168[2];
              lVar12 = local_168[3];
              goto LAB_021a2ec8;
            }
          }
          else if ((local_168[5] == 9) && (*plVar1 == 0x64642e6567616d69 && (char)plVar1[1] == 's'))
          {
            pvStack_d8 = (void *)(DAT_02495e58 + DAT_02495e60 * 0x48);
            local_e0 = DAT_02495e58;
            iVar7 = (int)local_168[3];
            auVar23 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                                (&local_e0,local_168[2]);
            if (auVar23._0_8_ == 0) {
              *param_1 = 8;
              plVar8 = (long *)0x0;
            }
            else {
                    /* try { // try from 021a275c to 021a286b has its CatchHandler @ 021a329c */
              uVar6 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                ((__fn *)(auVar23._0_8_ + 0x30),auVar23._8_8_,iVar7,param_5,
                                 param_1 + 1);
              plVar8 = (long *)(ulong)uVar6;
              *param_1 = 2;
            }
            goto LAB_021a2dec;
          }
        }
      }
      else if (local_160 == 2) {
        piVar17 = (int *)*local_168;
        if (local_168[1] == 5) {
          if (((*piVar17 == 0x74616863 && (char)piVar17[1] == 's') && (local_168[3] == 0xb)) &&
             (*(long *)local_168[2] == 0x2e676f6c61746163 &&
              *(long *)(local_168[2] + 3) == 0x7478742e676f6c61)) {
            local_e0 = 6;
            if (DAT_02495ea8 == 0) {
              *param_1 = 8;
              plVar8 = (long *)core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_e0);
            }
            else {
              param_1[0xd] = lStack_78;
              param_1[0xc] = local_80;
              param_1[9] = lStack_98;
              param_1[8] = local_a0;
              param_1[0xb] = lStack_88;
              param_1[10] = lStack_90;
              param_1[0xe] = local_70;
              param_1[1] = (long)pvStack_d8;
              *param_1 = 6;
              param_1[3] = local_c8;
              param_1[2] = local_d0;
              param_1[5] = lStack_b8;
              param_1[4] = local_c0;
              param_1[7] = lStack_a8;
              param_1[6] = lStack_b0;
            }
            goto LAB_021a2dec;
          }
        }
        else if (local_168[1] == 6) {
          if (*piVar17 == 0x6c746974 && (short)piVar17[1] == 0x7365) {
            uVar16 = local_168[3];
            lVar22 = uVar16 - 4;
            if ((3 < uVar16) &&
               (lVar12 = local_168[2], *(int *)(lVar12 + uVar16 + -4) == 0x7478742e)) {
              plVar8 = &DAT_02495e40;
LAB_021a2d04:
              local_e0 = *plVar8;
              pvStack_d8 = (void *)(local_e0 + plVar8[1] * 0x30);
              plVar8 = (long *)_<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>
                               ::find(&local_e0,lVar12,lVar22);
              goto LAB_021a2ed0;
            }
          }
          else if (*piVar17 == 0x6c696b73 && (short)piVar17[1] == 0x736c) {
            uVar16 = local_168[3];
            lVar22 = uVar16 - 7;
            if ((6 < uVar16) &&
               (lVar12 = local_168[2],
               *(int *)(lVar12 + uVar16 + -7) == 0x752e305f &&
               *(int *)(lVar12 + uVar16 + -4) == 0x6c736375)) {
              plVar8 = &DAT_02495ed0;
              goto LAB_021a2d04;
            }
          }
        }
      }
LAB_021a2de4:
      *param_1 = 8;
    }
LAB_021a2dec:
    do {
      uVar6 = RESOURCE_CATALOG - 1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = uVar6;
      }
    } while (cVar2 != '\0');
    if ((uVar6 & 0xbfffffff) != 0x80000000) goto LAB_021a2e0c;
    puVar10 = &RESOURCE_CATALOG;
  }
                    /* try { // try from 021a30fc to 021a30ff has its CatchHandler @ 021a3294 */
  plVar8 = (long *)<std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                   wake_writer_or_readers(puVar10);
LAB_021a2e0c:
  if (local_170 != 0) {
    plVar8 = (long *)__rustc::__rust_dealloc(local_168,local_170 << 4,8);
  }
  if (local_188 != 0) {
    plVar8 = (long *)__rustc::__rust_dealloc(local_180,local_188,1);
  }
  return plVar8;
}

