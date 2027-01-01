/* generated_resource @ 021abac8 size=3928 */

/* WARNING: Removing unreachable block (ram,0x021ac9e0) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::generated_resource */

void __rustcall
umiguri_lib::option::generated_resource(size_t *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  code *__n;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  byte bVar14;
  code *pcVar15;
  int *piVar16;
  ulong uVar17;
  code *pcVar18;
  long lVar19;
  code *unaff_x20;
  size_t sVar20;
  code *pcVar21;
  code *unaff_x22;
  void *pvVar22;
  undefined8 uVar23;
  ulong *puVar24;
  long *plVar25;
  byte bVar26;
  code *local_188;
  long *local_178;
  code *pcStack_170;
  size_t local_168;
  long *local_160;
  long local_158;
  long *local_150;
  long lStack_148;
  long *local_140;
  code *pcStack_138;
  undefined1 local_130 [16];
  undefined8 local_120;
  code *pcStack_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined2 local_100;
  code *local_f0;
  code *pcStack_e8;
  code *local_e0;
  code *local_d8;
  code *pcStack_d0;
  code *local_c8;
  code *pcStack_c0;
  code *local_b8;
  code *local_b0;
  code *pcStack_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  
  normalize(&local_178,param_2,param_3);
  if ((int)DAT_02495de0 != 0) {
                    /* try { // try from 021ac714 to 021ac727 has its CatchHandler @ 021acb4c */
    std::sync::once_lock::OnceLock<T>::initialize(&resource_cache::CACHE);
  }
  do {
    if (resource_cache::CACHE != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021ac9bc to 021ac9c7 has its CatchHandler @ 021acb4c */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (&resource_cache::CACHE);
      break;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
    if (bVar4) {
      resource_cache::CACHE = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  puVar24 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
  if ((*(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410 & 0x7fffffffffffffff) == 0) {
    if (DAT_02495dac != '\0') {
LAB_021abb50:
      if (((*puVar24 & 0x7fffffffffffffff) != 0) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        DAT_02495dac = '\x01';
      }
      goto LAB_021abb5c;
    }
    unaff_x20 = (code *)0x0;
joined_r0x021ac7c8:
    if (DAT_02495dc8 == 0) {
      plVar25 = (long *)0x0;
    }
    else {
                    /* try { // try from 021abd18 to 021abd27 has its CatchHandler @ 021acac4 */
      uVar12 = core::hash::BuildHasher::hash_one(&DAT_02495dd0,&local_178);
      sVar20 = local_168;
      unaff_x22 = pcStack_170;
      uVar6 = DAT_02495db8;
      lVar5 = DAT_02495db0;
      lVar11 = 0;
      bVar14 = (byte)(uVar12 >> 0x39);
      uVar12 = uVar12 & DAT_02495db8;
      uVar23 = *(undefined8 *)(DAT_02495db0 + uVar12);
      uVar17 = CONCAT17(-((byte)((ulong)uVar23 >> 0x38) == bVar14),
                        CONCAT16(-((byte)((ulong)uVar23 >> 0x30) == bVar14),
                                 CONCAT15(-((byte)((ulong)uVar23 >> 0x28) == bVar14),
                                          CONCAT14(-((byte)((ulong)uVar23 >> 0x20) == bVar14),
                                                   CONCAT13(-((byte)((ulong)uVar23 >> 0x18) ==
                                                             bVar14),CONCAT12(-((byte)((ulong)uVar23
                                                                                      >> 0x10) ==
                                                                               bVar14),CONCAT11(-((
                                                  byte)((ulong)uVar23 >> 8) == bVar14),
                                                  -((byte)uVar23 == bVar14)))))))) &
               0x8080808080808080;
      while( true ) {
        while (uVar17 == 0) {
          bVar26 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar23 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar23 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar23 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar23 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar23 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar23 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar23 >> 8) ==
                                                                     -1),-((char)uVar23 == -1)))))))
                                      ),1);
          if ((bVar26 & 1) != 0) {
            plVar25 = (long *)0x0;
            puVar24 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
            goto joined_r0x021ac010;
          }
          lVar11 = lVar11 + 8;
          uVar12 = uVar12 + lVar11 & uVar6;
          uVar23 = *(undefined8 *)(lVar5 + uVar12);
          uVar17 = CONCAT17(-((byte)((ulong)uVar23 >> 0x38) == bVar14),
                            CONCAT16(-((byte)((ulong)uVar23 >> 0x30) == bVar14),
                                     CONCAT15(-((byte)((ulong)uVar23 >> 0x28) == bVar14),
                                              CONCAT14(-((byte)((ulong)uVar23 >> 0x20) == bVar14),
                                                       CONCAT13(-((byte)((ulong)uVar23 >> 0x18) ==
                                                                 bVar14),CONCAT12(-((byte)((ulong)
                                                  uVar23 >> 0x10) == bVar14),
                                                  CONCAT11(-((byte)((ulong)uVar23 >> 8) == bVar14),
                                                           -((byte)uVar23 == bVar14)))))))) &
                   0x8080808080808080;
        }
        uVar1 = (uVar17 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar17 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
        lVar19 = lVar5 + (uVar12 + ((ulong)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20) >> 3) & uVar6) *
                         -0x20;
        if ((sVar20 == *(size_t *)(lVar19 + -0x10)) &&
           (iVar9 = memcmp(unaff_x22,*(void **)(lVar19 + -0x18),sVar20), iVar9 == 0)) break;
        uVar17 = uVar17 - 1 & uVar17;
      }
      plVar25 = *(long **)(lVar19 + -8);
      do {
        lVar11 = *plVar25;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar25,0x10);
        if (bVar4) {
          *plVar25 = lVar11 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar24 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
      if (lVar11 < 0) goto LAB_021ac9dc;
    }
