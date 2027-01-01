/* list_dir @ 021ccdc4 size=2592 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::bundle::list_dir */

void __rustcall
umiguri_lib::bundle::list_dir(long *param_1,long *******param_2,long *******param_3,void *param_4)

{
  long ******pppppplVar1;
  ulong uVar2;
  char cVar3;
  long *******ppppppplVar4;
  undefined1 uVar5;
  undefined1 *__n;
  long *******ppppppplVar6;
  long *******ppppppplVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  long *******ppppppplVar11;
  long *******ppppppplVar12;
  long *******extraout_x1;
  long *******extraout_x1_00;
  long *******extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar13;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  long *******extraout_x1_06;
  undefined1 *puVar14;
  long *******ppppppplVar15;
  byte bVar16;
  long *******ppppppplVar17;
  ulong uVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long *******ppppppplVar25;
  long ******pppppplVar26;
  long *******ppppppplVar27;
  long *plVar28;
  long lVar29;
  long *******ppppppplVar30;
  long ******pppppplVar31;
  byte bVar32;
  long lVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 *local_238;
  long local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  long *****local_200;
  undefined1 *local_1f8;
  void *local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long *local_1d0;
  ulong uStack_1c8;
  undefined8 uStack_1c0;
  long local_1b8;
  long local_1b0;
  long lStack_1a8;
  long *******local_1a0;
  long *******ppppppplStack_198;
  long *******local_190;
  long *******local_188;
  long *******ppppppplStack_180;
  undefined8 local_170;
  long *******local_140;
  char local_138;
  void *local_128;
  undefined1 *puStack_120;
  long *******local_110;
  long *******ppppppplStack_108;
  undefined1 *puStack_100;
  long *******local_f0;
  long *******ppppppplStack_e8;
  long *******local_e0;
  long *******ppppppplStack_d8;
  undefined8 local_d0;
  long *******ppppppplStack_c8;
  long *******ppppppplStack_c0;
  long *******local_b0;
  long *******ppppppplStack_a8;
  long *******local_a0;
  long *******ppppppplStack_98;
  long *******local_90;
  long *******local_88;
  
  ppppppplVar11 = param_3;
  do {
    ppppppplStack_a8 = ppppppplVar11;
    if (ppppppplStack_a8 == (long *******)0x0) break;
    pbVar20 = (byte *)((long)param_2 + (long)ppppppplStack_a8) + -1;
    uVar19 = (uint)(char)*pbVar20;
    if ((int)uVar19 < 0) {
      pbVar20 = (byte *)((long)param_2 + (long)ppppppplStack_a8) + -2;
      bVar16 = *pbVar20;
      uVar21 = (uint)(char)bVar16;
      if ((int)(uVar21 + 0x40) < 0 == SCARRY4(uVar21,0x40)) {
        uVar21 = uVar21 & 0x1f;
      }
      else {
        pbVar20 = (byte *)((long)param_2 + (long)ppppppplStack_a8) + -3;
        bVar32 = *pbVar20;
        if ((char)bVar32 + 0x40 < 0 == SCARRY4((int)(char)bVar32,0x40)) {
          uVar21 = (int)(char)bVar32 & 0xf;
        }
        else {
          pbVar20 = (byte *)((long)param_2 + (long)ppppppplStack_a8) + -4;
          uVar21 = bVar32 & 0x3f | (*pbVar20 & 7) << 6;
        }
        uVar21 = bVar16 & 0x3f | uVar21 << 6;
      }
      uVar19 = uVar19 & 0x3f | uVar21 << 6;
    }
    ppppppplVar11 = (long *******)(pbVar20 + -(long)param_2);
  } while (uVar19 == 0x2f);
  local_1a0 = (long *******)&local_b0;
  ppppppplStack_198 = (long *******)_<&T_as_core::fmt::Display>::fmt;
  local_b0 = param_2;
  alloc::fmt::format::format_inner(&local_218,&DAT_001e8867,&local_1a0);
                    /* try { // try from 021ccea8 to 021cceaf has its CatchHandler @ 021cd8e4 */
  paths::vpath_to_rel(&local_200,local_210,uStack_208);
  local_1d8 = 0;
  local_1e8 = 0;
  lStack_1e0 = 8;
                    /* try { // try from 021ccebc to 021ccecb has its CatchHandler @ 021cd8fc */
  plVar10 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  local_1b8 = _UNK_0243eef0;
  uStack_1c0 = _DAT_0243eee8;
  uStack_1c8 = _UNK_0243eee0;
  local_1d0 = (long *)PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243eed8
  ;
  if (plVar10 == (long *)0x0) {
                    /* try { // try from 021cd7d4 to 021cd7df has its CatchHandler @ 021cd8fc */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  lStack_1a8 = plVar10[1];
  local_1b0 = *plVar10;
  *plVar10 = *plVar10 + 1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  ppppppplVar11 = (long *******)__rustc::__rust_alloc(0x18,8);
  if (ppppppplVar11 == (long *******)0x0) {
                    /* try { // try from 021cd7c4 to 021cd7cf has its CatchHandler @ 021cd9d0 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
                    /* try { // try from 021ccf08 to 021ccf1b has its CatchHandler @ 021cd8cc */
  paths::data_root(&local_1a0);
  ppppppplStack_e8 = ppppppplVar11 + 3;
  ppppppplVar11[1] = (long ******)ppppppplStack_198;
  *ppppppplVar11 = (long ******)local_1a0;
  ppppppplVar11[2] = (long ******)local_190;
  pppppplVar26 = *ppppppplVar11;
  local_e0 = (long *******)0x1;
  local_f0 = ppppppplVar11;
  ppppppplStack_d8 = ppppppplStack_e8;
  if (pppppplVar26 != (long ******)0x8000000000000000) {
    pppppplVar1 = ppppppplVar11[1];
                    /* try { // try from 021ccf54 to 021ccf5f has its CatchHandler @ 021cd8c4 */
    puVar14 = local_1f8;
    param_4 = local_1f0;
    <std::path::[16]::std::path::Path>::_join(&local_1a0,pppppplVar1,ppppppplVar11[2]);
    ppppppplVar12 = ppppppplStack_198;
                    /* try { // try from 021ccf64 to 021ccf6f has its CatchHandler @ 021cd87c */
    std::sys::fs::read_dir(&local_b0,ppppppplStack_198,local_190);
    ppppppplVar15 = local_b0;
    cVar3 = (char)ppppppplStack_a8;
    if (local_1a0 != (long *******)0x0) {
      puVar14 = (undefined1 *)0x1;
      __rustc::__rust_dealloc(ppppppplVar12);
    }
    if (cVar3 == '\x02') {
                    /* try { // try from 021ccf94 to 021ccf9b has its CatchHandler @ 021cd8c4 */
      core::ptr::drop_in_place<std::io::error::Error>(ppppppplVar15);
    }
    else {
      local_138 = cVar3;
      local_1a0 = (long *******)0x0;
      local_170 = 0;
      local_140 = ppppppplVar15;
      do {
                    /* try { // try from 021cd38c to 021cd397 has its CatchHandler @ 021cd948 */
        <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_b0,&local_140);
        if (local_b0 == (long *******)0x0) {
          if (local_138 != '\x02') {
            do {
              pppppplVar31 = *local_140;
              cVar3 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(local_140,0x10);
              if (bVar8) {
                *local_140 = (long ******)((long)pppppplVar31 + -1);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((long ******)((long)pppppplVar31 + -1) == (long ******)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021cd3e0 to 021cd3e7 has its CatchHandler @ 021cd860 */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_140);
            }
          }
          local_138 = '\x02';
          ppppppplStack_c8 = local_90;
          local_d0 = ppppppplStack_98;
          ppppppplStack_c0 = local_88;
          if (local_b0 != (long *******)0x1) break;
        }
        ppppppplStack_c8 = local_90;
        local_d0 = ppppppplStack_98;
        ppppppplVar12 = ppppppplStack_a8;
        ppppppplStack_c0 = local_88;
        if (ppppppplStack_a8 == (long *******)0x0) {
          if ((1 < ((ulong)local_a0 & 3) - 2) && (((ulong)local_a0 & 3) != 0)) {
            ppppppplVar12 = (long *******)((long)local_a0 + -1);
            pppppplVar31 = *ppppppplVar12;
            puVar24 = *(undefined8 **)((long)local_a0 + 7);
            if ((code *)*puVar24 != (code *)0x0) {
                    /* try { // try from 021cd43c to 021cd443 has its CatchHandler @ 021cd898 */
              (*(code *)*puVar24)(pppppplVar31);
            }
            if (puVar24[1] != 0) {
              __rustc::__rust_dealloc(pppppplVar31,puVar24[1],puVar24[2]);
            }
            puVar14 = &DAT_00000008;
            ppppppplVar15 = (long *******)&DAT_00000018;
LAB_021cd37c:
            __rustc::__rust_dealloc(ppppppplVar12,ppppppplVar15);
          }
        }
        else {
          ppppppplStack_a8 = local_a0;
          local_b0 = ppppppplVar12;
          ppppppplStack_98 = local_90;
          local_a0 = local_d0;
          local_90 = local_88;
                    /* try { // try from 021cd470 to 021cd47b has its CatchHandler @ 021cd82c */
          <std::fs::[C]::std::fs::DirEntry>::file_name(&local_d0,&local_b0);
          ppppppplVar15 = ppppppplStack_c8;
                    /* try { // try from 021cd480 to 021cd48b has its CatchHandler @ 021cd820 */
          uVar34 = <alloc::string::alloc::string::String>::from_utf8_lossy
                             (&local_110,ppppppplStack_c8,ppppppplStack_c0);
          __n = puStack_100;
          ppppppplVar12 = ppppppplStack_108;
          if ((long)puStack_100 < 0) {
            uVar34 = 0;
LAB_021cd7b8:
                    /* try { // try from 021cd7b8 to 021cd7bf has its CatchHandler @ 021cd9d8 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar34,local_238);
          }
          if (puStack_100 == (undefined1 *)0x0) {
            local_238 = (undefined1 *)0x1;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar34,local_238);
            local_238 = (undefined1 *)__rustc::__rust_alloc(__n,1);
            if (local_238 == (undefined1 *)0x0) {
              uVar34 = 1;
              local_238 = __n;
              goto LAB_021cd7b8;
            }
            puVar14 = __n;
            memcpy(local_238,ppppppplVar12,(size_t)__n);
          }
          puStack_120 = local_238;
          if (0 < (long)local_110) {
            puVar14 = (undefined1 *)0x1;
            __rustc::__rust_dealloc(ppppppplVar12);
          }
          ppppppplVar12 = local_d0;
          if (local_d0 != (long *******)0x0) {
            puVar14 = (undefined1 *)0x1;
            __rustc::__rust_dealloc(ppppppplVar15);
            ppppppplVar12 = extraout_x1_06;
          }
                    /* try { // try from 021cd4f8 to 021cd50f has its CatchHandler @ 021cd840 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)&local_128,ppppppplVar12,(int)puVar14,param_4,&local_d0);
          iVar9 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_1d0,&local_d0);
          if (iVar9 == 0) {
                    /* try { // try from 021cd554 to 021cd56f has its CatchHandler @ 021cd840 */
            <std::fs::[C]::std::fs::DirEntry>::file_type(&local_d0,&local_b0);
            if (((ulong)local_d0 & 1) == 0) {
              bVar8 = (local_d0._4_4_ & 0xf000) == 0x8000;
            }
            else {
              core::ptr::drop_in_place<std::io::error::Error>(ppppppplStack_c8);
              bVar8 = false;
            }
            lVar29 = local_1d8;
            if (local_1d8 == local_1e8) {
                    /* try { // try from 021cd5c4 to 021cd5cb has its CatchHandler @ 021cd7f4 */
              alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e8);
            }
            local_1d8 = lVar29 + 1;
            puVar24 = (undefined8 *)(lStack_1e0 + lVar29 * 0x20);
            *puVar24 = __n;
            puVar24[1] = local_238;
            puVar24[2] = __n;
            *(bool *)(puVar24 + 3) = bVar8;
            do {
              pppppplVar31 = *local_b0;
              cVar3 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(local_b0,0x10);
              if (bVar8) {
                *local_b0 = (long ******)((long)pppppplVar31 + -1);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((long ******)((long)pppppplVar31 + -1) == (long ******)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021cd60c to 021cd613 has its CatchHandler @ 021cd7f0 */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_b0);
            }
          }
          else {
            if (__n != (undefined1 *)0x0) {
              puVar14 = (undefined1 *)0x1;
              __rustc::__rust_dealloc(local_238,__n);
            }
            do {
              pppppplVar31 = *local_b0;
              cVar3 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(local_b0,0x10);
              if (bVar8) {
                *local_b0 = (long ******)((long)pppppplVar31 + -1);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((long ******)((long)pppppplVar31 + -1) == (long ******)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021cd548 to 021cd54f has its CatchHandler @ 021cd804 */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_b0);
            }
          }
          *(byte *)ppppppplStack_a8 = 0;
          if (local_a0 != (long *******)0x0) {
            puVar14 = (undefined1 *)0x1;
            ppppppplVar12 = ppppppplStack_a8;
            ppppppplVar15 = local_a0;
            goto LAB_021cd37c;
          }
        }
      } while (local_138 != '\x02');
                    /* try { // try from 021cd628 to 021cd62f has its CatchHandler @ 021cd834 */
      core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(&local_1a0)
      ;
    }
    if (pppppplVar26 != (long ******)0x0) {
      __rustc::__rust_dealloc(pppppplVar1,pppppplVar26,1);
    }
  }
  ppppppplVar15 = (long *******)&DAT_00000008;
  __rustc::__rust_dealloc(ppppppplVar11,0x18);
                    /* try { // try from 021ccfc4 to 021ccfcb has its CatchHandler @ 021cd9d0 */
  android::apk_list(&local_1a0,local_1f8,local_1f0);
  ppppppplVar30 = ppppppplStack_198;
  ppppppplVar4 = local_1a0;
  ppppppplVar25 = ppppppplStack_198 + (long)local_190 * 3;
  local_b0 = ppppppplStack_198;
  ppppppplStack_a8 = ppppppplStack_198;
  local_a0 = local_1a0;
  ppppppplVar12 = extraout_x1;
  ppppppplVar27 = ppppppplStack_198;
  ppppppplVar11 = ppppppplStack_198;
  ppppppplStack_98 = ppppppplVar25;
  if (local_190 != (long *******)0x0) {
    do {
      ppppppplVar17 = (long *******)*ppppppplVar11;
      ppppppplStack_108 = (long *******)ppppppplVar11[2];
      local_110 = (long *******)ppppppplVar11[1];
      ppppppplVar11 = ppppppplVar11 + 3;
      ppppppplVar27 = ppppppplVar11;
      if (ppppppplVar17 == (long *******)0x8000000000000000) break;
      local_d0 = ppppppplVar17;
      ppppppplStack_c8 = local_110;
      ppppppplStack_c0 = ppppppplStack_108;
      if (local_1b8 != 0) {
                    /* try { // try from 021cd064 to 021cd187 has its CatchHandler @ 021cd9a8 */
        auVar35 = core::hash::BuildHasher::hash_one(&local_1b0,&local_d0);
        ppppppplVar17 = ppppppplStack_c0;
        ppppppplVar27 = ppppppplStack_c8;
        uVar2 = uStack_1c8;
        plVar10 = local_1d0;
        ppppppplVar12 = auVar35._8_8_;
        lVar29 = 0;
        bVar16 = auVar35[7] >> 1;
        uVar22 = auVar35._0_8_ & uStack_1c8;
        uVar34 = *(undefined8 *)((long)local_1d0 + uVar22);
        uVar23 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar16),
                          CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar16),
                                   CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar16),
                                            CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar16),
                                                     CONCAT13(-((byte)((ulong)uVar34 >> 0x18) ==
                                                               bVar16),CONCAT12(-((byte)((ulong)
                                                  uVar34 >> 0x10) == bVar16),
                                                  CONCAT11(-((byte)((ulong)uVar34 >> 8) == bVar16),
                                                           -((byte)uVar34 == bVar16)))))))) &
                 0x8080808080808080;
        while( true ) {
          for (; uVar23 != 0; uVar23 = uVar23 - 1 & uVar23) {
            uVar18 = (uVar23 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar23 >> 7 & 0xff00ff00ff00ff) << 8
            ;
            uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
            uVar18 = uVar22 + ((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3) & uVar2;
            if ((ppppppplVar17 == (long *******)plVar10[uVar18 * -3 + -1]) &&
               (ppppppplVar15 = ppppppplVar17,
               iVar9 = memcmp(ppppppplVar27,(void *)plVar10[uVar18 * -3 + -2],(size_t)ppppppplVar17)
               , ppppppplVar12 = extraout_x1_01, iVar9 == 0)) {
              if (local_d0 != (long *******)0x0) goto LAB_021cd01c;
              ppppppplVar12 = (long *******)0x0;
              goto LAB_021cd028;
            }
          }
          bVar32 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar34 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar34 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar34 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar34 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar34 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar34 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar34 >> 8) ==
                                                                     -1),-((char)uVar34 == -1)))))))
                                      ),1);
          if ((bVar32 & 1) != 0) break;
          lVar29 = lVar29 + 8;
          uVar22 = uVar22 + lVar29 & uVar2;
          uVar34 = *(undefined8 *)((long)plVar10 + uVar22);
          uVar23 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar16),
                            CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar16),
                                     CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar16),
                                              CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar16),
                                                       CONCAT13(-((byte)((ulong)uVar34 >> 0x18) ==
                                                                 bVar16),CONCAT12(-((byte)((ulong)
                                                  uVar34 >> 0x10) == bVar16),
                                                  CONCAT11(-((byte)((ulong)uVar34 >> 8) == bVar16),
                                                           -((byte)uVar34 == bVar16)))))))) &
                   0x8080808080808080;
        }
      }
      if (local_1f0 == (void *)0x0) {
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)&local_d0,ppppppplVar12,(int)ppppppplVar15,param_4,&local_1a0);
      }
      else {
        local_1a0 = (long *******)&local_200;
        ppppppplStack_198 = (long *******)<alloc::string::String_as_core::fmt::Display>::fmt;
        local_190 = (long *******)&local_d0;
        local_188 = (long *******)<alloc::string::String_as_core::fmt::Display>::fmt;
        alloc::fmt::format::format_inner(&local_f0,&DAT_001e2b62,&local_1a0);
        ppppppplStack_198 = ppppppplStack_e8;
        local_1a0 = local_f0;
        local_190 = local_e0;
      }
      ppppppplVar27 = ppppppplStack_198;
                    /* try { // try from 021cd18c to 021cd193 has its CatchHandler @ 021cd954 */
      ppppppplVar12 = (long *******)android::apk_open(ppppppplStack_198,local_190);
      if (ppppppplVar12 != (long *******)0x0) {
                    /* try { // try from 021cd1a0 to 021cd1a7 has its CatchHandler @ 021cd930 */
        local_f0 = ppppppplVar12;
        ndk::asset::Asset::length(&local_f0);
                    /* try { // try from 021cd1a8 to 021cd1af has its CatchHandler @ 021cd954 */
        _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_f0);
      }
      ppppppplVar7 = ppppppplStack_c0;
      ppppppplVar6 = ppppppplStack_c8;
      ppppppplVar17 = local_d0;
      lVar29 = local_1d8;
      if (local_1d8 == local_1e8) {
                    /* try { // try from 021cd1d0 to 021cd1d7 has its CatchHandler @ 021cd904 */
        alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e8);
      }
      puVar24 = (undefined8 *)(lStack_1e0 + lVar29 * 0x20);
      *puVar24 = ppppppplVar17;
      puVar24[1] = ppppppplVar6;
      puVar24[2] = ppppppplVar7;
      *(bool *)(puVar24 + 3) = ppppppplVar12 != (long *******)0x0;
      local_1d8 = lVar29 + 1;
      ppppppplVar12 = local_1a0;
      if (local_1a0 != (long *******)0x0) {
LAB_021cd01c:
        ppppppplVar15 = (long *******)0x1;
        __rustc::__rust_dealloc(ppppppplVar27);
        ppppppplVar12 = extraout_x1_00;
      }
