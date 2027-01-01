/* diag_export @ 021c7df0 size=5196 */

/* WARNING: Removing unreachable block (ram,0x021c9124) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_export */

void __rustcall umiguri_lib::diag::diag_export(undefined1 *param_1,long *param_2)

{
  long ******pppppplVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  int *__src;
  size_t __n;
  undefined8 *******pppppppuVar8;
  long *******ppppppplVar9;
  long *****ppppplVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long *******ppppppplVar15;
  code *pcVar16;
  undefined4 *puVar17;
  void *pvVar18;
  long ******pppppplVar19;
  undefined8 ******ppppppuVar20;
  undefined8 uVar21;
  code *pcVar22;
  long ******pppppplVar23;
  ulong uVar24;
  undefined8 uVar25;
  long *******ppppppplVar26;
  long *****ppppplVar27;
  undefined8 *puVar28;
  long ******pppppplVar29;
  long ******pppppplVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  long ******local_240;
  long *******local_238;
  long local_228;
  long ******local_220;
  code *pcStack_218;
  undefined8 ******local_210;
  int *local_208;
  size_t sStack_200;
  long *****local_1f8;
  void *local_1f0;
  long *****local_1e8;
  long local_1e0;
  long ******local_1d8;
  long local_1d0;
  long *******local_1c8;
  undefined8 *******local_1c0;
  long *******local_1b8;
  long ******local_1b0;
  undefined **local_1a8;
  code *pcStack_1a0;
  undefined8 local_198;
  long *******local_168;
  char local_160;
  long local_158;
  long local_150;
  long *******local_148;
  long *****local_140;
  long *****ppppplStack_138;
  undefined8 ******local_128;
  long *****local_120;
  long *****ppppplStack_118;
  long local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long *******local_f8;
  char cStack_f0;
  undefined7 uStack_ef;
  undefined8 local_e8;
  undefined8 *******local_e0;
  long ******local_d8;
  long *******local_d0;
  long *******local_c8;
  long *******local_c0;
  long ******pppppplStack_b8;
  long ******local_b0;
  undefined8 *******local_a0;
  long ******pppppplStack_98;
  long ******pppppplStack_90;
  long ******pppppplStack_88;
  long ******pppppplStack_80;
  long ******local_78;
  
                    /* try { // try from 021c7e18 to 021c7e1f has its CatchHandler @ 021c9460 */
  paths::data_root(&local_1c8);
  pppppppuVar8 = local_1c0;
                    /* try { // try from 021c7e24 to 021c7e3f has its CatchHandler @ 021c9440 */
  <std::path::[16]::std::path::Path>::_join(&local_228,local_1c0,local_1b8,"logs",4);
  if (local_1c8 != (long *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,local_1c8,1);
  }
  pcVar16 = pcStack_218;
  pppppplVar23 = local_220;
  local_1c8 = (long *******)CONCAT35(local_1c8._5_3_,0x1000001ff);
                    /* try { // try from 021c7e6c to 021c7e83 has its CatchHandler @ 021c94a4 */
  lVar13 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_1c8,local_220,pcStack_218);
  if (lVar13 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  local_210 = (undefined8 ******)*param_2;
  if (local_210 == (undefined8 ******)0x8000000000000000) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    local_208 = (int *)__rustc::__rust_alloc(3,1);
    if (local_208 == (int *)0x0) {
                    /* try { // try from 021c9238 to 021c9247 has its CatchHandler @ 021c94a4 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,3);
    }
    *(undefined1 *)((long)local_208 + 2) = 0x6c;
    *(undefined2 *)local_208 = 0x6c61;
    local_210 = (undefined8 ******)0x3;
    sStack_200 = 3;
  }
  else {
    sStack_200 = param_2[2];
    local_208 = (int *)param_2[1];
  }
                    /* try { // try from 021c7ed4 to 021c7eef has its CatchHandler @ 021c94c0 */
  <std::path::[16]::std::path::Path>::_join(&local_1c8,pppppplVar23,pcVar16,&DAT_01e6975d,0xc);
  pppppppuVar8 = local_1c0;
                    /* try { // try from 021c7ef4 to 021c7eff has its CatchHandler @ 021c9418 */
  std::fs::read_to_string::inner(&local_a0,local_1c0,local_1b8);
  if (local_1c8 != (long *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,local_1c8,1);
  }
  pppppplVar19 = pppppplStack_90;
  pppppplVar29 = pppppplStack_98;
  pppppppuVar8 = local_a0;
  puVar7 = PTR_fmt_02491548;
  if (local_a0 == (undefined8 *******)0x8000000000000000) {
                    /* try { // try from 021c7f2c to 021c7f33 has its CatchHandler @ 021c94c0 */
    core::ptr::drop_in_place<std::io::error::Error>(pppppplStack_98);
LAB_021c803c:
                    /* try { // try from 021c803c to 021c80b7 has its CatchHandler @ 021c94c0 */
    auVar32 = <std::time::[5]::std::time::SystemTime>::now();
    local_a0 = auVar32._0_8_;
    pppppplStack_98 = (long ******)CONCAT44(pppppplStack_98._4_4_,auVar32._8_4_);
    <std::time::[5]::std::time::SystemTime>::duration_since(&local_1c8,&local_a0,0,0);
    if (((ulong)local_1c8 & 1) == 0) {
      auVar31._8_8_ = 0;
      auVar31._0_8_ = local_1c0;
      pppppplStack_98 = SUB168(auVar31 * ZEXT816(1000),8);
      uVar24 = ((ulong)local_1b8 & 0xffffffff) / 1000000;
      local_a0 = (undefined8 *******)((long)local_1c0 * 1000 + uVar24);
      if (CARRY8((long)local_1c0 * 1000,uVar24)) {
        pppppplStack_98 = (long ******)((long)pppppplStack_98 + 1);
      }
    }
    else {
      local_a0 = (undefined8 *******)0x0;
      pppppplStack_98 = (long ******)0x0;
    }
    local_1c8 = (long *******)&local_a0;
    local_1c0 = (undefined8 *******)puVar7;
    alloc::fmt::format::format_inner(&local_1f8,&DAT_001e2146,&local_1c8);
    ppppplVar27 = local_1f8;
    pvVar18 = local_1f0;
    ppppplVar10 = local_1e8;
  }
  else {
    pppppplVar30 = (long ******)0x0;
    do {
      pcVar22 = (code *)((long)pppppplVar29 + (long)pppppplVar30);
      if ((ulong)((long)pppppplVar19 - (long)pppppplVar30) < 0x10) {
        uVar24 = 0;
        if (pppppplVar19 == pppppplVar30) break;
        while (pcVar22[uVar24] != (code)0xa) {
          uVar24 = uVar24 + 1;
          if ((long)pppppplVar19 - (long)pppppplVar30 == uVar24) goto LAB_021c7fe4;
        }
      }
      else {
                    /* try { // try from 021c7f90 to 021c7f9f has its CatchHandler @ 021c94bc */
        auVar31 = core::slice::memchr::memchr_aligned
                            (10,(code *)((long)pppppplVar29 + (long)pppppplVar30),
                             (long)pppppplVar19 - (long)pppppplVar30);
        uVar24 = auVar31._8_8_;
        if (auVar31._0_8_ != 1) break;
      }
      pppppplVar1 = (long ******)((long)pppppplVar30 + uVar24);
      pppppplVar30 = (long ******)((long)pppppplVar1 + 1);
      if ((pppppplVar1 < pppppplVar19) && (pcVar22[uVar24] == (code)0xa)) {
        pppppplVar19 = pppppplVar30;
        if ((pppppplVar30 == (long ******)0x0) ||
           (pcVar22 = (code *)((long)pppppplVar29 + (long)pppppplVar30), pcVar22[-1] != (code)0xa))
        goto LAB_021c8fcc;
        goto LAB_021c7ffc;
      }
    } while (pppppplVar30 <= pppppplVar19);
LAB_021c7fe4:
    if (pppppplVar19 == (long ******)0x0) {
      ppppplVar27 = (long *****)0x8000000000000000;
      pvVar18 = (void *)0x0;
    }
    else {
      pcVar22 = (code *)((long)pppppplVar29 + (long)pppppplVar19);
      pppppplVar30 = pppppplVar19;
      if (pcVar22[-1] == (code)0xa) {
LAB_021c7ffc:
        pppppplVar19 = (long ******)((long)pppppplVar30 + -1);
        if ((pppppplVar19 != (long ******)0x0) && (pcVar22[-2] == (code)0xd)) {
          pppppplVar19 = (long ******)((long)pppppplVar30 + -2);
        }
      }
LAB_021c8fcc:
                    /* try { // try from 021c8fcc to 021c8fef has its CatchHandler @ 021c9588 */
      auVar31 = core::str::_<impl_str>::trim_matches(pppppplVar29,pppppplVar19);
      ppppplVar27 = auVar31._8_8_;
      if ((long)ppppplVar27 < 0) {
        uVar25 = 0;
LAB_021c8fe4:
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar25,ppppplVar27);
      }
      if (ppppplVar27 == (long *****)0x0) {
        pvVar18 = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar25 = 1;
        pvVar18 = (void *)__rustc::__rust_alloc(ppppplVar27,1);
        if (pvVar18 == (void *)0x0) goto LAB_021c8fe4;
        memcpy(pvVar18,auVar31._0_8_,(size_t)ppppplVar27);
      }
    }
    if (pppppppuVar8 != (undefined8 *******)0x0) {
      __rustc::__rust_dealloc(pppppplVar29,pppppppuVar8,1);
    }
    if ((ppppplVar27 == (long *****)0x8000000000000000) ||
       (ppppplVar10 = ppppplVar27, ppppplVar27 == (long *****)0x0)) goto LAB_021c803c;
  }
                    /* try { // try from 021c80b8 to 021c80cb has its CatchHandler @ 021c93f0 */
  local_1e8 = ppppplVar10;
  local_1f0 = pvVar18;
  local_1f8 = ppppplVar27;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_1e0,&PTR_DAT_0243edf8,&PTR_DAT_0243ee88);
                    /* try { // try from 021c80cc to 021c80db has its CatchHandler @ 021c949c */
  std::sys::fs::read_dir(&local_1c8,pppppplVar23,pcVar16);
  ppppppplVar15 = local_1c8;
  local_f8 = local_1c8;
  cStack_f0 = (char)local_1c0;
  if ((char)local_1c0 == '\x02') {
LAB_021c83ec:
                    /* try { // try from 021c83ec to 021c83ef has its CatchHandler @ 021c949c */
    core::ptr::drop_in_place<std::io::error::Error>(local_f8);
  }
  else {
    uVar25 = 1;
    local_1c8 = (long *******)0x0;
    local_198 = 0;
    local_168 = ppppppplVar15;
    local_160 = (char)local_1c0;
    do {
                    /* try { // try from 021c8138 to 021c8143 has its CatchHandler @ 021c94e4 */
      <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_a0,&local_168);
      if (local_a0 == (undefined8 *******)0x0) {
        if (local_160 != '\x02') {
          do {
            pppppplVar23 = *local_168;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_168,0x10);
            if (bVar3) {
              *local_168 = (long ******)((long)pppppplVar23 + -1);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((long ******)((long)pppppplVar23 + -1) == (long ******)0x0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021c818c to 021c8193 has its CatchHandler @ 021c9340 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_168);
          }
        }
        local_160 = '\x02';
        pppppplStack_b8 = pppppplStack_80;
        local_c0 = (long *******)pppppplStack_88;
        local_b0 = local_78;
        if (local_a0 != (undefined8 *******)0x1) break;
      }
      pppppplStack_b8 = pppppplStack_80;
      local_c0 = (long *******)pppppplStack_88;
      pppppplVar23 = pppppplStack_98;
      local_b0 = local_78;
      if (pppppplStack_98 == (long ******)0x0) {
        if ((1 < ((ulong)pppppplStack_90 & 3) - 2) && (((ulong)pppppplStack_90 & 3) != 0)) {
          pppppplVar23 = (long ******)((long)pppppplStack_90 + -1);
          ppppplVar27 = *pppppplVar23;
          puVar28 = *(undefined8 **)((long)pppppplStack_90 + 7);
          if ((code *)*puVar28 != (code *)0x0) {
                    /* try { // try from 021c81e8 to 021c81ef has its CatchHandler @ 021c9468 */
            (*(code *)*puVar28)(ppppplVar27);
          }
          if (puVar28[1] != 0) {
            __rustc::__rust_dealloc(ppppplVar27,puVar28[1],puVar28[2]);
          }
          uVar21 = 8;
          pppppplVar19 = (long ******)&DAT_00000018;
LAB_021c8128:
          __rustc::__rust_dealloc(pppppplVar23,pppppplVar19,uVar21);
        }
      }
      else {
        pppppplStack_98 = pppppplStack_90;
        local_a0 = (undefined8 *******)pppppplVar23;
        pppppplStack_88 = pppppplStack_80;
        pppppplStack_90 = (long ******)local_c0;
        pppppplStack_80 = local_78;
                    /* try { // try from 021c821c to 021c8227 has its CatchHandler @ 021c9318 */
        <std::fs::[C]::std::fs::DirEntry>::file_name(&local_c0,&local_a0);
        pppppplVar19 = pppppplStack_b8;
                    /* try { // try from 021c8230 to 021c823b has its CatchHandler @ 021c930c */
        uVar21 = <alloc::string::alloc::string::String>::from_utf8_lossy
                           (&local_e0,pppppplStack_b8,local_b0);
        ppppppplVar15 = local_d0;
        pppppplVar23 = local_d8;
        if ((long)local_d0 < 0) {
          uVar25 = 0;
          ppppppplVar15 = local_238;
LAB_021c8fa4:
                    /* try { // try from 021c8fa4 to 021c8faf has its CatchHandler @ 021c9530 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar25,ppppppplVar15);
        }
        if (local_d0 == (long *******)0x0) {
          local_238 = (long *******)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar21,local_238);
          local_238 = (long *******)__rustc::__rust_alloc(ppppppplVar15,1);
          if (local_238 == (long *******)0x0) goto LAB_021c8fa4;
          memcpy(local_238,pppppplVar23,(size_t)ppppppplVar15);
        }
        if (0 < (long)local_e0) {
          __rustc::__rust_dealloc(pppppplVar23,local_e0,1);
        }
        if (local_c0 != (long *******)0x0) {
          __rustc::__rust_dealloc(pppppplVar19,local_c0,1);
        }
        lVar13 = local_1d0;
        if (&DAT_00000005 < ppppppplVar15) {
          if (*(int *)((undefined1 *)((long)local_238 + (long)ppppppplVar15) + -6) != 0x676f6c2e ||
              *(short *)((undefined1 *)((long)local_238 + (long)ppppppplVar15) + -2) != 0x312e)
          goto LAB_021c82d4;
          local_240 = local_1d8;
          if (local_1d0 != 0) {
            lVar14 = local_1d0 * 0x18;
            pppppplVar23 = local_1d8 + 2;
            do {
              if (((long *******)*pppppplVar23 == ppppppplVar15) &&
                 (iVar11 = memcmp(pppppplVar23[-1],local_238,(size_t)ppppppplVar15), iVar11 == 0))
              goto LAB_021c82a8;
              lVar14 = lVar14 + -0x18;
              pppppplVar23 = pppppplVar23 + 3;
            } while (lVar14 != 0);
          }
          if (lVar13 == local_1e0) {
                    /* try { // try from 021c83a4 to 021c83ab has its CatchHandler @ 021c92cc */
            <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<std::ffi::os_str::OsString>>::grow_one
                      (&local_1e0);
            local_240 = local_1d8;
          }
          local_1d0 = lVar13 + 1;
          local_240 = local_240 + lVar13 * 3;
          *local_240 = (long *****)ppppppplVar15;
          local_240[1] = (long *****)local_238;
          local_240[2] = (long *****)ppppppplVar15;
        }
        else {
LAB_021c82a8:
          if (ppppppplVar15 != (long *******)0x0) {
LAB_021c82d4:
            __rustc::__rust_dealloc(local_238,ppppppplVar15,1);
          }
        }
        do {
          ppppplVar27 = (long *****)*local_a0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_a0,0x10);
          if (bVar3) {
            *local_a0 = (undefined8 ******)((long)ppppplVar27 + -1);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((long *****)((long)ppppplVar27 + -1) == (long *****)0x0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021c8304 to 021c830b has its CatchHandler @ 021c92e8 */
          <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                    (&local_a0);
        }
        *(code *)pppppplStack_98 = (code)0x0;
        if (pppppplStack_90 != (long ******)0x0) {
          uVar21 = 1;
          pppppplVar23 = pppppplStack_98;
          pppppplVar19 = pppppplStack_90;
          goto LAB_021c8128;
        }
      }
    } while (local_160 != '\x02');
                    /* try { // try from 021c83d0 to 021c83d7 has its CatchHandler @ 021c9324 */
    core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(&local_1c8);
    if (cStack_f0 == '\x02') goto LAB_021c83ec;
  }
  local_148 = (long *******)0x0;
  local_158 = 0;
  local_150 = 1;
                    /* try { // try from 021c83fc to 021c84c3 has its CatchHandler @ 021c94d4 */
  alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_158,0,0x22,1,1);
  lVar13 = local_150;
  uVar6 = _UNK_01e697e2;
  uVar5 = _DAT_01e697da;
  uVar21 = _UNK_01e697d2;
  uVar25 = _DAT_01e697ca;
  puVar28 = (undefined8 *)(local_150 + (long)local_148);
  ppppppplVar15 = (long *******)((long)local_148 + 0x22);
  *(undefined2 *)(puVar28 + 4) = 0xa3d;
  puVar28[1] = uVar21;
  *puVar28 = uVar25;
  puVar28[3] = uVar6;
  puVar28[2] = uVar5;
  local_148 = ppppppplVar15;
  auVar32 = <std::time::[5]::std::time::SystemTime>::now();
  local_a0 = auVar32._0_8_;
  pppppplStack_98 = (long ******)CONCAT44(pppppplStack_98._4_4_,auVar32._8_4_);
  <std::time::[5]::std::time::SystemTime>::duration_since(&local_1c8,&local_a0,0,0);
  if (((ulong)local_1c8 & 1) == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_1c0;
    pppppplStack_b8 = SUB168(auVar4 * ZEXT816(1000),8);
    uVar24 = ((ulong)local_1b8 & 0xffffffff) / 1000000;
    local_c0 = (long *******)((long)local_1c0 * 1000 + uVar24);
    if (CARRY8((long)local_1c0 * 1000,uVar24)) {
      pppppplStack_b8 = (long ******)((long)pppppplStack_b8 + 1);
    }
  }
  else {
    local_c0 = (long *******)0x0;
    pppppplStack_b8 = (long ******)0x0;
  }
  local_a0 = &local_c0;
  pppppplStack_98 = (long ******)puVar7;
  alloc::fmt::format::format_inner(&local_1c8,&DAT_001dfc48,&local_a0);
  ppppppplVar9 = local_1b8;
  pppppppuVar8 = local_1c0;
  ppppppplVar26 = local_1c8;
  if ((ulong)(local_158 - (long)ppppppplVar15) < local_1b8) {
                    /* try { // try from 021c9148 to 021c915f has its CatchHandler @ 021c9298 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar15,local_1b8,1,1);
    lVar13 = local_150;
    ppppppplVar15 = local_148;
LAB_021c84e0:
    memcpy((void *)(lVar13 + (long)ppppppplVar15),pppppppuVar8,(size_t)ppppppplVar9);
  }
  else if (local_1b8 != (long *******)0x0) goto LAB_021c84e0;
  ppppppplVar15 = (long *******)((long)ppppppplVar15 + (long)ppppppplVar9);
  local_148 = ppppppplVar15;
  if (ppppppplVar26 != (long *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,ppppppplVar26,1);
  }
  local_a0 = (undefined8 *******)&local_1f8;
  pppppplStack_98 = (long ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c8520 to 021c8533 has its CatchHandler @ 021c94d4 */
  alloc::fmt::format::format_inner(&local_1c8,&DAT_001e42b0,&local_a0);
  pppppppuVar8 = local_1c0;
  ppppppplVar26 = local_1c8;
  if ((ulong)(local_158 - (long)ppppppplVar15) < local_1b8) {
                    /* try { // try from 021c9168 to 021c917f has its CatchHandler @ 021c9294 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar15,local_1b8,1,1);
    lVar13 = local_150;
    ppppppplVar15 = local_148;
LAB_021c8550:
    memcpy((void *)(lVar13 + (long)ppppppplVar15),pppppppuVar8,(size_t)local_1b8);
  }
  else if (local_1b8 != (long *******)0x0) goto LAB_021c8550;
  ppppppplVar15 = (long *******)((long)ppppppplVar15 + (long)local_1b8);
  local_148 = ppppppplVar15;
  if (ppppppplVar26 != (long *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,ppppppplVar26,1);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  if ((ulong)(local_158 - (long)ppppppplVar15) < 0xe) {
                    /* try { // try from 021c9188 to 021c919f has its CatchHandler @ 021c9280 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_158,ppppppplVar15,0xe,1,1)
    ;
    ppppppplVar15 = local_148;
  }
  lVar13 = local_150;
  uVar25 = CONCAT62(_UNK_01e697f4,DAT_01e697ec._6_2_);
  ppppppplVar26 = (long *******)((long)ppppppplVar15 + 0xe);
  *(undefined8 *)(local_150 + (long)ppppppplVar15) =
       CONCAT26(DAT_01e697ec._6_2_,(undefined6)DAT_01e697ec);
  *(undefined8 *)(local_150 + (long)ppppppplVar15 + 6) = uVar25;
  local_c0 = (long *******)&DAT_01e697fa;
  pppppplStack_b8 = (long ******)0x7;
  local_1c8 = (long *******)&local_c0;
  local_1c0 = (undefined8 *******)_<&T_as_core::fmt::Display>::fmt;
  local_1b8 = (long *******)&PTR_DAT_0243ee88;
  local_1b0 = (long ******)_<&T_as_core::fmt::Display>::fmt;
  local_1a8 = &PTR_DAT_0243ee98;
  pcStack_1a0 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c85f4 to 021c8607 has its CatchHandler @ 021c94d4 */
  local_148 = ppppppplVar26;
  alloc::fmt::format::format_inner(&local_a0,&DAT_001e5c1f,&local_1c8);
  pppppplVar19 = pppppplStack_90;
  pppppplVar23 = pppppplStack_98;
  pppppppuVar8 = local_a0;
  if ((long ******)(local_158 - (long)ppppppplVar26) < pppppplStack_90) {
                    /* try { // try from 021c91a8 to 021c91bf has its CatchHandler @ 021c927c */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar26,pppppplStack_90,1,1);
    lVar13 = local_150;
    ppppppplVar26 = local_148;
LAB_021c8624:
    memcpy((void *)(lVar13 + (long)ppppppplVar26),pppppplVar23,(size_t)pppppplVar19);
  }
  else if (pppppplStack_90 != (long ******)0x0) goto LAB_021c8624;
  ppppppplVar26 = (long *******)((long)pppppplVar19 + (long)ppppppplVar26);
  local_148 = ppppppplVar26;
  if (pppppppuVar8 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(pppppplVar23,pppppppuVar8,1);
  }
                    /* try { // try from 021c8654 to 021c865b has its CatchHandler @ 021c94d4 */
  paths::data_root(&local_1c8);
  pppppppuVar8 = local_1c0;
  puVar7 = PTR_fmt_02491468;
  local_c0 = (long *******)&local_e0;
  local_e0 = local_1c0;
  local_d8 = (long ******)local_1b8;
  pppppplStack_b8 = (long ******)PTR_fmt_02491468;
                    /* try { // try from 021c8678 to 021c868b has its CatchHandler @ 021c9398 */
  alloc::fmt::format::format_inner(&local_a0,&DAT_001e50eb,&local_c0);
  if (local_1c8 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,local_1c8,1);
  }
  pppppplVar19 = pppppplStack_90;
  pppppplVar23 = pppppplStack_98;
  pppppppuVar8 = local_a0;
  if ((long ******)(local_158 - (long)ppppppplVar26) < pppppplStack_90) {
                    /* try { // try from 021c91c8 to 021c91df has its CatchHandler @ 021c926c */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar26,pppppplStack_90,1,1);
    lVar13 = local_150;
    ppppppplVar26 = local_148;
