/* read_frame @ 0212bed8 size=980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::read_frame */

void __rustcall
umiguri_lib::multiplayer::read_frame
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  char cVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ssize_t sVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined **extraout_x1;
  ulong uVar11;
  undefined8 uVar12;
  undefined **__n;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined ***local_58;
  undefined1 *puStack_50;
  undefined1 *local_48;
  undefined1 uStack_21;
  
  puVar9 = &local_a0;
  local_a0 = 0;
  uStack_98 = 0;
  __n = (undefined **)0x10;
  do {
    while (sVar8 = <std::net::udp::std::net::udp::UdpSocket>::recv
                             ((int)param_2,puVar9,(size_t)__n,(int)param_5), sVar8 != 1) {
      local_90 = &anon_10eebb2ab336f94775f5be43949c9691_171_llvm_9204698946334214418;
      if (extraout_x1 == (undefined **)0x0) goto LAB_0212bfac;
      ppuVar3 = (undefined **)((long)__n - (long)extraout_x1);
      if (__n < extraout_x1) {
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail
                  (extraout_x1,__n,__n,
                   &anon_10eebb2ab336f94775f5be43949c9691_172_llvm_9204698946334214418);
      }
      puVar9 = (undefined8 *)((long)puVar9 + (long)extraout_x1);
      __n = ppuVar3;
      if (ppuVar3 == (undefined **)0x0) goto LAB_0212c020;
    }
    uVar11 = (ulong)extraout_x1 & 3;
    if (uVar11 < 2) {
      if (uVar11 == 0) {
        cVar1 = *(char *)(extraout_x1 + 2);
      }
      else {
        cVar1 = *(char *)((long)extraout_x1 + 0xf);
      }
      local_90 = extraout_x1;
      if (cVar1 != '#') goto LAB_0212bfac;
    }
    else if (uVar11 == 2) {
      if ((ulong)extraout_x1 >> 0x20 != 4) {
LAB_0212bfa8:
        local_90 = extraout_x1;
        if (extraout_x1 != (undefined **)0x0) {
LAB_0212bfac:
          local_70 = (undefined **)0x0;
          uStack_68 = 1;
          local_48 = &DAT_60000020;
          local_58 = &local_70;
          local_60 = 0;
          puStack_50 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212bfd8 to 0212bfe3 has its CatchHandler @ 0212c2fc */
          iVar7 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_58);
          if (iVar7 == 0) {
            param_1[2] = uStack_68;
            param_1[1] = local_70;
            param_1[3] = local_60;
            core::ptr::drop_in_place<std::io::error::Error>(&local_90);
            *param_1 = 1;
            return;
          }
                    /* try { // try from 0212c234 to 0212c257 has its CatchHandler @ 0212c2fc */
                    /* WARNING: Subroutine does not return */
          core::result::unwrap_failed
                    ("a Display implementation returned an error unexpectedly",0x37,&uStack_21,
                     &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                     &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
        }
        break;
      }
    }
    else if ((ulong)extraout_x1 >> 0x20 != 0x23) goto LAB_0212bfa8;
    core::ptr::drop_in_place<std::io::error::Error>(extraout_x1);
  } while (__n != (undefined **)0x0);
LAB_0212c020:
  if ((int)local_a0 == 0x32504d55) {
    if (local_a0._4_1_ != '\x02') {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar9 = (undefined8 *)__rustc::__rust_alloc(0x25,1);
      uVar5 = _DAT_00e994aa;
      uVar13 = _DAT_00e9949a;
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x25);
      }
      uVar4 = CONCAT35((undefined3)DAT_00e994b7,_UNK_00e994b2);
      uVar12 = CONCAT53(DAT_00e994b7._3_5_,(undefined3)DAT_00e994b7);
      puVar9[1] = _UNK_00e994a2;
      *puVar9 = uVar13;
      puVar9[3] = uVar4;
      puVar9[2] = uVar5;
      uVar14 = _UNK_001ed3d8;
      uVar13 = _DAT_001ed3d0;
      *(undefined8 *)((long)puVar9 + 0x1d) = uVar12;
      param_1[2] = puVar9;
      param_1[3] = 0x25;
      goto LAB_0212c108;
    }
    uVar6 = uStack_98._4_4_;
    uVar2 = (uStack_98._4_4_ & 0xff00ff00) >> 8 | (uStack_98._4_4_ & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar11 = (ulong)uVar2;
    if (uVar2 < 0x40001) {
      if (uStack_98._4_4_ == 0) {
        lVar10 = 1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        lVar10 = __rustc::__rust_alloc_zeroed(uVar11,1);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,uVar11);
        }
      }
                    /* try { // try from 0212c148 to 0212c157 has its CatchHandler @ 0212c2b4 */
      local_78 = std::io::default_read_exact(param_2,lVar10,uVar11);
      if (local_78 == 0) {
        param_1[2] = uVar11;
        param_1[3] = lVar10;
        param_1[4] = uVar11;
        *(undefined1 *)(param_1 + 1) = local_a0._5_1_;
        *param_1 = 0;
        return;
      }
      uStack_68 = 1;
      local_60 = 0;
      local_70 = (undefined **)0x0;
      local_48 = &DAT_60000020;
      local_58 = &local_70;
      puStack_50 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212c184 to 0212c18f has its CatchHandler @ 0212c2bc */
      iVar7 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_78,&local_58);
      if (iVar7 != 0) {
                    /* try { // try from 0212c25c to 0212c27f has its CatchHandler @ 0212c2bc */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_21,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      uStack_88 = uStack_68;
      local_90 = local_70;
      local_80 = local_60;
                    /* try { // try from 0212c1a4 to 0212c1ab has its CatchHandler @ 0212c2b4 */
      core::ptr::drop_in_place<std::io::error::Error>(&local_78);
      *param_1 = 1;
      param_1[2] = uStack_88;
      param_1[1] = local_90;
      param_1[3] = local_80;
      if (uVar6 == 0) {
        return;
      }
      __rustc::__rust_dealloc(lVar10,uVar11,1);
      return;
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar9 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar5 = _UNK_00e99492;
    uVar13 = _DAT_00e9947c;
    if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1e);
    }
    uVar12 = 0x1e;
    uVar4 = CONCAT62(_UNK_00e9948c,_DAT_00e9948a);
    puVar9[1] = CONCAT26(_DAT_00e9948a,_UNK_00e99484);
    *puVar9 = uVar13;
    uVar14 = _UNK_001eb838;
    uVar13 = _DAT_001eb830;
    *(undefined8 *)((long)puVar9 + 0x16) = uVar5;
    *(undefined8 *)((long)puVar9 + 0xe) = uVar4;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar9 = (undefined8 *)__rustc::__rust_alloc(0x1f,1);
    uVar5 = _UNK_00e994d6;
    uVar13 = _DAT_00e994bf;
    if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1f);
    }
    uVar12 = 0x1f;
    uVar4 = CONCAT71(_UNK_00e994cf,DAT_00e994ce);
    puVar9[1] = CONCAT17(DAT_00e994ce,_UNK_00e994c7);
    *puVar9 = uVar13;
    uVar14 = _UNK_001ed1f8;
    uVar13 = _DAT_001ed1f0;
    *(undefined8 *)((long)puVar9 + 0x17) = uVar5;
    *(undefined8 *)((long)puVar9 + 0xf) = uVar4;
  }
  param_1[2] = puVar9;
  param_1[3] = uVar12;
LAB_0212c108:
  param_1[1] = uVar14;
  *param_1 = uVar13;
  return;
}

