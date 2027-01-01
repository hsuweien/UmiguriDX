/* append @ 021cb334 size=1088 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::append */

ulong __rustcall
umiguri_lib::diag::append(ulong param_1,undefined8 param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ssize_t sVar11;
  undefined **extraout_x1;
  undefined **ppuVar12;
  undefined1 *__buf;
  long local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  char *local_118;
  char *pcStack_110;
  uint local_108;
  int local_104;
  undefined8 local_100;
  int local_f4;
  long local_f0;
  undefined2 local_e8;
  undefined1 uStack_e6;
  undefined1 uStack_e5;
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  undefined2 uStack_e2;
  long lStack_e0;
  ulong local_b8;
  
  if (param_4 == 0) {
    return param_1;
  }
  uVar8 = safe_name(&local_f0,param_1,param_2);
  lVar10 = lStack_e0;
  lVar5 = local_f0;
  if (local_f0 == -0x8000000000000000) {
    return uVar8;
  }
  plVar3 = (long *)CONCAT26(uStack_e2,
                            CONCAT15(uStack_e3,
                                     CONCAT14(uStack_e4,
                                              CONCAT13(uStack_e5,CONCAT12(uStack_e6,local_e8)))));
  if (LOG_ENABLED != '\0') goto LAB_021cb390;
  if (CRASH_ENABLED != '\0') {
    if (lStack_e0 == 9) {
      if (*plVar3 == 0x6f6c2e6873617263 && (char)plVar3[1] == 'g') goto LAB_021cb390;
    }
    else if ((lStack_e0 == 0x11) &&
            ((*plVar3 == 0x732d65766974616e && plVar3[1] == 0x6f6c2e6c616e6769) &&
             (char)plVar3[2] == 'g')) {
LAB_021cb390:
                    /* try { // try from 021cb390 to 021cb397 has its CatchHandler @ 021cb7b8 */
      paths::data_root(&local_f0);
      uVar4 = CONCAT26(uStack_e2,
                       CONCAT15(uStack_e3,
                                CONCAT14(uStack_e4,CONCAT13(uStack_e5,CONCAT12(uStack_e6,local_e8)))
                               ));
                    /* try { // try from 021cb39c to 021cb3b3 has its CatchHandler @ 021cb7a8 */
      <std::path::[16]::std::path::Path>::_join(&local_138,uVar4,lStack_e0,"logs",4);
      if (local_f0 != 0) {
        __rustc::__rust_dealloc(uVar4,local_f0,1);
      }
      local_f0 = CONCAT35(local_f0._5_3_,0x1000001ff);
                    /* try { // try from 021cb3dc to 021cb40b has its CatchHandler @ 021cb7c0 */
      lVar9 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_f0,local_130,uStack_128);
      if (lVar9 != 0) {
        core::ptr::drop_in_place<std::io::error::Error>();
      }
      <std::path::[16]::std::path::Path>::_join(&local_120,local_130,uStack_128,plVar3,lVar10);
                    /* try { // try from 021cb410 to 021cb4bb has its CatchHandler @ 021cb7c8 */
      std::sys::fs::metadata(&local_f0,local_118,pcStack_110);
      if (local_f0 == 1) {
        core::ptr::drop_in_place<std::io::error::Error>
                  (CONCAT26(uStack_e2,
                            CONCAT15(uStack_e3,
                                     CONCAT14(uStack_e4,
                                              CONCAT13(uStack_e5,CONCAT12(uStack_e6,local_e8))))));
      }
      else if (0x400000 < local_b8) {
        <std::path::[16]::std::path::Path>::_with_extension
                  (&local_f0,local_118,pcStack_110,&DAT_01e69842,5);
        uVar4 = CONCAT26(uStack_e2,
                         CONCAT15(uStack_e3,
                                  CONCAT14(uStack_e4,
                                           CONCAT13(uStack_e5,CONCAT12(uStack_e6,local_e8)))));
                    /* try { // try from 021cb4c0 to 021cb4d3 has its CatchHandler @ 021cb78c */
        lVar10 = std::sys::fs::remove_file(uVar4,lStack_e0);
        if (lVar10 != 0) {
          core::ptr::drop_in_place<std::io::error::Error>();
        }
        lVar10 = local_f0;
                    /* try { // try from 021cb4d8 to 021cb4eb has its CatchHandler @ 021cb778 */
        iVar6 = std::sys::fs::rename(local_118,pcStack_110);
        if (lVar10 != 0) {
          __rustc::__rust_dealloc(uVar4,lVar10,1);
        }
        if (iVar6 != 0) {
                    /* try { // try from 021cb508 to 021cb543 has its CatchHandler @ 021cb7c8 */
          core::ptr::drop_in_place<std::io::error::Error>(iVar6);
        }
      }
      uStack_e3 = 0;
      local_e8 = 0;
      uStack_e5 = 0;
      uStack_e4 = 1;
      local_f0 = _s__001edf58;
      uStack_e6 = 1;
      <std::fs::[l]::std::fs::OpenOptions>::_open(&local_108,&local_f0,local_118,pcStack_110);
      if ((local_108 & 1) != 0) {
        if (local_120 != 0) {
          __rustc::__rust_dealloc(local_118,local_120,1);
        }
        if (local_138 != 0) {
          __rustc::__rust_dealloc(local_130,local_138,1);
        }
        if (lVar5 != 0) {
          __rustc::__rust_dealloc(plVar3,lVar5,1);
        }
        uVar8 = core::ptr::drop_in_place<std::io::error::Error>(local_100);
        return uVar8;
      }
      local_f4 = local_104;
                    /* try { // try from 021cb59c to 021cb5b3 has its CatchHandler @ 021cb7fc */
      lVar10 = std::io::Write::write_all(&local_f4,param_3,param_4);
      if (lVar10 != 0) {
        core::ptr::drop_in_place<std::io::error::Error>();
      }
      if (*(char *)(param_3 + param_4 + -1) != '\n') {
        __buf = &DAT_01e69769;
        do {
          while (sVar11 = <std::fs::File_as_std::io::Write>::write((int)&local_f4,__buf,1),
                sVar11 == 1) {
            uVar8 = (ulong)extraout_x1 & 3;
            if (uVar8 < 2) {
              if (uVar8 == 0) {
                cVar1 = *(char *)(extraout_x1 + 2);
              }
              else {
                cVar1 = *(char *)((long)extraout_x1 + 0xf);
              }
              ppuVar12 = extraout_x1;
              if (cVar1 == '#') goto LAB_021cb5e0;
LAB_021cb668:
                    /* try { // try from 021cb668 to 021cb773 has its CatchHandler @ 021cb7fc */
              core::ptr::drop_in_place<std::io::error::Error>(ppuVar12);
              goto LAB_021cb678;
            }
            if (uVar8 == 2) {
              if ((ulong)extraout_x1 >> 0x20 != 4) {
LAB_021cb664:
                ppuVar12 = extraout_x1;
                if (extraout_x1 != (undefined **)0x0) goto LAB_021cb668;
                goto LAB_021cb678;
              }
            }
            else if ((ulong)extraout_x1 >> 0x20 != 0x23) goto LAB_021cb664;
LAB_021cb5e0:
                    /* try { // try from 021cb5e0 to 021cb5f7 has its CatchHandler @ 021cb7f8 */
            core::ptr::drop_in_place<std::io::error::Error>(extraout_x1);
          }
          ppuVar12 = &anon_10eebb2ab336f94775f5be43949c9691_174_llvm_9204698946334214418;
          if (extraout_x1 == (undefined **)0x0) goto LAB_021cb668;
          if ((undefined **)0x1 < extraout_x1) {
                    /* WARNING: Subroutine does not return */
            core::slice::index::slice_index_fail
                      (extraout_x1,1,1,
                       &anon_10eebb2ab336f94775f5be43949c9691_175_llvm_9204698946334214418);
          }
          __buf = __buf + (long)extraout_x1;
        } while (extraout_x1 != (undefined **)0x1);
      }
LAB_021cb678:
      do {
        uVar8 = APPEND_COUNT;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2497048,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          APPEND_COUNT = APPEND_COUNT + 1;
        }
      } while (cVar1 != '\0');
      if ((uVar8 & 0x3f) == 0) {
        trim_to_limit();
      }
      uVar7 = close(local_f4);
      uVar8 = (ulong)uVar7;
      if (local_120 != 0) {
        uVar8 = __rustc::__rust_dealloc(local_118,local_120,1);
      }
      if (local_138 != 0) {
        uVar8 = __rustc::__rust_dealloc(local_130,local_138,1);
      }
      if (lVar5 == 0) {
        return uVar8;
      }
      uVar8 = __rustc::__rust_dealloc(plVar3,lVar5,1);
      return uVar8;
    }
  }
  if (local_f0 == 0) {
    return uVar8;
  }
  uVar8 = __rustc::__rust_dealloc(plVar3,local_f0,1);
  return uVar8;
}