LAB_021c86bc:
    memcpy((code *)((long)ppppppplVar26 + lVar13),pppppplVar23,(size_t)pppppplVar19);
  }
  else if (pppppplStack_90 != (long ******)0x0) goto LAB_021c86bc;
  ppppppplVar26 = (long *******)((long)ppppppplVar26 + (long)pppppplVar19);
  local_148 = ppppppplVar26;
  if (pppppppuVar8 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(pppppplVar23,pppppppuVar8,1);
  }
  local_a0 = &local_c0;
  pppppplStack_98 = (long ******)puVar7;
  local_c0 = (long *******)local_220;
  pppppplStack_b8 = (long ******)pcStack_218;
                    /* try { // try from 021c86fc to 021c870f has its CatchHandler @ 021c94d4 */
  alloc::fmt::format::format_inner(&local_1c8,&DAT_001e8e3b,&local_a0);
  ppppppplVar9 = local_1b8;
  pppppppuVar8 = local_1c0;
  ppppppplVar15 = local_1c8;
  if ((long ******)(local_158 - (long)ppppppplVar26) < local_1b8) {
                    /* try { // try from 021c91e8 to 021c91ff has its CatchHandler @ 021c925c */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar26,local_1b8,1,1);
    ppppppplVar26 = local_148;