joined_r0x021ac010:
                    /* try { // try from 021ac8b8 to 021ac8bb has its CatchHandler @ 021acb4c */
    if (((((ulong)unaff_x20 & 1) == 0) && ((*puVar24 & 0x7fffffffffffffff) != 0)) &&
       (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
      DAT_02495dac = '\x01';
    }
    do {
      iVar9 = resource_cache::CACHE;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar4) {
        resource_cache::CACHE = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar9 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake
                (&resource_cache::CACHE);
    }
    if (plVar25 != (long *)0x0) {
      sVar20 = plVar25[4];
      local_140 = plVar25;
      if ((long)sVar20 < 0) {
        uVar23 = 0;
LAB_021ac808:
                    /* try { // try from 021ac808 to 021ac813 has its CatchHandler @ 021acb70 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar23,sVar20);
      }
      if (sVar20 == 0) {
        pvVar13 = (void *)0x1;
      }
      else {
        pvVar22 = (void *)plVar25[3];
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar23 = 1;
        pvVar13 = (void *)__rustc::__rust_alloc(sVar20,1);
        if (pvVar13 == (void *)0x0) goto LAB_021ac808;
        memcpy(pvVar13,pvVar22,sVar20);
      }
      *param_1 = sVar20;
      param_1[1] = (size_t)pvVar13;
      param_1[2] = sVar20;
      do {
        lVar11 = *plVar25;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar25,0x10);
        if (bVar4) {
          *plVar25 = lVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar11 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 021ac870 to 021ac887 has its CatchHandler @ 021acb4c */
        alloc::sync::Arc<T,A>::drop_slow(&local_140);
      }
      goto LAB_021ac1f0;
    }
  }
  else {
    uVar10 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495dac == '\0') {
      unaff_x20 = (code *)(ulong)(uVar10 ^ 1);
      goto joined_r0x021ac7c8;
    }
    if (uVar10 != 0) goto LAB_021abb50;
