/* read_range @ 0204637c size=1632 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::read_range */

long * __rustcall
umiguri_lib::paths::read_range
          (size_t *param_1,undefined8 param_2,undefined8 param_3,long *param_4,ulong param_5)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  size_t sVar7;
  ssize_t sVar8;
  long extraout_x1;
  long extraout_x1_00;
  long *plVar9;
  undefined1 *puVar10;
  long lVar11;
  long *plVar12;
  void *pvVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  long *local_108;
  long *local_100;
  long *local_f8;
  long local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 uStack_a8;
  undefined7 local_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  int local_8c;
  int local_88;
  int local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  ulong local_68;
  
  plVar5 = (long *)resolve_src(&local_108);
  plVar6 = local_100;
  if (local_108 == (long *)&DAT_00000008) {
    *param_1 = 0x8000000000000000;
    return plVar5;
  }
  puVar10 = (undefined1 *)((long)local_108 + -2);
  if (local_108 < (long *)0x2) {
    puVar10 = (undefined1 *)0x3;
  }
  if ((long)puVar10 < 3) {
    if (puVar10 == (undefined1 *)0x0) {
      uVar16 = (ulong)local_100 >> 8;
      local_100 = (long *)CONCAT71((uint7)uVar16 & 0xffff0000000000,1);
      local_108 = _s__001edf58;
                    /* try { // try from 020464e0 to 02046507 has its CatchHandler @ 02046a58 */
      <std::fs::[l]::std::fs::OpenOptions>::_open(&local_78,&local_108,local_f8,local_f0);
      if ((int)local_78 == 1) {
        plVar5 = (long *)core::ptr::drop_in_place<std::io::error::Error>
                                   (CONCAT26(uStack_6a,CONCAT24(uStack_6c,uStack_70)));
LAB_02046680:
        *param_1 = 0x8000000000000000;
      }
      else {
        local_88 = local_78._4_4_;
        if (param_4 != (long *)0x0) {
                    /* try { // try from 020466cc to 02046717 has its CatchHandler @ 02046afc */
          auVar17 = <std::fs::File_as_std::io::Seek>::seek(&local_88,0,param_4);
          if (auVar17._0_8_ == 1) {
            core::ptr::drop_in_place<std::io::error::Error>(auVar17._8_8_);
            *param_1 = 0x8000000000000000;
            uVar4 = close(local_88);
            plVar5 = (long *)(ulong)uVar4;
            goto joined_r0x02046964;
          }
        }
        if ((long)param_5 < 0) {
          uVar14 = 0;
LAB_0204670c:
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar14,param_5);
        }
        if (param_5 == 0) {
          sVar7 = 1;
          uVar16 = 0;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar14 = 1;
          sVar7 = __rustc::__rust_alloc_zeroed(param_5,1);
          if (sVar7 == 0) goto LAB_0204670c;
          uVar16 = 0;
          do {
            if (param_5 < uVar16) {
                    /* try { // try from 02046988 to 0204699f has its CatchHandler @ 02046ab4 */
                    /* WARNING: Subroutine does not return */
              core::slice::index::slice_index_fail
                        (uVar16,param_5,param_5,&PTR_s_src_paths_rs_02435b48);
            }
                    /* try { // try from 0204688c to 02046897 has its CatchHandler @ 02046a34 */
            sVar8 = <std::fs::File_as_std::io::Read>::read
                              ((int)&stack0xffffffffffffffa0 + -0x28,(void *)(sVar7 + uVar16),
                               param_5 - uVar16);
            if (sVar8 == 1) {
              *param_1 = 0x8000000000000000;
                    /* try { // try from 02046944 to 0204694b has its CatchHandler @ 02046ab4 */
              core::ptr::drop_in_place<std::io::error::Error>(extraout_x1_00);
              __rustc::__rust_dealloc(sVar7,param_5,1);
              uVar4 = close(local_88);
              plVar5 = (long *)(ulong)uVar4;
              goto joined_r0x02046964;
            }
          } while ((extraout_x1_00 != 0) && (uVar16 = uVar16 + extraout_x1_00, uVar16 < param_5));
          if (param_5 <= uVar16) {
            uVar16 = param_5;
          }
        }
        *param_1 = param_5;
        param_1[1] = sVar7;
        param_1[2] = uVar16;
        uVar4 = close(local_88);
        plVar5 = (long *)(ulong)uVar4;
      }
    }
    else if (puVar10 == (undefined1 *)0x1) {
                    /* try { // try from 0204642c to 02046443 has its CatchHandler @ 02046a30 */
      plVar5 = (long *)android::apk_read_range(param_1,local_f8,local_f0,param_4,param_5);
    }
    else {
      plVar5 = (long *)option::generated_ugc(&local_108,param_2,param_3);
      plVar12 = local_100;
      plVar6 = local_108;
      if (local_108 == (long *)0x8000000000000000) {
LAB_02046634:
        *param_1 = 0x8000000000000000;
        return plVar5;
      }
      plVar9 = local_f8;
      if (param_4 <= local_f8) {
        plVar9 = param_4;
      }
      plVar1 = local_f8;
      if ((long *)((long)plVar9 + param_5) <= local_f8) {
        plVar1 = (long *)((long)plVar9 + param_5);
      }
      if (CARRY8((ulong)plVar9,param_5)) {
                    /* try { // try from 020469cc to 020469db has its CatchHandler @ 02046a60 */
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail(plVar9,plVar1,local_f8,&PTR_s_src_paths_rs_02435b60);
      }
      sVar7 = (long)plVar1 - (long)plVar9;
      if (sVar7 == 0) goto LAB_020466b8;
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      pvVar13 = (void *)__rustc::__rust_alloc(sVar7,1);
      if (pvVar13 == (void *)0x0) {
                    /* try { // try from 020469f0 to 020469fb has its CatchHandler @ 02046a60 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,sVar7);
      }
LAB_020467c4:
      plVar5 = (long *)memcpy(pvVar13,(undefined1 *)((long)plVar12 + (long)plVar9),sVar7);
LAB_020467d4:
      *param_1 = sVar7;
      param_1[1] = (size_t)pvVar13;
      param_1[2] = sVar7;
      local_f8 = plVar12;
    }
  }
  else {
    if (puVar10 == (undefined1 *)0x3) {
                    /* try { // try from 02046540 to 0204654b has its CatchHandler @ 02046a3c */
      plVar5 = (long *)option::ensure_audio_cache(&local_78,&local_108);
      plVar6 = local_78;
      if (local_78 == (long *)0x8000000000000000) {
LAB_020465b8:
        *param_1 = 0x8000000000000000;
      }
      else {
        uVar14 = CONCAT26(uStack_6a,CONCAT24(uStack_6c,uStack_70));
        uStack_6c = 0;
        local_78 = _s__001edf58;
        uStack_70 = 1;
                    /* try { // try from 0204657c to 0204658b has its CatchHandler @ 02046a08 */
        <std::fs::[l]::std::fs::OpenOptions>::_open(&local_88,&local_78,uVar14,local_68);
        if (plVar6 != (long *)0x0) {
          __rustc::__rust_dealloc(uVar14,plVar6,1);
        }
        if (local_88 == 1) {
                    /* try { // try from 020465b0 to 020465b3 has its CatchHandler @ 02046a3c */
          plVar5 = (long *)core::ptr::drop_in_place<std::io::error::Error>(local_80);
          goto LAB_020465b8;
        }
        local_8c = local_84;
        if (param_4 == (long *)0x0) {
LAB_02046810:
                    /* try { // try from 02046810 to 0204681b has its CatchHandler @ 02046a00 */
          _<u8_as_alloc::vec::spec_from_elem::SpecFromElem>::from_elem(&local_78,param_5);
          uVar16 = local_68;
          if (param_5 == 0) {
            uVar15 = 0;
          }
          else {
            lVar11 = CONCAT26(uStack_6a,CONCAT24(uStack_6c,uStack_70));
            uVar15 = 0;
            do {
              if (uVar16 < uVar15) {
                    /* try { // try from 0204696c to 02046983 has its CatchHandler @ 02046acc */
                    /* WARNING: Subroutine does not return */
                core::slice::index::slice_index_fail
                          (uVar15,uVar16,uVar16,&PTR_s_src_paths_rs_02435b78);
              }
                    /* try { // try from 02046830 to 0204683b has its CatchHandler @ 02046a38 */
              sVar8 = <std::fs::File_as_std::io::Read>::read
                                ((int)&stack0xffffffffffffffa0 + -0x2c,(void *)(lVar11 + uVar15),
                                 uVar16 - uVar15);
              if (sVar8 == 1) {
                *param_1 = 0x8000000000000000;
                    /* try { // try from 02046910 to 02046917 has its CatchHandler @ 02046acc */
                core::ptr::drop_in_place<std::io::error::Error>(extraout_x1);
                if (local_78 != (long *)0x0) {
                  __rustc::__rust_dealloc(lVar11,local_78,1);
                }
                goto LAB_0204692c;
              }
            } while ((extraout_x1 != 0) && (uVar15 = uVar15 + extraout_x1, uVar15 < param_5));
            if (uVar16 < uVar15) {
              uVar15 = local_68;
            }
          }
          local_68 = uVar15;
          param_1[1] = CONCAT26(uStack_6a,CONCAT24(uStack_6c,uStack_70));
          *param_1 = (size_t)local_78;
          param_1[2] = local_68;
          close(local_8c);
          plVar6 = (long *)core::ptr::drop_in_place<umiguri_lib::option::OptionAudioSource>
                                     (&local_108);
          return plVar6;
        }
                    /* try { // try from 02046784 to 020467a3 has its CatchHandler @ 02046a00 */
        auVar17 = <std::fs::File_as_std::io::Seek>::seek(&local_8c,0,param_4);
        if (auVar17._0_8_ != 1) goto LAB_02046810;
        core::ptr::drop_in_place<std::io::error::Error>(auVar17._8_8_);
        *param_1 = 0x8000000000000000;
LAB_0204692c:
        uVar4 = close(local_8c);
        plVar5 = (long *)(ulong)uVar4;
      }
      if (local_f0 != 0) {
        plVar5 = (long *)__rustc::__rust_dealloc(CONCAT71(uStack_e7,local_e8),local_f0,1);
      }
      if (CONCAT71(uStack_d7,uStack_d8) != 0) {
        plVar5 = (long *)__rustc::__rust_dealloc
                                   (CONCAT71(uStack_cf,uStack_d0),CONCAT71(uStack_d7,uStack_d8),1);
      }
      if (CONCAT71(uStack_bf,uStack_c0) != 0) {
        plVar5 = (long *)__rustc::__rust_dealloc
                                   (CONCAT71(uStack_b7,uStack_b8),CONCAT71(uStack_bf,uStack_c0),1);
      }
      plVar6 = (long *)CONCAT71(local_a7,uStack_a8);
      if (plVar6 == (long *)0x8000000000000000) {
        return plVar5;
      }
      if (plVar6 == (long *)0x0) {
        return plVar5;
      }
      local_f8 = (long *)CONCAT71(uStack_9f,uStack_a0);
      goto LAB_020467e8;
    }
    if (puVar10 == (undefined1 *)0x4) {
      plVar5 = (long *)option::generated_resource(&local_108,param_2,param_3);
      plVar12 = local_100;
      plVar6 = local_108;
      if (local_108 == (long *)0x8000000000000000) goto LAB_02046634;
      plVar9 = local_f8;
      if (param_4 <= local_f8) {
        plVar9 = param_4;
      }
      plVar1 = local_f8;
      if ((long *)((long)plVar9 + param_5) <= local_f8) {
        plVar1 = (long *)((long)plVar9 + param_5);
      }
      if (CARRY8((ulong)plVar9,param_5)) {
                    /* try { // try from 020469b8 to 020469c7 has its CatchHandler @ 02046a64 */
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail(plVar9,plVar1,local_f8,&PTR_s_src_paths_rs_02435b90);
      }
      sVar7 = (long)plVar1 - (long)plVar9;
      if (sVar7 != 0) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        pvVar13 = (void *)__rustc::__rust_alloc(sVar7,1);
        if (pvVar13 == (void *)0x0) {
                    /* try { // try from 020464b4 to 020464bf has its CatchHandler @ 02046a64 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,sVar7);
        }
        goto LAB_020467c4;
      }
LAB_020466b8:
      pvVar13 = (void *)0x1;
      plVar6 = local_108;
      plVar12 = local_100;
      goto LAB_020467d4;
    }
                    /* try { // try from 0204663c to 02046647 has its CatchHandler @ 02046a50 */
    plVar5 = (long *)archive::dir_archive(local_f8,local_f0);
    if (plVar5 == (long *)0x0) goto LAB_02046680;
    plVar9 = (long *)plVar5[4];
    plVar12 = plVar9;
    if (param_4 <= plVar9) {
      plVar12 = param_4;
    }
    plVar1 = plVar9;
    if ((long *)((long)plVar12 + param_5) <= plVar9) {
      plVar1 = (long *)((long)plVar12 + param_5);
    }
    local_108 = plVar5;
    if (CARRY8((ulong)plVar12,param_5)) {
                    /* try { // try from 020469a4 to 020469b3 has its CatchHandler @ 02046a84 */
                    /* WARNING: Subroutine does not return */
      core::slice::index::slice_index_fail(plVar12,plVar1,plVar9,&PTR_s_src_paths_rs_02435ba8);
    }
    sVar7 = (long)plVar1 - (long)plVar12;
    if (sVar7 == 0) {
      pvVar13 = (void *)0x1;
    }
    else {
      lVar11 = plVar5[3];
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      pvVar13 = (void *)__rustc::__rust_alloc(sVar7,1);
      if (pvVar13 == (void *)0x0) {
                    /* try { // try from 020469e0 to 020469eb has its CatchHandler @ 02046a84 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,sVar7);
      }
      plVar5 = (long *)memcpy(pvVar13,(undefined1 *)(lVar11 + (long)plVar12),sVar7);
    }
    *param_1 = sVar7;
    param_1[1] = (size_t)pvVar13;
    param_1[2] = sVar7;
    do {
      lVar11 = *local_108;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar3) {
        *local_108 = lVar11 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar11 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02046768 to 0204676f has its CatchHandler @ 02046a50 */
      plVar5 = (long *)alloc::sync::Arc<T,A>::drop_slow(&local_108);
    }
  }
joined_r0x02046964:
  if (plVar6 == (long *)0x0) {
    return plVar5;
  }
LAB_020467e8:
  plVar6 = (long *)__rustc::__rust_dealloc(local_f8,plVar6,1);
  return plVar6;
}

