/* fs_list @ 021e6bb8 size=3136 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::fs_list */

void __rustcall
umiguri_lib::fs::fs_list
          (undefined8 *param_1,__fn *****param_2,undefined8 param_3,undefined8 param_4,void *param_5
          )

{
  ulong uVar1;
  __fn ****pppp_Var2;
  __fn ****pppp_Var3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  char cVar11;
  __fn ****__n;
  bool bVar12;
  bool bVar13;
  int iVar14;
  long *plVar15;
  __fn *****ppppp_Var16;
  __fn *****ppppp_Var17;
  __fn *****ppppp_Var18;
  __fn *****extraout_x1;
  __fn *****extraout_x1_00;
  __fn *****extraout_x1_01;
  void *__child_stack;
  __fn *****extraout_x1_02;
  void *extraout_x1_03;
  void *__child_stack_00;
  void *extraout_x1_04;
  void *__child_stack_01;
  void *extraout_x1_05;
  void *extraout_x1_06;
  __fn *****ppppp_Var19;
  byte bVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  __fn ****pppp_Var25;
  long lVar26;
  long *plVar27;
  undefined1 uVar28;
  __fn ****pppp_Var29;
  __fn *****ppppp_Var30;
  byte bVar31;
  long lVar32;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  undefined8 uVar33;
  byte bVar39;
  undefined1 auVar40 [16];
  __fn ****local_300;
  undefined1 local_2d0 [12];
  __fn ***local_2c0;
  __fn ****local_2b8;
  void *local_2b0;
  __fn ****local_2a8;
  long lStack_2a0;
  __fn ****local_298;
  long *local_290;
  ulong uStack_288;
  undefined8 uStack_280;
  long local_278;
  long local_270;
  long lStack_268;
  __fn ****local_258;
  __fn ****local_250;
  undefined8 local_248;
  __fn ****pppp_Stack_240;
  long local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined1 local_220 [16];
  __fn ****local_210;
  undefined8 local_1f0;
  __fn ****local_1c0;
  char local_1b8;
  __fn ****local_1b0;
  __fn ****pppp_Stack_1a8;
  __fn ****local_1a0;
  __fn ****pppp_Stack_198;
  __fn ****local_190;
  __fn ****local_188;
  __fn ****pppp_Stack_180;
  __fn ****local_178;
  undefined8 local_170;
  __fn ****pppp_Stack_168;
  __fn ****local_160;
  undefined1 auStack_158 [16];
  __fn ****pppp_Stack_148;
  __fn ****local_140;
  undefined8 uStack_138;
  __fn ****local_e8;
  __fn ****pppp_Stack_e0;
  __fn ****local_d8;
  __fn ****local_d0;
  __fn ****pppp_Stack_c8;
  __fn ****local_c0;
  code *pcStack_b8;
  __fn ****local_b0;
  __fn ****local_a8;
  __fn ****pppp_Stack_a0;
  __fn ****local_98;
  ulong local_90;
  long lStack_88;
  
                    /* try { // try from 021e6be4 to 021e6bff has its CatchHandler @ 021e7934 */
  local_2d0 = <std::time::std::time::Instant>::now();
  paths::vpath_to_rel(&local_2c0,param_2[1],param_2[2]);
  local_298 = (__fn ****)0x0;
  local_2a8 = (__fn ****)0x0;
  lStack_2a0 = 8;
                    /* try { // try from 021e6c0c to 021e6c1b has its CatchHandler @ 021e792c */
  plVar15 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  local_278 = _UNK_0243f6b8;
  uStack_280 = _DAT_0243f6b0;
  uStack_288 = _UNK_0243f6a8;
  local_290 = (long *)PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243f6a0
  ;
  if (plVar15 == (long *)0x0) {
                    /* try { // try from 021e77e4 to 021e77ef has its CatchHandler @ 021e792c */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  lStack_268 = plVar15[1];
  local_270 = *plVar15;
  *plVar15 = *plVar15 + 1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  ppppp_Var16 = (__fn *****)__rustc::__rust_alloc(0x18,8);
  if (ppppp_Var16 == (__fn *****)0x0) {
                    /* try { // try from 021e77d4 to 021e77df has its CatchHandler @ 021e7a08 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
                    /* try { // try from 021e6c58 to 021e6c6b has its CatchHandler @ 021e7914 */
  paths::data_root(&local_170);
  ppppp_Var16[1] = pppp_Stack_168;
  *ppppp_Var16 = (__fn ****)local_170;
  pppp_Var25 = *ppppp_Var16;
  ppppp_Var16[2] = local_160;
  local_250 = (__fn ****)(ppppp_Var16 + 3);
  local_248 = 1;
  local_258 = (__fn ****)ppppp_Var16;
  pppp_Stack_240 = local_250;
  if (pppp_Var25 == (__fn ****)0x8000000000000000) {
    bVar13 = false;
  }
  else {
    pppp_Var2 = ppppp_Var16[1];
                    /* try { // try from 021e6cb0 to 021e6cbb has its CatchHandler @ 021e7908 */
    ppppp_Var19 = (__fn *****)local_2b8;
    param_5 = local_2b0;
    <std::path::[16]::std::path::Path>::_join(&local_238,pppp_Var2,ppppp_Var16[2]);
                    /* try { // try from 021e6cc0 to 021e6ccb has its CatchHandler @ 021e78b0 */
    std::sys::fs::read_dir(&local_170,local_230,uStack_228);
    ppppp_Var17 = local_170;
    cVar11 = (char)pppp_Stack_168;
    bVar13 = (char)pppp_Stack_168 != '\x02';
    if (bVar13) {
      local_220._0_8_ = (__fn *****)0x0;
      local_1f0 = 0;
      local_1c0 = (__fn ****)local_170;
      local_1b8 = (char)pppp_Stack_168;
      do {
                    /* try { // try from 021e6d1c to 021e6d27 has its CatchHandler @ 021e7950 */
        <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_170,&local_1c0);
        if (local_170 == (__fn *****)0x0) {
          if (local_1b8 != '\x02') {
            do {
              pppp_Var29 = (__fn ****)*local_1c0;
              cVar4 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
              if (bVar12) {
                *local_1c0 = (__fn ***)((long)pppp_Var29 + -1);
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((__fn ****)((long)pppp_Var29 + -1) == (__fn ****)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021e6d74 to 021e6d7b has its CatchHandler @ 021e7880 */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_1c0);
            }
          }
          local_1b8 = '\x02';
          pppp_Stack_c8 = (__fn ****)auStack_158._8_8_;
          local_d0 = (__fn ****)auStack_158._0_8_;
          local_c0 = pppp_Stack_148;
          if (local_170 != (__fn *****)0x1) break;
        }
        local_d0 = (__fn ****)auStack_158._0_8_;
        pppp_Stack_c8 = (__fn ****)auStack_158._8_8_;
        local_c0 = pppp_Stack_148;
        if ((__fn *****)pppp_Stack_168 == (__fn *****)0x0) {
          if ((1 < ((ulong)local_160 & 3) - 2) && (((ulong)local_160 & 3) != 0)) {
            ppppp_Var30 = (__fn *****)((long)local_160 + -1);
            pppp_Var29 = *ppppp_Var30;
            puVar23 = *(undefined8 **)((long)local_160 + 7);
            if ((code *)*puVar23 != (code *)0x0) {
                    /* try { // try from 021e6dd8 to 021e6ddf has its CatchHandler @ 021e78d8 */
              (*(code *)*puVar23)(pppp_Var29);
            }
            if (puVar23[1] != 0) {
              __rustc::__rust_dealloc(pppp_Var29,puVar23[1],puVar23[2]);
            }
            ppppp_Var19 = (__fn *****)&DAT_00000008;
            ppppp_Var18 = (__fn *****)&DAT_00000018;
LAB_021e6d0c:
            __rustc::__rust_dealloc(ppppp_Var30,ppppp_Var18);
          }
        }
        else {
          pppp_Stack_198 = (__fn ****)auStack_158._8_8_;
          local_1a0 = (__fn ****)auStack_158._0_8_;
          local_190 = pppp_Stack_148;
          pppp_Stack_1a8 = local_160;
          local_1b0 = pppp_Stack_168;
                    /* try { // try from 021e6e14 to 021e6e1f has its CatchHandler @ 021e7848 */
          <std::fs::[C]::std::fs::DirEntry>::file_name(&local_170,&local_1b0);
          pppp_Var29 = pppp_Stack_168;
                    /* try { // try from 021e6e24 to 021e6e2f has its CatchHandler @ 021e7840 */
          uVar33 = <alloc::string::alloc::string::String>::from_utf8_lossy
                             (&local_d0,pppp_Stack_168,local_160);
          __n = local_c0;
          pppp_Var3 = pppp_Stack_c8;
          if ((long)local_c0 < 0) {
            uVar33 = 0;
LAB_021e77cc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 021e77cc to 021e77cf has its CatchHandler @ 021e7a10 */
            alloc::raw_vec::handle_error(uVar33,local_300);
          }
          if ((__fn *****)local_c0 == (__fn *****)0x0) {
            local_300 = (__fn ****)0x1;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar33,local_300);
            local_300 = (__fn ****)__rustc::__rust_alloc(__n,1);
            if ((__fn *****)local_300 == (__fn *****)0x0) {
              uVar33 = 1;
              local_300 = __n;
              goto LAB_021e77cc;
            }
            ppppp_Var19 = (__fn *****)__n;
            memcpy(local_300,pppp_Var3,(size_t)__n);
          }
          local_188 = __n;
          pppp_Stack_180 = local_300;
          local_178 = local_188;
          if (0 < (long)local_d0) {
            ppppp_Var19 = (__fn *****)0x1;
            local_178 = local_188;
            __rustc::__rust_dealloc(pppp_Var3);
          }
          ppppp_Var30 = local_170;
          if (local_170 != (__fn *****)0x0) {
            ppppp_Var19 = (__fn *****)0x1;
            __rustc::__rust_dealloc(pppp_Var29);
            ppppp_Var30 = extraout_x1;
          }
                    /* try { // try from 021e6e9c to 021e6eb7 has its CatchHandler @ 021e7858 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)&local_188,ppppp_Var30,(int)ppppp_Var19,param_5,&local_170);
          iVar14 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_290,&local_170);
          if (iVar14 == 0) {
                    /* try { // try from 021e6efc to 021e6feb has its CatchHandler @ 021e7858 */
            <std::fs::[C]::std::fs::DirEntry>::file_type(&local_170,&local_1b0);
            if (((ulong)local_170 & 1) == 0) {
              bVar12 = (local_170._4_4_ & 0xf000) == 0x4000;
            }
            else {
              core::ptr::drop_in_place<std::io::error::Error>(pppp_Stack_168);
              bVar12 = false;
            }
            <std::fs::[C]::std::fs::DirEntry>::file_type(&local_170,&local_1b0);
            if ((int)local_170 == 1) {
              core::ptr::drop_in_place<std::io::error::Error>(pppp_Stack_168);
LAB_021e6fac:
              uVar28 = 0;
              ppppp_Var30 = (__fn *****)0x0;
            }
            else {
              if ((local_170._4_4_ & 0xf000) != 0x8000) goto LAB_021e6fac;
              <std::fs::[C]::std::fs::DirEntry>::metadata(&local_170,&local_1b0);
              ppppp_Var30 = uStack_138;
              if (((ulong)local_170 & 1) != 0) {
                core::ptr::drop_in_place<std::io::error::Error>(pppp_Stack_168);
                ppppp_Var30 = (__fn *****)0x0;
              }
              uVar28 = 1;
            }
            local_d0 = &local_2c0;
            pppp_Stack_c8 = (__fn ****)<alloc::string::String_as_core::fmt::Display>::fmt;
            local_c0 = (__fn ****)&local_188;
            pcStack_b8 = <alloc::string::String_as_core::fmt::Display>::fmt;
            alloc::fmt::format::format_inner(&local_e8,&DAT_001e42ea,&local_d0);
            pppp_Var29 = local_298;
            pppp_Stack_148 = local_178;
            auStack_158._8_8_ = pppp_Stack_180;
            auStack_158._0_8_ = local_188;
            pppp_Stack_168 = pppp_Stack_e0;
            local_170 = (__fn *****)local_e8;
            uStack_138._0_2_ = CONCAT11(uVar28,bVar12);
            local_160 = local_d8;
            local_140 = (__fn ****)ppppp_Var30;
            if (local_298 == local_2a8) {
                    /* try { // try from 021e702c to 021e7033 has its CatchHandler @ 021e7808 */
              alloc::raw_vec::RawVec<T,A>::grow_one(&local_2a8);
            }
            local_298 = (__fn ****)((long)pppp_Var29 + 1);
            puVar23 = (undefined8 *)(lStack_2a0 + (long)pppp_Var29 * 0x40);
            puVar23[1] = pppp_Stack_168;
            *puVar23 = local_170;
            puVar23[5] = pppp_Stack_148;
            puVar23[4] = auStack_158._8_8_;
            puVar23[3] = auStack_158._0_8_;
            puVar23[2] = local_160;
            puVar23[7] = uStack_138;
            puVar23[6] = local_140;
            do {
              pppp_Var29 = (__fn ****)*local_1b0;
              cVar4 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(local_1b0,0x10);
              if (bVar12) {
                *local_1b0 = (__fn ***)((long)pppp_Var29 + -1);
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((__fn ****)((long)pppp_Var29 + -1) == (__fn ****)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021e7084 to 021e708b has its CatchHandler @ 021e7804 */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_1b0);
            }
          }
          else {
            if ((__fn *****)local_188 != (__fn *****)0x0) {
              ppppp_Var19 = (__fn *****)0x1;
              __rustc::__rust_dealloc(pppp_Stack_180);
            }
            do {
              pppp_Var29 = (__fn ****)*local_1b0;
              cVar4 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(local_1b0,0x10);
              if (bVar12) {
                *local_1b0 = (__fn ***)((long)pppp_Var29 + -1);
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((__fn ****)((long)pppp_Var29 + -1) == (__fn ****)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 021e6ef0 to 021e6ef7 has its CatchHandler @ 021e781c */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_1b0);
            }
          }
          *(undefined1 *)pppp_Stack_1a8 = 0;
          if ((__fn *****)local_1a0 != (__fn *****)0x0) {
            ppppp_Var19 = (__fn *****)0x1;
            ppppp_Var30 = (__fn *****)pppp_Stack_1a8;
            ppppp_Var18 = (__fn *****)local_1a0;
            goto LAB_021e6d0c;
          }
        }
      } while (local_1b8 != '\x02');
                    /* try { // try from 021e70a0 to 021e70a7 has its CatchHandler @ 021e7850 */
      core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(local_220);
    }
    if (local_238 != 0) {
      __rustc::__rust_dealloc(local_230,local_238,1);
    }
    if (cVar11 == '\x02') {
                    /* try { // try from 021e70c8 to 021e70cf has its CatchHandler @ 021e7908 */
      core::ptr::drop_in_place<std::io::error::Error>(ppppp_Var17);
    }
    if (pppp_Var25 != (__fn ****)0x0) {
      __rustc::__rust_dealloc(pppp_Var2,pppp_Var25,1);
    }
  }
  pppp_Var25 = (__fn ****)0x8;
  __rustc::__rust_dealloc(ppppp_Var16,0x18);
                    /* try { // try from 021e70f8 to 021e70ff has its CatchHandler @ 021e7a08 */
  android::apk_list(&local_d0,local_2b8,local_2b0);
  ppppp_Var16 = (__fn *****)local_c0;
  pppp_Var2 = pppp_Stack_c8;
  if ((__fn *****)local_c0 != (__fn *****)0x0) {
    ppppp_Var30 = (__fn *****)(pppp_Stack_c8 + (long)local_c0 * 3);
    ppppp_Var17 = extraout_x1_00;
    ppppp_Var19 = (__fn *****)pppp_Stack_c8;
    do {
      local_b0 = (__fn ****)ppppp_Var19;
      if (local_278 != 0) {
                    /* try { // try from 021e71a8 to 021e722f has its CatchHandler @ 021e79c8 */
        auVar40 = core::hash::BuildHasher::hash_one(&local_270,ppppp_Var19);
        uVar1 = uStack_288;
        plVar15 = local_290;
        pppp_Var29 = ppppp_Var19[1];
        pppp_Var3 = ppppp_Var19[2];
        lVar26 = 0;
        bVar20 = auVar40[7] >> 1;
        while( true ) {
          ppppp_Var17 = auVar40._8_8_;
          uVar24 = auVar40._0_8_ & uVar1;
          uVar33 = *(undefined8 *)((long)plVar15 + uVar24);
          bVar31 = (byte)((ulong)uVar33 >> 8);
          bVar34 = (byte)((ulong)uVar33 >> 0x10);
          bVar35 = (byte)((ulong)uVar33 >> 0x18);
          bVar36 = (byte)((ulong)uVar33 >> 0x20);
          bVar37 = (byte)((ulong)uVar33 >> 0x28);
          bVar38 = (byte)((ulong)uVar33 >> 0x30);
          bVar39 = (byte)((ulong)uVar33 >> 0x38);
          for (uVar22 = CONCAT17(-(bVar39 == bVar20),
                                 CONCAT16(-(bVar38 == bVar20),
                                          CONCAT15(-(bVar37 == bVar20),
                                                   CONCAT14(-(bVar36 == bVar20),
                                                            CONCAT13(-(bVar35 == bVar20),
                                                                     CONCAT12(-(bVar34 == bVar20),
                                                                              CONCAT11(-(bVar31 ==
                                                                                        bVar20),-((
                                                  byte)uVar33 == bVar20)))))))) & 0x8080808080808080
              ; uVar22 != 0; uVar22 = uVar22 - 1 & uVar22) {
            uVar21 = (uVar22 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar22 >> 7 & 0xff00ff00ff00ff) << 8
            ;
            uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
            uVar21 = uVar24 + ((ulong)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) >> 3) & uVar1;
            if (pppp_Var3 == (__fn ****)plVar15[uVar21 * -3 + -1]) {
              pppp_Var25 = pppp_Var3;
              iVar14 = memcmp(pppp_Var29,(void *)plVar15[uVar21 * -3 + -2],(size_t)pppp_Var3);
              ppppp_Var17 = extraout_x1_01;
              if (iVar14 == 0) goto LAB_021e734c;
            }
          }
          bVar31 = NEON_umaxv(CONCAT17(-(bVar39 == 0xff),
                                       CONCAT16(-(bVar38 == 0xff),
                                                CONCAT15(-(bVar37 == 0xff),
                                                         CONCAT14(-(bVar36 == 0xff),
                                                                  CONCAT13(-(bVar35 == 0xff),
                                                                           CONCAT12(-(bVar34 == 0xff
                                                                                     ),CONCAT11(-(
                                                  bVar31 == 0xff),-((byte)uVar33 == 0xff)))))))),1);
          if ((bVar31 & 1) != 0) break;
          lVar26 = lVar26 + 8;
          auVar40._8_8_ = ppppp_Var17;
          auVar40._0_8_ = uVar24 + lVar26;
        }
      }
      if (local_2b0 == (void *)0x0) {
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)local_b0,ppppp_Var17,(int)pppp_Var25,param_5,&local_1b0);
      }
      else {
        local_170 = (__fn *****)&local_2c0;
        local_160 = (__fn ****)&local_b0;
        pppp_Stack_168 = (__fn ****)<alloc::string::String_as_core::fmt::Display>::fmt;
        auStack_158._0_8_ = _<&T_as_core::fmt::Display>::fmt;
        alloc::fmt::format::format_inner(local_220,&DAT_001e2b62,&local_170);
        pppp_Stack_1a8 = (__fn ****)local_220._8_8_;
        local_1b0 = (__fn ****)local_220._0_8_;
        local_1a0 = local_210;
      }
                    /* try { // try from 021e7234 to 021e7237 has its CatchHandler @ 021e79e0 */
      ppppp_Var17 = (__fn *****)android::apk_open(pppp_Stack_1a8,local_1a0);
      if (ppppp_Var17 == (__fn *****)0x0) {
LAB_021e727c:
        ppppp_Var18 = (__fn *****)0x0;
      }
      else {
                    /* try { // try from 021e7244 to 021e724b has its CatchHandler @ 021e7998 */
        local_170 = ppppp_Var17;
        ndk::asset::Asset::length(&local_170);
                    /* try { // try from 021e724c to 021e725b has its CatchHandler @ 021e79e0 */
        _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_170);
        ppppp_Var18 = (__fn *****)android::apk_open(pppp_Stack_1a8,local_1a0);
        if (ppppp_Var18 == (__fn *****)0x0) goto LAB_021e727c;
                    /* try { // try from 021e7264 to 021e726b has its CatchHandler @ 021e7958 */
        local_170 = ppppp_Var18;
        ppppp_Var18 = (__fn *****)ndk::asset::Asset::length(&local_170);
                    /* try { // try from 021e726c to 021e72a7 has its CatchHandler @ 021e79e0 */
        _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_170);
      }
      local_258 = (__fn ****)&local_1b0;
      local_250 = (__fn ****)<alloc::string::String_as_core::fmt::Display>::fmt;
      alloc::fmt::format::format_inner(local_220,&DAT_001e4f29,&local_258);
      pppp_Var3 = local_210;
      uVar10 = local_220._8_8_;
      uVar33 = local_220._0_8_;
                    /* try { // try from 021e72b4 to 021e72bb has its CatchHandler @ 021e79ac */
      <alloc::string::String_as_core::clone::Clone>::clone
                ((__fn *)local_b0,__child_stack,(int)pppp_Var25,param_5,local_220);
      pppp_Var29 = local_298;
      uStack_138 = (__fn *****)
                   CONCAT71(CONCAT61(uStack_138._2_6_,ppppp_Var17 != (__fn *****)0x0),
                            ppppp_Var17 == (__fn *****)0x0);
      local_170 = (__fn *****)uVar33;
      pppp_Stack_168 = (__fn ****)uVar10;
      auStack_158._8_8_ = local_220._8_8_;
      auStack_158._0_8_ = local_220._0_8_;
      pppp_Stack_148 = local_210;
      local_160 = pppp_Var3;
      local_140 = (__fn ****)ppppp_Var18;
      if (local_298 == local_2a8) {
                    /* try { // try from 021e7300 to 021e7307 has its CatchHandler @ 021e7988 */
        alloc::raw_vec::RawVec<T,A>::grow_one(&local_2a8);
      }
      local_298 = (__fn ****)((long)pppp_Var29 + 1);
      puVar23 = (undefined8 *)(lStack_2a0 + (long)pppp_Var29 * 0x40);
      puVar23[1] = pppp_Stack_168;
      *puVar23 = local_170;
      puVar23[3] = auStack_158._0_8_;
      puVar23[2] = local_160;
      puVar23[5] = pppp_Stack_148;
      puVar23[4] = auStack_158._8_8_;
      puVar23[7] = uStack_138;
      puVar23[6] = local_140;
      ppppp_Var17 = (__fn *****)local_1b0;
      if ((__fn *****)local_1b0 != (__fn *****)0x0) {
        pppp_Var25 = (__fn ****)0x1;
        __rustc::__rust_dealloc(pppp_Stack_1a8);
        ppppp_Var17 = extraout_x1_02;
      }