LAB_021abb5c:
    do {
      iVar9 = resource_cache::CACHE;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar4) {
        resource_cache::CACHE = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar9 == 2) {
                    /* try { // try from 021ac754 to 021ac767 has its CatchHandler @ 021acb4c */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake
                (&resource_cache::CACHE);
    }
  }
                    /* try { // try from 021abb74 to 021abba7 has its CatchHandler @ 021acb4c */
  local_130 = core::str::_<impl_str>::trim_matches(pcStack_170,local_168,0x2f);
  pcStack_138 = local_130._8_8_;
  local_140 = (long *)0x0;
  local_120 = 0;
  local_108 = 1;
  local_110 = 0x2f0000002f;
  local_100 = 1;
  pcStack_118 = pcStack_138;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_158,&local_140);
  if ((int)DAT_02495ee0 != 0) {
                    /* try { // try from 021ac73c to 021ac747 has its CatchHandler @ 021aca90 */
    std::sync::once_lock::OnceLock<T>::initialize(&RESOURCE_CATALOG);
  }
  if (RESOURCE_CATALOG < 0x3ffffffe) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      RESOURCE_CATALOG = RESOURCE_CATALOG + 1;
    }
    if (cVar3 != '\0') goto LAB_021ac9e4;
  }
  else {
LAB_021ac9e4:
                    /* try { // try from 021ac9e4 to 021ac9ef has its CatchHandler @ 021aca90 */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
              (&RESOURCE_CATALOG);
  }
  if (lStack_148 == 4) {
    if (((local_150[1] != 5) ||
        (*(int *)*local_150 != 0x72616863 || (char)((int *)*local_150)[1] != 'a')) ||
       ((local_150[3] != 6 ||
        (((*(int *)local_150[2] != 0x75686340 || (short)((int *)local_150[2])[1] != 0x696e ||
          (local_150[7] != 8)) || (*(long *)local_150[6] != 0x7478742e6174656d))))))
    goto LAB_021ac1a4;
    pcStack_e8 = DAT_02495eb8 + DAT_02495ec0 * 0x48;
    local_f0 = DAT_02495eb8;
    lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                       (&local_f0,local_150[4],local_150[5]);
    if (lVar11 == 0) goto LAB_021ac398;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    local_188 = (code *)__rustc::__rust_alloc(10,1);
    lVar5 = DAT_01e69599;
    pcVar8 = (code *)&DAT_0000000a;
    pcVar15 = (code *)0x1;
    if (local_188 == (code *)0x0) {
LAB_021ac9d0:
                    /* try { // try from 021ac9d0 to 021ac9db has its CatchHandler @ 021acaf8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(pcVar15,pcVar8);
    }
    *(undefined2 *)(local_188 + 8) = 0xa09;
    pcVar8 = (code *)&DAT_0000000a;
    *(long *)local_188 = lVar5;
    local_b0 = (code *)&DAT_0000000a;
    local_a0 = (code *)&DAT_0000000a;
    pcStack_a8 = local_188;
    if (*(long *)(lVar11 + 0x40) != 0) {
      pcVar8 = (code *)&DAT_0000000a;
      pcVar15 = *(code **)(lVar11 + 0x38);
      pcVar18 = pcVar15 + *(long *)(lVar11 + 0x40) * 0x78;
      do {
        local_e0 = pcVar15 + 0x18;
        pcStack_e8 = <alloc::string::String_as_core::fmt::Display>::fmt;
        local_d8 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021ac3e8 to 021ac3fb has its CatchHandler @ 021aca98 */
        local_f0 = pcVar15;
        alloc::fmt::format::format_inner(&local_98,&DAT_001eac05,&local_f0);
        __n = local_88;
        pcVar7 = local_90;
        pcVar21 = local_98;
        if (local_b0 + -(long)pcVar8 < local_88) {
                    /* try { // try from 021ac44c to 021ac463 has its CatchHandler @ 021aca54 */
          alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                    (&local_b0,pcVar8,local_88,1,1);
          local_188 = pcStack_a8;
          pcVar8 = local_a0;
LAB_021ac418:
          memcpy(local_188 + (long)pcVar8,pcVar7,(size_t)__n);
        }
        else if (local_88 != (code *)0x0) goto LAB_021ac418;
        pcVar8 = pcVar8 + (long)__n;
        local_a0 = pcVar8;
        if (pcVar21 != (code *)0x0) {
          __rustc::__rust_dealloc(pcVar7,pcVar21,1);
        }
        pcVar15 = pcVar15 + 0x78;
      } while (pcVar15 != pcVar18);
    }
    local_98 = (code *)(lVar11 + 0x18);
    local_90 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021ac6b0 to 021ac6c3 has its CatchHandler @ 021aca7c */
    alloc::fmt::format::format_inner(&local_f0,&DAT_001e56ff,&local_98);
    pcVar21 = local_e0;
    pcVar18 = pcStack_e8;
    pcVar15 = local_f0;
    if (local_b0 + -(long)pcVar8 < local_e0) {
                    /* try { // try from 021ac9f4 to 021aca0b has its CatchHandler @ 021aca2c */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_b0,pcVar8,local_e0,1,1);
      pcVar8 = local_a0;