LAB_021c872c:
    memcpy((code *)((long)ppppppplVar26 + local_150),pppppppuVar8,(size_t)ppppppplVar9);
  }
  else if (local_1b8 != (long *******)0x0) goto LAB_021c872c;
  ppppppplVar26 = (long *******)((long)ppppppplVar26 + (long)ppppppplVar9);
  local_148 = ppppppplVar26;
  if (ppppppplVar15 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(pppppppuVar8,ppppppplVar15,1);
  }
  local_1c8 = &local_210;
  local_1c0 = (undefined8 *******)<alloc::string::String_as_core::fmt::Display>::fmt;
  local_1b8 = (long *******)&local_c0;
  local_c0 = (long *******)LIMIT_MB;
  if (LIMIT_MB < &DAT_00000009) {
    local_c0 = (long *******)&DAT_00000008;
  }
  local_1b0 = (long ******)<u64_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c8798 to 021c87ab has its CatchHandler @ 021c94d4 */
  alloc::fmt::format::format_inner(&local_a0,&DAT_001e8e47,&local_1c8);
  pppppplVar19 = pppppplStack_90;
  pppppplVar23 = pppppplStack_98;
  pppppppuVar8 = local_a0;
  if ((long ******)(local_158 - (long)ppppppplVar26) < pppppplStack_90) {
                    /* try { // try from 021c9208 to 021c921f has its CatchHandler @ 021c9258 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
              (&local_158,ppppppplVar26,pppppplStack_90,1,1);
    ppppppplVar26 = local_148;
LAB_021c87c8:
    memcpy((code *)((long)ppppppplVar26 + local_150),pppppplVar23,(size_t)pppppplVar19);
  }
  else if (pppppplStack_90 != (long ******)0x0) goto LAB_021c87c8;
  ppppppplVar26 = (long *******)((long)ppppppplVar26 + (long)pppppplVar19);
  local_148 = ppppppplVar26;
  if (pppppppuVar8 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(pppppplVar23,pppppppuVar8,1);
  }
  pppppplVar23 = local_1d8 + local_1d0 * 3;
  local_a0 = (undefined8 *******)local_1d8;
  pppppplStack_98 = local_1d8;
  pppppplStack_90 = (long ******)local_1e0;
  pppppplStack_88 = pppppplVar23;
  if (local_1d0 == 0) {
    iVar11 = 0;
    pppppplVar19 = local_1d8;
joined_r0x021c8c38:
    pppppplStack_98 = pppppplVar19;
    if ((long)pppppplVar23 - (long)pppppplStack_98 != 0) {
      pppppplVar19 = pppppplStack_98 + 1;
      uVar24 = (ulong)((long)pppppplVar23 - (long)pppppplStack_98) / 0x18;
      do {
        if (pppppplVar19[-1] != (long *****)0x0) {
          __rustc::__rust_dealloc(*pppppplVar19,pppppplVar19[-1],1);
        }
        uVar24 = uVar24 - 1;
        pppppplVar19 = pppppplVar19 + 3;
      } while (uVar24 != 0);
    }
  }
  else {
    iVar11 = 0;
    pppppplVar29 = local_1d8;
    do {
      while( true ) {
        ppppppuVar20 = (undefined8 ******)*pppppplVar29;
        ppppplStack_138 = pppppplVar29[2];
        local_140 = pppppplVar29[1];
        pppppplVar29 = pppppplVar29 + 3;
        pppppplVar19 = pppppplVar29;
        if (ppppppuVar20 == (undefined8 ******)0x8000000000000000) goto joined_r0x021c8c38;
        ppppplVar27 = ppppplStack_138;
        local_128 = ppppppuVar20;
        local_120 = local_140;
        ppppplStack_118 = ppppplStack_138;
        if (((sStack_200 != 7) ||
            (*local_208 != 0x73736573 || *(int *)((long)local_208 + 3) != 0x6e6f6973)) ||
           (((long *****)0x6 < ppppplStack_138 &&
            (*(int *)local_140 == 0x73736573 && *(int *)((long)local_140 + 3) == 0x6e6f6973))))
        break;
        if (ppppplStack_138 == (long *****)0xb) {
          if (*local_140 != (long ****)0x2e64696f72646e61 ||
              *(long *)((long)local_140 + 3) != 0x676f6c2e64696f72) goto LAB_021c8a94;
          ppppplVar27 = (long *****)0xb;
          break;
        }
        if (ppppplStack_138 == (long *****)0xa) {
          if (*local_140 == (long ****)0x6c2e65766974616e && *(short *)(local_140 + 1) == 0x676f) {
            ppppplVar27 = (long *****)0xa;
            break;
          }
        }
        else if ((ppppplStack_138 == (long *****)0x9) &&
                (*local_140 == (long ****)0x6f6c2e6873617263 && *(char *)(local_140 + 1) == 'g')) {
          ppppplVar27 = (long *****)0x9;
          break;
        }
LAB_021c8a94:
        if (local_128 != (undefined8 ******)0x0) {
          __rustc::__rust_dealloc(local_120,local_128,1);
        }
        pppppplVar19 = pppppplVar23;
        if (pppppplVar29 == pppppplVar23) goto joined_r0x021c8c38;
      }
                    /* try { // try from 021c8900 to 021c890f has its CatchHandler @ 021c94c8 */
      <std::path::[16]::std::path::Path>::_join
                (&local_f8,local_220,pcStack_218,local_140,ppppplVar27);
      uVar21 = local_e8;
      uVar25 = CONCAT71(uStack_ef,cStack_f0);
                    /* try { // try from 021c8914 to 021c8947 has its CatchHandler @ 021c94f0 */
      iVar12 = <std::path::[16]::std::path::Path>::is_file(uVar25,local_e8);
      if (iVar12 == 0) {
LAB_021c8a78:
        if (local_f8 != (long *******)0x0) {
          __rustc::__rust_dealloc(uVar25,local_f8,1);
        }
        goto LAB_021c8a94;
      }
      std::fs::read_to_string::inner(&local_1c8,uVar25,uVar21);
      pppppppuVar8 = local_1c0;
      ppppppplVar15 = local_1c8;
      if (local_1c8 == (undefined8 *******)0x8000000000000000) {
        core::ptr::drop_in_place<std::io::error::Error>(local_1c0);
        goto LAB_021c8a78;
      }
      if (&DAT_00200000 < local_1b8) {
        pppppplStack_b8 = (long ******)&DAT_00200000;
        do {
          iVar12 = (int)(char)*(code *)((long)local_1c0 + (long)pppppplStack_b8);
          if (iVar12 != -0x41 && iVar12 + 0x41 < 0 == SCARRY4(iVar12,0x41)) break;
          pppppplStack_b8 = (long ******)((long)pppppplStack_b8 + -1);
        } while (pppppplStack_b8 != (long ******)0x0);
        local_c8 = local_1b8;
        local_1c8 = (long *******)&local_c0;
        local_c0 = local_1c0;
        local_1b8 = (long *******)&local_c8;
        local_1c0 = (undefined8 *******)_<&T_as_core::fmt::Display>::fmt;
        local_1b0 = (long ******)<u64_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c89ac to 021c89bf has its CatchHandler @ 021c93d8 */
        alloc::fmt::format::format_inner(&local_e0,&DAT_001e9446,&local_1c8);
        if (ppppppplVar15 != (undefined8 *******)0x0) {
          __rustc::__rust_dealloc(pppppppuVar8,ppppppplVar15,1);
        }
        if (local_d0 != (long *******)0x0) goto LAB_021c89dc;
LAB_021c8a64:
        if (local_e0 != (undefined8 *******)0x0) {
          __rustc::__rust_dealloc(local_d8,local_e0,1);
        }
        goto LAB_021c8a78;
      }
      local_e0 = local_1c8;
      local_d8 = (long ******)local_1c0;
      local_d0 = local_1b8;
      if (local_1b8 == (long *******)0x0) goto LAB_021c8a64;
LAB_021c89dc:
      if (&UNK_01000001 <= (undefined1 *)((long)ppppppplVar26 + (long)local_d0)) {
        local_c0 = &local_128;
        pppppplStack_b8 = (long ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c8a00 to 021c8a13 has its CatchHandler @ 021c93f8 */
        alloc::fmt::format::format_inner(&local_1c8,&DAT_001e816d,&local_c0);
        ppppppplVar9 = local_1b8;
        pppppppuVar8 = local_1c0;
        ppppppplVar15 = local_1c8;
        if ((long *******)(local_158 - (long)ppppppplVar26) < local_1b8) {
                    /* try { // try from 021c8bec to 021c8c03 has its CatchHandler @ 021c92ac */
          alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                    (&local_158,ppppppplVar26,local_1b8,1,1);
          ppppppplVar26 = local_148;
LAB_021c8a30:
          memcpy((undefined1 *)(local_150 + (long)ppppppplVar26),pppppppuVar8,(size_t)ppppppplVar9);
        }
        else if (local_1b8 != (long *******)0x0) goto LAB_021c8a30;
        ppppppplVar26 = (long *******)((long)ppppppplVar26 + (long)ppppppplVar9);
        local_148 = ppppppplVar26;
        if (ppppppplVar15 != (undefined8 *******)0x0) {
          __rustc::__rust_dealloc(pppppppuVar8,ppppppplVar15,1);
        }
        goto LAB_021c8a64;
      }
      local_1c8 = &local_128;
      local_1b8 = (long *******)&local_e0;
      local_1c0 = (undefined8 *******)<alloc::string::String_as_core::fmt::Display>::fmt;
      local_1b0 = (long ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c8b30 to 021c8b43 has its CatchHandler @ 021c92e4 */
      alloc::fmt::format::format_inner(&local_c0,&DAT_001e50f5,&local_1c8);
      pppppplVar30 = local_b0;
      pppppplVar19 = pppppplStack_b8;
      ppppppplVar15 = local_c0;
      if ((long ******)(local_158 - (long)ppppppplVar26) < local_b0) {
                    /* try { // try from 021c8c0c to 021c8c23 has its CatchHandler @ 021c9254 */
        alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                  (&local_158,ppppppplVar26,local_b0,1,1);
        ppppppplVar26 = local_148;
LAB_021c8b60:
        memcpy((undefined1 *)(local_150 + (long)ppppppplVar26),pppppplVar19,(size_t)pppppplVar30);
      }
      else if (local_b0 != (long ******)0x0) goto LAB_021c8b60;
      ppppppplVar26 = (long *******)((long)ppppppplVar26 + (long)pppppplVar30);
      local_148 = ppppppplVar26;
      if (ppppppplVar15 != (long *******)0x0) {
        __rustc::__rust_dealloc(pppppplVar19,ppppppplVar15,1);
      }
      if (local_e0 != (undefined8 *******)0x0) {
        __rustc::__rust_dealloc(local_d8,local_e0,1);
      }
      if (local_f8 != (long *******)0x0) {
        __rustc::__rust_dealloc(uVar25,local_f8,1);
      }
      if (local_128 != (undefined8 ******)0x0) {
        __rustc::__rust_dealloc(local_120,local_128,1);
      }
      iVar11 = iVar11 + 1;
    } while (pppppplVar29 != pppppplVar23);
  }
  if (local_1e0 != 0) {
    __rustc::__rust_dealloc(local_1d8,local_1e0 * 0x18,8);
  }
  local_1c8 = (long *******)&local_1f8;
  local_1c0 = (undefined8 *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021c8cd0 to 021c8ce7 has its CatchHandler @ 021c94d4 */
  alloc::fmt::format::format_inner(&local_110,&DAT_001e2d38,&local_1c8);
                    /* try { // try from 021c8cec to 021c8cff has its CatchHandler @ 021c936c */
  <std::path::[16]::std::path::Path>::_join(&local_128,local_220,pcStack_218,local_108,uStack_100);
  if (local_110 != 0) {
    __rustc::__rust_dealloc(local_108,local_110,1);
  }
  ppppplVar10 = ppppplStack_118;
  ppppplVar27 = local_120;
  lVar13 = local_150;
                    /* try { // try from 021c8d1c to 021c8d37 has its CatchHandler @ 021c9494 */
  lVar14 = std::fs::write::inner(local_120,ppppplStack_118,local_150,ppppppplVar26);
  if (lVar14 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  local_f8 = (long *******)0x0;
  local_e8 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar25 = 4;
  pppppplVar23 = (long ******)__rustc::__rust_alloc(4,1);
  if (pppppplVar23 != (long ******)0x0) {
    local_e0 = (undefined8 *******)&DAT_00000004;
    *(undefined4 *)pppppplVar23 = 0x68746170;
    local_d0 = (long *******)&DAT_00000004;
                    /* try { // try from 021c8d74 to 021c8d83 has its CatchHandler @ 021c935c */
    local_d8 = pppppplVar23;
    <alloc::string::alloc::string::String>::from_utf8_lossy(&local_c0,ppppplVar27,ppppplVar10);
    pppppplVar19 = local_b0;
    pppppplVar23 = pppppplStack_b8;
    if ((long)local_b0 < 0) {
      uVar25 = 0;
LAB_021c8d90:
                    /* try { // try from 021c8d90 to 021c8d9b has its CatchHandler @ 021c95ac */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar25,pppppplVar19);
    }
    if (local_b0 == (long ******)0x0) {
      ppppppplVar15 = (long *******)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar25 = 1;
      ppppppplVar15 = (long *******)__rustc::__rust_alloc(pppppplVar19,1);
      if (ppppppplVar15 == (long *******)0x0) goto LAB_021c8d90;
      memcpy(ppppppplVar15,pppppplVar23,(size_t)pppppplVar19);
    }
    local_1c0 = (undefined8 *******)pppppplVar19;
    local_1c8 = (long *******)CONCAT71(local_1c8._1_7_,3);
    local_1b0 = pppppplVar19;
                    /* try { // try from 021c8df4 to 021c8e07 has its CatchHandler @ 021c9338 */
    local_1b8 = ppppppplVar15;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert
              (&local_a0,&local_f8,&local_e0,&local_1c8);
    if ((char)local_a0 != '\x06') {
                    /* try { // try from 021c8e14 to 021c8e1b has its CatchHandler @ 021c9308 */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_a0);
    }
    if (0 < (long)local_c0) {
      __rustc::__rust_dealloc(pppppplVar23,local_c0,1);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar25 = 5;
    pcVar16 = (code *)__rustc::__rust_alloc(5,1);
    if (pcVar16 != (code *)0x0) {
      local_1c0 = (undefined8 *******)0x0;
      pcVar16[4] = (code)0x73;
      local_c0 = (long *******)&DAT_00000005;
      local_b0 = (long ******)&DAT_00000005;
      *(undefined4 *)pcVar16 = 0x65747962;
      local_1c8 = (long *******)CONCAT71(local_1c8._1_7_,2);
                    /* try { // try from 021c8e78 to 021c8e8b has its CatchHandler @ 021c9334 */
      local_1b8 = ppppppplVar26;
      pppppplStack_b8 = (long ******)pcVar16;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (&local_a0,&local_f8,&local_c0,&local_1c8);
      if ((char)local_a0 != '\x06') {
                    /* try { // try from 021c8e98 to 021c8e9f has its CatchHandler @ 021c94b4 */
        core::ptr::drop_in_place<serde_json::value::Value>(&local_a0);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar25 = 5;
      pcVar16 = (code *)__rustc::__rust_alloc(5,1);
      if (pcVar16 != (code *)0x0) {
        pcVar16[4] = (code)0x73;
        *(undefined4 *)pcVar16 = 0x656c6966;
        local_1b8 = (long *******)(long)iVar11;
        local_c0 = (long *******)&DAT_00000005;
        local_b0 = (long ******)&DAT_00000005;
        local_1c0 = (undefined8 *******)((ulong)local_1b8 >> 0x3f);
        local_1c8 = (long *******)CONCAT71(local_1c8._1_7_,2);
                    /* try { // try from 021c8eec to 021c8eff has its CatchHandler @ 021c9330 */
        pppppplStack_b8 = (long ******)pcVar16;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (&local_a0,&local_f8,&local_c0,&local_1c8);
        if ((char)local_a0 != '\x06') {
                    /* try { // try from 021c8f0c to 021c8f13 has its CatchHandler @ 021c94b4 */
          core::ptr::drop_in_place<serde_json::value::Value>(&local_a0);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar25 = 5;
        puVar17 = (undefined4 *)__rustc::__rust_alloc(5,1);
        __n = sStack_200;
        __src = local_208;
        if (puVar17 != (undefined4 *)0x0) {
          *(undefined1 *)(puVar17 + 1) = 0x65;
          *puVar17 = 0x706f6373;
          local_c0 = (long *******)0x5;
          local_b0 = (long ******)0x5;
          pppppplStack_b8 = (long ******)puVar17;
          if (-1 < (long)sStack_200) {
            if (sStack_200 == 0) {
              pvVar18 = (void *)0x1;
            }
            else {
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              uVar25 = 1;
              pvVar18 = (void *)__rustc::__rust_alloc(__n,1);
              if (pvVar18 == (void *)0x0) goto LAB_021c8f5c;
              memcpy(pvVar18,__src,__n);
            }
            local_1c0 = (undefined8 *******)__n;
            local_1c8 = (long *******)CONCAT71(local_1c8._1_7_,3);
            local_1b0 = (long ******)__n;
                    /* try { // try from 021c9048 to 021c905b has its CatchHandler @ 021c9304 */
            local_1b8 = (long *******)pvVar18;
            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                      (&local_a0,&local_f8,&local_c0,&local_1c8);
            if ((char)local_a0 != '\x06') {
                    /* try { // try from 021c9068 to 021c906f has its CatchHandler @ 021c94b4 */
              core::ptr::drop_in_place<serde_json::value::Value>(&local_a0);
            }
            *(ulong *)(param_1 + 0x10) = CONCAT71(uStack_ef,cStack_f0);
            *(long ********)(param_1 + 8) = local_f8;
            *(undefined8 *)(param_1 + 0x18) = local_e8;
            *param_1 = 5;
            if (local_128 != (undefined8 ******)0x0) {
              __rustc::__rust_dealloc(ppppplVar27,local_128,1);
            }
            if (local_158 != 0) {
              __rustc::__rust_dealloc(lVar13,local_158,1);
            }
            if (local_1f8 != (long *****)0x0) {
              __rustc::__rust_dealloc(local_1f0,local_1f8,1);
            }
            if (local_210 != (undefined8 ******)0x0) {
              __rustc::__rust_dealloc(local_208,local_210,1);
            }
            if (local_228 != 0) {
              __rustc::__rust_dealloc(local_220,local_228,1);
            }
            return;
          }
          uVar25 = 0;
LAB_021c8f5c:
                    /* try { // try from 021c8f5c to 021c8f67 has its CatchHandler @ 021c959c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar25,__n);
        }
      }
    }
  }
                    /* try { // try from 021c9228 to 021c9233 has its CatchHandler @ 021c94b4 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar25);
}