LAB_021e734c:
      ppppp_Var19 = ppppp_Var19 + 3;
    } while (ppppp_Var19 != ppppp_Var30);
  }
                    /* try { // try from 021e7360 to 021e7367 has its CatchHandler @ 021e7910 */
  option::list(&local_1b0,param_2[1],param_2[2]);
  pppp_Var29 = local_1b0;
  auVar7._8_8_ = auStack_158._8_8_;
  auVar7._0_8_ = auStack_158._0_8_;
  auVar6._8_8_ = local_220._8_8_;
  auVar6._0_8_ = local_220._0_8_;
  if (((__fn *****)local_1b0 != (__fn *****)0x8000000000000000) &&
     (local_220 = auVar6, auStack_158 = auVar7, (__fn *****)local_1a0 != (__fn *****)0x0)) {
    lVar26 = (long)local_1a0 * 0x28;
    __child_stack_00 = extraout_x1_03;
    ppppp_Var19 = (__fn *****)pppp_Stack_1a8;
    do {
                    /* try { // try from 021e73e0 to 021e7433 has its CatchHandler @ 021e79d0 */
      <alloc::string::String_as_core::clone::Clone>::clone
                ((__fn *)ppppp_Var19,__child_stack_00,(int)pppp_Var25,param_5,&local_170);
      iVar14 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_290,&local_170);
      __child_stack_00 = extraout_x1_04;
      if (iVar14 == 0) {
        pppp_Var25 = (__fn ****)0x2f;
        auVar40 = core::str::_<impl_str>::trim_matches(param_2[1],param_2[2]);
        pppp_Stack_168 = (__fn ****)_<&T_as_core::fmt::Display>::fmt;
        auStack_158._0_8_ = <alloc::string::String_as_core::fmt::Display>::fmt;
        local_170 = (__fn *****)local_220;
        local_160 = (__fn ****)ppppp_Var19;
        local_220 = auVar40;
        alloc::fmt::format::format_inner(&local_a8,&DAT_001e42ea,&local_170);
        uVar28 = *(undefined1 *)(ppppp_Var19 + 4);
                    /* try { // try from 021e743c to 021e7447 has its CatchHandler @ 021e796c */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)ppppp_Var19,__child_stack_01,(int)pppp_Var25,param_5,local_220);
        pppp_Var3 = local_298;
        pppp_Stack_168 = pppp_Stack_a0;
        local_170 = (__fn *****)local_a8;
        local_140 = ppppp_Var19[3];
        pppp_Stack_148 = local_210;
        local_160 = local_98;
        uStack_138 = (__fn *****)(CONCAT62(uStack_138._2_6_,CONCAT11(uVar28,uVar28)) ^ 1);
        __child_stack_00 = extraout_x1_05;
        auStack_158 = local_220;
        if (local_298 == local_2a8) {
                    /* try { // try from 021e7490 to 021e7497 has its CatchHandler @ 021e7940 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_2a8);
          __child_stack_00 = extraout_x1_06;
        }
        local_298 = (__fn ****)((long)pppp_Var3 + 1);
        puVar23 = (undefined8 *)(lStack_2a0 + (long)pppp_Var3 * 0x40);
        puVar23[1] = pppp_Stack_168;
        *puVar23 = local_170;
        puVar23[3] = auStack_158._0_8_;
        puVar23[2] = local_160;
        puVar23[5] = pppp_Stack_148;
        puVar23[4] = auStack_158._8_8_;
        puVar23[7] = uStack_138;
        puVar23[6] = local_140;
      }
      lVar26 = lVar26 + -0x28;
      ppppp_Var19 = ppppp_Var19 + 5;
    } while (lVar26 != 0);
  }
  if ((bVar13) || (ppppp_Var16 != (__fn *****)0x0)) {
    bVar13 = true;
  }
  else {
    bVar13 = (__fn *****)pppp_Var29 != (__fn *****)0x8000000000000000;
  }
  local_188 = (__fn ****)CONCAT71(local_188._1_7_,bVar13);
                    /* try { // try from 021e74b0 to 021e75c3 has its CatchHandler @ 021e793c */
  auVar40 = <std::time::std::time::Instant>::elapsed(local_2d0);
  puVar9 = PTR_fmt_02491548;
  puVar8 = PTR_fmt_024913f0;
  uVar22 = auVar40._0_8_ * 1000;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auVar40._0_8_;
  lStack_88 = SUB168(auVar5 * ZEXT816(1000),8);
  uVar1 = (auVar40._8_8_ & 0xffffffff) / 1000000;
  local_90 = uVar22 + uVar1;
  if (CARRY8(uVar22,uVar1)) {
    lStack_88 = lStack_88 + 1;
  }
  if ((CARRY8(~(lStack_88 + (ulong)(local_90 >= 0x14)),(ulong)(local_90 < 0x14))) &&
     (local_298 <= &DAT_0000000f)) {
LAB_021e754c:
    if ((param_2[2] < (__fn ****)0x6) ||
       (*(int *)param_2[1] != 0x6168632f || *(short *)((long)param_2[1] + 4) != 0x6172))
    goto LAB_021e75f4;
  }
  else {
    local_220._0_8_ = local_298;
    pppp_Stack_168 = (__fn ****)<alloc::string::String_as_core::fmt::Display>::fmt;
    local_160 = (__fn ****)local_220;
    auStack_158._0_8_ = PTR_fmt_024913f0;
    auStack_158._8_8_ = &local_90;
    pppp_Stack_148 = (__fn ****)PTR_fmt_02491548;
    local_170 = param_2;
    std::io::stdio::_eprint(&DAT_001e7d71,&local_170);
    if (CARRY8(~(lStack_88 + (ulong)(local_90 >= 0x96)),(ulong)(local_90 < 0x96)))
    goto LAB_021e754c;
  }
  pppp_Stack_168 = (__fn ****)<alloc::string::String_as_core::fmt::Display>::fmt;
  local_258 = local_298;
  local_160 = (__fn ****)&local_258;
  auStack_158._0_8_ = puVar8;
  auStack_158._8_8_ = &local_90;
  pppp_Stack_148 = (__fn ****)puVar9;
  local_140 = (__fn ****)&local_188;
  uStack_138 = (__fn *****)PTR_fmt_02491608;
  local_170 = param_2;
  alloc::fmt::format::format_inner(local_220,&DAT_001e492b,&local_170);
  uVar10 = local_220._8_8_;
  uVar33 = local_220._0_8_;
                    /* try { // try from 021e75cc to 021e75df has its CatchHandler @ 021e789c */
  diag::line(&DAT_001ee478,8,local_220._8_8_,local_210);
  if ((__fn ****)uVar33 != (__fn ****)0x0) {
    __rustc::__rust_dealloc(uVar10,uVar33,1);
  }
LAB_021e75f4:
  pppp_Var25 = pppp_Stack_1a8;
  param_1[1] = lStack_2a0;
  *param_1 = local_2a8;
  param_1[2] = local_298;
  *(uint *)(param_1 + 3) = -((byte)local_188 ^ 1);
  if ((__fn *****)pppp_Var29 != (__fn *****)0x8000000000000000) {
    if ((__fn *****)local_1a0 != (__fn *****)0x0) {
      ppppp_Var19 = (__fn *****)(pppp_Stack_1a8 + 1);
      ppppp_Var17 = (__fn *****)local_1a0;
      do {
        if (ppppp_Var19[-1] != (__fn ****)0x0) {
          __rustc::__rust_dealloc(*ppppp_Var19,ppppp_Var19[-1],1);
        }
        ppppp_Var17 = (__fn *****)((long)ppppp_Var17 + -1);
        ppppp_Var19 = ppppp_Var19 + 5;
      } while (ppppp_Var17 != (__fn *****)0x0);
    }
    if ((__fn *****)pppp_Var29 != (__fn *****)0x0) {
      __rustc::__rust_dealloc(pppp_Var25,(long)pppp_Var29 * 0x28,8);
    }
  }
  if (ppppp_Var16 != (__fn *****)0x0) {
    ppppp_Var19 = (__fn *****)(pppp_Var2 + 1);
    do {
      if (ppppp_Var19[-1] != (__fn ****)0x0) {
        __rustc::__rust_dealloc(*ppppp_Var19,ppppp_Var19[-1],1);
      }
      ppppp_Var16 = (__fn *****)((long)ppppp_Var16 + -1);
      ppppp_Var19 = ppppp_Var19 + 3;
    } while (ppppp_Var16 != (__fn *****)0x0);
  }
  if ((__fn *****)local_d0 != (__fn *****)0x0) {
    __rustc::__rust_dealloc(pppp_Var2,(long)local_d0 * 0x18,8);
  }
  uVar1 = uStack_288;
  if (uStack_288 != 0) {
    if (local_278 != 0) {
      plVar27 = local_290 + 1;
      lVar26 = *local_290;
      uVar22 = CONCAT17(-(-1 < lVar26),
                        CONCAT16(-(-1 < (char)((ulong)lVar26 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)lVar26 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)lVar26 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)lVar26 >> 0x18)),
                                                            CONCAT12(-(-1 < (char)((ulong)lVar26 >>
                                                                                  0x10)),
                                                                     CONCAT11(-(-1 < (char)((ulong)
                                                  lVar26 >> 8)),-(-1 < (char)lVar26)))))))) &
               0x8080808080808080;
      plVar15 = local_290;
      lVar26 = local_278;
      do {
        while (uVar22 == 0) {
          lVar32 = *plVar27;
          plVar15 = plVar15 + -0x18;
          plVar27 = plVar27 + 1;
          uVar22 = CONCAT17(-(-1 < lVar32),
                            CONCAT16(-(-1 < (char)((ulong)lVar32 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)lVar32 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)lVar32 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)lVar32 >> 0x18)
                                                                 ),CONCAT12(-(-1 < (char)((ulong)
                                                  lVar32 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)lVar32 >> 8)),
                                                           -(-1 < (char)lVar32)))))))) &
                   0x8080808080808080;
        }
        uVar24 = (uVar22 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar22 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar24 = (uVar24 & 0xffff0000ffff0000) >> 0x10 | (uVar24 & 0xffff0000ffff) << 0x10;
        iVar14 = (int)((ulong)LZCOUNT(uVar24 >> 0x20 | uVar24 << 0x20) >> 3);
        if (plVar15[(long)-iVar14 * 3 + -3] != 0) {
          __rustc::__rust_dealloc(plVar15[(long)-iVar14 * 3 + -2],plVar15[(long)-iVar14 * 3 + -3],1)
          ;
        }
        lVar26 = lVar26 + -1;
        uVar22 = uVar22 - 1 & uVar22;
      } while (lVar26 != 0);
    }
    lVar26 = uVar1 * 0x19 + 0x21;
    if (lVar26 != 0) {
      __rustc::__rust_dealloc(local_290 + uVar1 * -3 + -3,lVar26,8);
    }
  }
  if ((__fn ****)local_2c0 != (__fn ****)0x0) {
    __rustc::__rust_dealloc(local_2b8,local_2c0,1);
  }
  if (*param_2 != (__fn ****)0x0) {
    __rustc::__rust_dealloc(param_2[1],*param_2,1);
  }
  return;
}