LAB_021ac6e0:
      memcpy(pcStack_a8 + (long)pcVar8,pcVar18,(size_t)pcVar21);
    }
    else if (local_e0 != (code *)0x0) goto LAB_021ac6e0;
    unaff_x20 = pcVar8 + (long)pcVar21;
    pcVar21 = local_b0;
    unaff_x22 = pcStack_a8;
    if (pcVar15 != (code *)0x0) {
      __rustc::__rust_dealloc(pcVar18,pcVar15,1);
      pcVar21 = local_b0;
      unaff_x22 = pcStack_a8;
    }
LAB_021ac1a8:
    do {
      uVar10 = RESOURCE_CATALOG - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = uVar10;
      }
    } while (cVar3 != '\0');
    if ((uVar10 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021ac88c to 021ac897 has its CatchHandler @ 021aca90 */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
                (&RESOURCE_CATALOG);
    }
  }
  else {
    if (lStack_148 != 3) {
      if (lStack_148 == 2) {
        if (local_150[1] == 5) {
          if (((*(int *)*local_150 == 0x74616863 && (char)((int *)*local_150)[1] == 's') &&
              (local_150[3] == 0xb)) &&
             ((*(long *)local_150[2] == 0x2e676f6c61746163 &&
               *(long *)(local_150[2] + 3) == 0x7478742e676f6c61 && (DAT_02495ea8 != 0)))) {
            chat_catalog_text(&local_f0,DAT_02495ea0);
            unaff_x20 = local_e0;
            pcVar21 = local_f0;
            unaff_x22 = pcStack_e8;
            goto LAB_021ac1a8;
          }
        }
        else if (local_150[1] == 6) {
          piVar16 = (int *)*local_150;
          if (*piVar16 == 0x6c746974 && (short)piVar16[1] == 0x7365) {
            uVar17 = local_150[3];
            unaff_x20 = (code *)(uVar17 - 4);
            if (((3 < uVar17) &&
                (pvVar13 = (void *)local_150[2],
                *(int *)((long)pvVar13 + (uVar17 - 4)) == 0x7478742e)) && (DAT_02495e48 != 0)) {
              unaff_x22 = (code *)(DAT_02495e48 * 0x30);
              plVar25 = (long *)(DAT_02495e40 + 0x28);
              do {
                if ((code *)plVar25[-3] == unaff_x20) {
                  iVar9 = memcmp((void *)plVar25[-4],pvVar13,(size_t)unaff_x20);
                  if (iVar9 == 0) {
                    unaff_x20 = (code *)0x0;
                    local_b0 = (code *)0x0;
                    pcStack_a8 = (code *)0x1;
                    local_a0 = (code *)0x0;
                    if (*plVar25 != 0) {
                      pcVar8 = (code *)plVar25[-1];
                      pcVar15 = pcVar8 + *plVar25 * 0x50;
                      local_188 = (code *)0x1;
                      goto LAB_021ac558;
                    }
                    pcVar21 = (code *)0x0;
                    unaff_x22 = (code *)0x1;
                    goto LAB_021ac1a8;
                  }
                }
                unaff_x22 = unaff_x22 + -0x30;
                plVar25 = plVar25 + 6;
              } while (unaff_x22 != (code *)0x0);
            }
          }
          else {
            if (*piVar16 != 0x6c696b73 || (short)piVar16[1] != 0x736c) goto LAB_021ac1a4;
            uVar17 = local_150[3];
            if ((6 < uVar17) &&
               (lVar11 = local_150[2] + uVar17,
               *(int *)(lVar11 + -7) == 0x752e305f && *(int *)(lVar11 + -4) == 0x6c736375)) {
              pcStack_e8 = DAT_02495ed0 + DAT_02495ed8 * 0x30;
              local_f0 = DAT_02495ed0;
              lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                                 (&local_f0,local_150[2],uVar17 - 7);
              if (lVar11 != 0) {
                pvVar13 = *(void **)(lVar11 + 0x20);
                unaff_x20 = *(code **)(lVar11 + 0x28);
                alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_f0,unaff_x20,0,1,1);
                unaff_x22 = local_e0;
                pcVar21 = pcStack_e8;
                pcVar8 = local_e0;
                pcVar15 = pcStack_e8;
                if (((ulong)local_f0 & 1) != 0) goto LAB_021ac9d0;
                if (unaff_x20 != (code *)0x0) {
                  memcpy(local_e0,pvVar13,(size_t)unaff_x20);
                }
                goto LAB_021ac1a8;
              }
            }
          }
          goto LAB_021ac398;
        }
      }
LAB_021ac1a4:
      pcVar21 = (code *)0x8000000000000000;
      goto LAB_021ac1a8;
    }
    if (local_150[1] != 6) {
      if ((((local_150[1] == 10) &&
           (*(long *)*local_150 == 0x74616c70656d616e && (short)((long *)*local_150)[1] == 0x7365))
          && (local_150[5] == 8)) && (*(long *)local_150[4] == 0x7478742e6174656d)) {
        pcStack_e8 = DAT_02495e58 + DAT_02495e60 * 0x48;
        local_f0 = DAT_02495e58;
        lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                           (&local_f0,local_150[2],local_150[3]);
        if (lVar11 != 0) {
          local_98 = (code *)(lVar11 + 0x18);
          local_90 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021abe88 to 021ac157 has its CatchHandler @ 021acaf8 */
          alloc::fmt::format::format_inner(&local_f0,&DAT_001e69e7,&local_98);
          unaff_x20 = local_e0;
          pcVar21 = local_f0;
          unaff_x22 = pcStack_e8;
          goto LAB_021ac1a8;
        }
        goto LAB_021ac398;
      }
      goto LAB_021ac1a4;
    }
    piVar16 = (int *)*local_150;
    if (*piVar16 != 0x63696f76 || (short)piVar16[1] != 0x7365) {
      if (((*piVar16 == 0x6d617266 && (short)piVar16[1] == 0x7365) && (local_150[5] == 8)) &&
         (*(long *)local_150[4] == 0x7478742e6174656d)) {
        pcStack_e8 = DAT_02495e88 + DAT_02495e90 * 0x48;
        local_f0 = DAT_02495e88;
        lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                           (&local_f0,local_150[2],local_150[3]);
        if (lVar11 != 0) {
          local_98 = (code *)(lVar11 + 0x18);
          local_90 = <alloc::string::String_as_core::fmt::Display>::fmt;
          alloc::fmt::format::format_inner(&local_f0,&DAT_001e69e7,&local_98);
          unaff_x20 = local_e0;
          pcVar21 = local_f0;
          unaff_x22 = pcStack_e8;
          goto LAB_021ac1a8;
        }
        goto LAB_021ac398;
      }
      goto LAB_021ac1a4;
    }
    if (local_150[5] != 8) goto LAB_021ac1a4;
    if (*(long *)local_150[4] == 0x7478742e6174656d) {
      pcStack_e8 = DAT_02495e70 + DAT_02495e78 * 0x60;
      local_f0 = DAT_02495e70;
      lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                         (&local_f0,local_150[2],local_150[3]);
      if (lVar11 == 0) goto LAB_021ac398;
      local_98 = (code *)(lVar11 + 0x18);
      local_90 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021ac4a8 to 021ac4bb has its CatchHandler @ 021acaf8 */
      alloc::fmt::format::format_inner(&local_f0,&DAT_001e20f5,&local_98);
      unaff_x20 = local_e0;
      pcVar21 = local_f0;
      unaff_x22 = pcStack_e8;
      goto LAB_021ac1a8;
    }
    if (*(long *)local_150[4] != 0x6372612e61746164) goto LAB_021ac1a4;
    pcStack_e8 = DAT_02495e70 + DAT_02495e78 * 0x60;
    local_f0 = DAT_02495e70;
    lVar11 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                       (&local_f0,local_150[2],local_150[3]);
    if (lVar11 != 0) {
                    /* try { // try from 021ac63c to 021ac673 has its CatchHandler @ 021acaf8 */
      audio::decode_acb_tracks
                (&local_f0,*(undefined8 *)(lVar11 + 0x50),*(undefined8 *)(lVar11 + 0x58));
      if (local_f0 != (code *)0x8000000000000000) {
        pcStack_a8 = pcStack_e8;
        local_b0 = local_f0;
        local_a0 = local_e0;
        map_voice_tracks(&local_f0,&local_b0);
                    /* try { // try from 021ac678 to 021ac687 has its CatchHandler @ 021aca80 */
        archive::build_archive(&local_98,pcStack_e8,local_e0,1,0);
        unaff_x22 = local_90;
        pcVar21 = local_98;
        core::ptr::drop_in_place<alloc::vec::Vec<(alloc::string::String,alloc::vec::Vec<u8>)>>
                  (&local_f0);
        unaff_x20 = local_88;
        goto LAB_021ac1a8;
      }
    }