LAB_021cd028:
      ppppppplVar27 = ppppppplVar25;
    } while (ppppppplVar11 != ppppppplVar25);
  }
  ppppppplStack_a8 = ppppppplVar27;
  if ((long)ppppppplVar25 - (long)ppppppplVar27 != 0) {
    ppppppplVar11 = ppppppplVar27 + 1;
    uVar23 = (ulong)((long)ppppppplVar25 - (long)ppppppplVar27) / 0x18;
    do {
      if (ppppppplVar11[-1] != (long ******)0x0) {
        ppppppplVar15 = (long *******)0x1;
        __rustc::__rust_dealloc(*ppppppplVar11);
      }
      uVar23 = uVar23 - 1;
      ppppppplVar11 = ppppppplVar11 + 3;
    } while (uVar23 != 0);
  }
  if (ppppppplVar4 != (long *******)0x0) {
    ppppppplVar15 = (long *******)&DAT_00000008;
    __rustc::__rust_dealloc(ppppppplVar30,(long)ppppppplVar4 * 0x18);
  }
                    /* try { // try from 021cd244 to 021cd253 has its CatchHandler @ 021cd9d0 */
  option::list(&local_110,param_2,param_3);
  ppppppplVar12 = ppppppplStack_108;
  ppppppplVar11 = local_110;
  if (local_110 != (long *******)0x8000000000000000) {
    ppppppplVar27 = ppppppplStack_108 + (long)puStack_100 * 5;
    local_f0 = ppppppplStack_108;
    ppppppplStack_e8 = ppppppplStack_108;
    local_e0 = local_110;
    pvVar13 = extraout_x1_02;
    ppppppplVar30 = ppppppplStack_108;
    ppppppplVar4 = ppppppplStack_108;
    ppppppplStack_d8 = ppppppplVar27;
    if (puStack_100 != (undefined1 *)0x0) {
      do {
        ppppppplVar17 = ppppppplVar4 + 5;
        ppppppplVar25 = (long *******)*ppppppplVar4;
        ppppppplStack_a8 = (long *******)ppppppplVar4[2];
        local_b0 = (long *******)ppppppplVar4[1];
        ppppppplStack_98 = (long *******)ppppppplVar4[4];
        local_a0 = (long *******)ppppppplVar4[3];
        ppppppplVar30 = ppppppplVar17;
        if (ppppppplVar25 == (long *******)0x8000000000000000) break;
                    /* try { // try from 021cd2f8 to 021cd30f has its CatchHandler @ 021cd97c */
        local_1a0 = ppppppplVar25;
        ppppppplStack_198 = local_b0;
        local_190 = ppppppplStack_a8;
        local_188 = local_a0;
        ppppppplStack_180 = ppppppplStack_98;
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)&local_1a0,pvVar13,(int)ppppppplVar15,param_4,&local_d0);
        iVar9 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_1d0,&local_d0);
        ppppppplVar30 = local_190;
        ppppppplVar4 = ppppppplStack_198;
        lVar29 = local_1d8;
        pvVar13 = extraout_x1_03;
        if (iVar9 == 0) {
          uVar5 = ppppppplStack_180._0_1_;
          if (local_1d8 == local_1e8) {
                    /* try { // try from 021cd344 to 021cd34b has its CatchHandler @ 021cd8ec */
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e8);
            pvVar13 = extraout_x1_05;
          }
          local_1d8 = lVar29 + 1;
          puVar24 = (undefined8 *)(lStack_1e0 + lVar29 * 0x20);
          *puVar24 = ppppppplVar25;
          puVar24[1] = ppppppplVar4;
          puVar24[2] = ppppppplVar30;
          *(undefined1 *)(puVar24 + 3) = uVar5;
        }
        else if (ppppppplVar25 != (long *******)0x0) {
          ppppppplVar15 = (long *******)0x1;
          __rustc::__rust_dealloc(ppppppplStack_198,ppppppplVar25);
          pvVar13 = extraout_x1_04;
        }
        ppppppplVar30 = ppppppplVar27;
        ppppppplVar4 = ppppppplVar17;
      } while (ppppppplVar17 != ppppppplVar27);
    }
    ppppppplStack_e8 = ppppppplVar30;
    if ((long)ppppppplVar27 - (long)ppppppplVar30 != 0) {
      ppppppplVar15 = ppppppplVar30 + 1;
      uVar23 = (ulong)((long)ppppppplVar27 - (long)ppppppplVar30) / 0x28;
      do {
        if (ppppppplVar15[-1] != (long ******)0x0) {
          __rustc::__rust_dealloc(*ppppppplVar15,ppppppplVar15[-1],1);
        }
        uVar23 = uVar23 - 1;
        ppppppplVar15 = ppppppplVar15 + 5;
      } while (uVar23 != 0);
    }
    if (ppppppplVar11 != (long *******)0x0) {
      __rustc::__rust_dealloc(ppppppplVar12,(long)ppppppplVar11 * 0x28,8);
    }
  }
  uVar23 = uStack_1c8;
  param_1[1] = lStack_1e0;
  *param_1 = local_1e8;
  param_1[2] = local_1d8;
  if (uStack_1c8 != 0) {
    if (local_1b8 != 0) {
      plVar28 = local_1d0 + 1;
      lVar29 = *local_1d0;
      uVar22 = CONCAT17(-(-1 < lVar29),
                        CONCAT16(-(-1 < (char)((ulong)lVar29 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)lVar29 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)lVar29 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)lVar29 >> 0x18)),
                                                            CONCAT12(-(-1 < (char)((ulong)lVar29 >>
                                                                                  0x10)),
                                                                     CONCAT11(-(-1 < (char)((ulong)
                                                  lVar29 >> 8)),-(-1 < (char)lVar29)))))))) &
               0x8080808080808080;
      plVar10 = local_1d0;
      lVar29 = local_1b8;
      do {
        while (uVar22 == 0) {
          lVar33 = *plVar28;
          plVar10 = plVar10 + -0x18;
          plVar28 = plVar28 + 1;
          uVar22 = CONCAT17(-(-1 < lVar33),
                            CONCAT16(-(-1 < (char)((ulong)lVar33 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)lVar33 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)lVar33 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)lVar33 >> 0x18)
                                                                 ),CONCAT12(-(-1 < (char)((ulong)
                                                  lVar33 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)lVar33 >> 8)),
                                                           -(-1 < (char)lVar33)))))))) &
                   0x8080808080808080;
        }
        uVar2 = (uVar22 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar22 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        iVar9 = (int)((ulong)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) >> 3);
        if (plVar10[(long)-iVar9 * 3 + -3] != 0) {
          __rustc::__rust_dealloc(plVar10[(long)-iVar9 * 3 + -2],plVar10[(long)-iVar9 * 3 + -3],1);
        }
        lVar29 = lVar29 + -1;
        uVar22 = uVar22 - 1 & uVar22;
      } while (lVar29 != 0);
    }
    lVar29 = uVar23 * 0x19 + 0x21;
    if (lVar29 != 0) {
      __rustc::__rust_dealloc(local_1d0 + uVar23 * -3 + -3,lVar29,8);
    }
  }
  if (local_200 != (long *****)0x0) {
    __rustc::__rust_dealloc(local_1f8,local_200,1);
  }
  if (local_218 != 0) {
    __rustc::__rust_dealloc(local_210,local_218,1);
  }
  return;
}