LAB_021ac398:
    do {
      uVar10 = RESOURCE_CATALOG - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        RESOURCE_CATALOG = uVar10;
      }
    } while (cVar3 != '\0');
    if ((uVar10 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021ac9a8 to 021ac9b3 has its CatchHandler @ 021aca90 */
      <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
                (&RESOURCE_CATALOG);
    }
    pcVar21 = (code *)0x8000000000000000;
  }
  if (local_158 != 0) {
    __rustc::__rust_dealloc(local_150,local_158 << 4,8);
  }
  if (pcVar21 == (code *)0x8000000000000000) {
    *param_1 = 0x8000000000000000;
    goto LAB_021ac1f0;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  local_160 = (long *)__rustc::__rust_alloc(0x28,8);
  if (local_160 == (long *)0x0) {
                    /* try { // try from 021ac77c to 021ac787 has its CatchHandler @ 021acb54 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x28);
  }
  local_160[2] = (long)pcVar21;
  local_160[3] = (long)unaff_x22;
  local_160[4] = (long)unaff_x20;
  local_160[1] = 1;
  *local_160 = 1;
  if ((int)DAT_02495de0 != 0) {
                    /* try { // try from 021ac790 to 021ac7a7 has its CatchHandler @ 021acb98 */
    std::sync::once_lock::OnceLock<T>::initialize(&resource_cache::CACHE);
  }
  do {
    if (resource_cache::CACHE != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021aca1c to 021aca27 has its CatchHandler @ 021acb98 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (&resource_cache::CACHE);
      break;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
    if (bVar4) {
      resource_cache::CACHE = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((*puVar24 & 0x7fffffffffffffff) == 0) {
    if (DAT_02495dac != '\0') {
LAB_021ac268:
      if ((*puVar24 & 0x7fffffffffffffff) != 0) {
                    /* try { // try from 021ac8a0 to 021ac8a3 has its CatchHandler @ 021acb98 */
        uVar17 = std::panicking::panic_count::is_zero_slow_path();
        if ((uVar17 & 1) == 0) {
          DAT_02495dac = '\x01';
        }
      }
      goto LAB_021ac274;
    }
    uVar10 = 0;
joined_r0x021ac8e0:
    if (0x7f < DAT_02495dc8) {
                    /* try { // try from 021ac2b4 to 021ac327 has its CatchHandler @ 021acae0 */
      hashbrown::raw::RawTable<T,A>::clear(&DAT_02495db0);
    }
    pcStack_138 = pcStack_170;
    local_140 = local_178;
    local_130._0_8_ = local_168;
    do {
      lVar11 = *local_160;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_160,0x10);
      if (bVar4) {
        *local_160 = lVar11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar11 < 0) {
LAB_021ac9dc:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x21ac9e0);
      (*pcVar8)();
    }
    local_f0 = (code *)hashbrown::map::HashMap<K,V,S,A>::insert(&DAT_02495db0,&local_140,local_160);
    if (local_f0 != (code *)0x0) {
      do {
        lVar11 = *(long *)local_f0;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_f0,0x10);
        if (bVar4) {
          *(long *)local_f0 = lVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar11 + -1 == 0) {
        DataMemoryBarrier(2,1);
        alloc::sync::Arc<T,A>::drop_slow(&local_f0);
      }
    }
                    /* try { // try from 021ac990 to 021ac993 has its CatchHandler @ 021aca70 */
    if ((((uVar10 & 1) == 0) && ((*puVar24 & 0x7fffffffffffffff) != 0)) &&
       (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
      DAT_02495dac = '\x01';
    }
    do {
      iVar9 = resource_cache::CACHE;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar4) {
        resource_cache::CACHE = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar9 != 2) {
      bVar4 = false;
      goto LAB_021ac350;
    }
                    /* try { // try from 021ac8e8 to 021ac8f3 has its CatchHandler @ 021aca70 */
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake
              (&resource_cache::CACHE);
    bVar4 = false;
    sVar20 = local_160[4];
  }
  else {
    uVar10 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495dac == '\0') {
      uVar10 = uVar10 ^ 1;
      goto joined_r0x021ac8e0;
    }
    if (uVar10 != 0) goto LAB_021ac268;
LAB_021ac274:
    do {
      iVar9 = resource_cache::CACHE;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar4) {
        resource_cache::CACHE = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    bVar4 = true;
    if (iVar9 == 2) {
                    /* try { // try from 021ac28c to 021ac297 has its CatchHandler @ 021acb98 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake
                (&resource_cache::CACHE);
    }
LAB_021ac350:
    sVar20 = local_160[4];
  }
  if (-1 < (long)sVar20) {
    if (sVar20 == 0) {
      pvVar13 = (void *)0x1;
    }
    else {
      pvVar22 = (void *)local_160[3];
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar23 = 1;
      pvVar13 = (void *)__rustc::__rust_alloc(sVar20,1);
      if (pvVar13 == (void *)0x0) goto LAB_021ac360;
      memcpy(pvVar13,pvVar22,sVar20);
    }
    *param_1 = sVar20;
    param_1[1] = (size_t)pvVar13;
    param_1[2] = sVar20;
    do {
      lVar11 = *local_160;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_160,0x10);
      if (bVar2) {
        *local_160 = lVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar11 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 021ac960 to 021ac967 has its CatchHandler @ 021acab8 */
      alloc::sync::Arc<T,A>::drop_slow(&local_160);
    }
    if (!bVar4) {
      return;
    }
LAB_021ac1f0:
    if (local_178 != (long *)0x0) {
      __rustc::__rust_dealloc(pcStack_170,local_178,1);
    }
    return;
  }
  uVar23 = 0;
LAB_021ac360:
                    /* try { // try from 021ac360 to 021ac36b has its CatchHandler @ 021acb98 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar23,sVar20);
  while( true ) {
    unaff_x20 = unaff_x20 + (long)pcVar7;
    local_a0 = unaff_x20;
    if (pcVar18 != (code *)0x0) {
      __rustc::__rust_dealloc(pcVar21,pcVar18,1);
    }
    pcVar8 = pcVar8 + 0x50;
    pcVar21 = local_b0;
    unaff_x22 = pcStack_a8;
    if (pcVar8 == pcVar15) break;
LAB_021ac558:
    local_e0 = pcVar8 + 0x48;
    pcStack_e8 = <alloc::string::String_as_core::fmt::Display>::fmt;
    pcStack_c0 = pcVar8 + 0x30;
    pcStack_d0 = pcVar8 + 0x18;
    local_c8 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_b8 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_d8 = (code *)PTR_fmt_02491478;
                    /* try { // try from 021ac588 to 021ac59b has its CatchHandler @ 021aca9c */
    local_f0 = pcVar8;
    alloc::fmt::format::format_inner(&local_98,&DAT_001e48f1,&local_f0);
    pcVar7 = local_88;
    pcVar21 = local_90;
    pcVar18 = local_98;
    if (local_b0 + -(long)unaff_x20 < local_88) {
                    /* try { // try from 021ac5ec to 021ac603 has its CatchHandler @ 021aca40 */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                (&local_b0,unaff_x20,local_88,1,1);
      local_188 = pcStack_a8;
      unaff_x20 = local_a0;
LAB_021ac5b8:
      memcpy(local_188 + (long)unaff_x20,pcVar21,(size_t)pcVar7);
    }
    else if (local_88 != (code *)0x0) goto LAB_021ac5b8;
  }
  goto LAB_021ac1a8;
}

