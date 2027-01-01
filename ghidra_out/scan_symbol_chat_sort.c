/* scan_symbol_chat_sort @ 021b8538 size=1436 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::scan_symbol_chat_sort */

void __rustcall
umiguri_lib::option::scan_symbol_chat_sort(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 ******ppppppuVar5;
  bool bVar6;
  long *plVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  undefined *puVar14;
  uint uVar15;
  undefined *puVar16;
  long lVar17;
  undefined1 auVar18 [16];
  long local_1f8;
  undefined8 ******local_1f0;
  undefined *puStack_1e8;
  undefined8 ******local_1e0;
  undefined *puStack_1d8;
  ulong local_1d0;
  long lStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 ******local_150;
  undefined *puStack_148;
  ulong local_140;
  long local_138;
  ulong local_130;
  ulong uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 ******local_c0;
  undefined *local_b8;
  uint local_b0;
  long local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  long local_90;
  undefined8 uStack_88;
  ulong local_80;
  
  <std::path::[16]::std::path::Path>::_join(&local_1f8,param_2,param_3,&DAT_01e69532,0x12);
                    /* try { // try from 021b8580 to 021b85b7 has its CatchHandler @ 021b8b00 */
  std::fs::read_to_string::inner(&local_150,local_1f0,puStack_1e8);
  puVar4 = puStack_148;
  ppppppuVar5 = local_150;
  if ((undefined8 *******)local_150 == (undefined8 *******)0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(puStack_148);
    plVar7 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                               (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
    lVar17 = _UNK_0243e648;
    uVar10 = _DAT_0243e640;
    puVar4 = PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243e630;
    if (plVar7 == (long *)0x0) {
                    /* try { // try from 021b8aa4 to 021b8aaf has its CatchHandler @ 021b8b00 */
                    /* WARNING: Subroutine does not return */
      std::thread::local::panic_access_error
                (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
    }
    lVar9 = *plVar7;
    param_1[1] = (long)_UNK_0243e638;
    *param_1 = (long)puVar4;
    param_1[3] = lVar17;
    param_1[2] = uVar10;
    lVar17 = *plVar7;
    *plVar7 = lVar9 + 1;
    param_1[5] = plVar7[1];
    param_1[4] = lVar17;
    goto LAB_021b86d0;
  }
                    /* try { // try from 021b85e8 to 021b8693 has its CatchHandler @ 021b8af8 */
  roxmltree::parse::parse(&local_150,puStack_148,local_140,0xffffffff,0);
  if ((undefined8 *******)local_150 == (undefined8 *******)0x8000000000000000) {
    uVar10 = (ulong)puStack_148 ^ 0x8000000000000000;
    if (-1 < (long)puStack_148) {
      uVar10 = 6;
    }
    if (uVar10 < 0xd) {
      if ((1L << (uVar10 & 0x3f) & 0x1130U) == 0) {
        if (uVar10 != 6) goto LAB_021b8660;
        if (puStack_148 != (undefined *)0x0) {
          __rustc::__rust_dealloc(local_140,puStack_148,1);
        }
        puVar8 = &local_130;
        uVar10 = local_130;
      }
      else {
        puVar8 = &local_140;
        uVar10 = local_140;
      }
      if (uVar10 != 0) {
        __rustc::__rust_dealloc(puVar8[1],uVar10,1);
      }
    }
LAB_021b8660:
    local_1e0 = local_1f0;
    puStack_1d8 = puStack_1e8;
    local_150 = &local_1e0;
    puStack_148 = PTR_fmt_02491468;
    std::io::stdio::_eprint(&DAT_001e8e05,&local_150);
    plVar7 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                               (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
    lVar17 = _UNK_0243e648;
    uVar10 = _DAT_0243e640;
    puVar14 = PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243e630;
    if (plVar7 == (long *)0x0) {
                    /* try { // try from 021b8ac4 to 021b8acf has its CatchHandler @ 021b8af8 */
                    /* WARNING: Subroutine does not return */
      std::thread::local::panic_access_error
                (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
    }
    lVar9 = *plVar7;
    param_1[1] = (long)_UNK_0243e638;
    *param_1 = (long)puVar14;
    param_1[3] = lVar17;
    param_1[2] = uVar10;
    lVar17 = *plVar7;
    *plVar7 = lVar9 + 1;
    param_1[5] = plVar7[1];
    param_1[4] = lVar17;
  }
  else {
    local_160 = local_d0;
    uStack_168 = uStack_d8;
    local_170 = uStack_e0;
    uStack_1b8 = uStack_128;
    local_1c0 = local_130;
    uStack_1a8 = uStack_118;
    uStack_1b0 = uStack_120;
    uStack_198 = uStack_108;
    local_1a0 = local_110;
    uStack_188 = uStack_f8;
    local_190 = uStack_100;
    uStack_178 = uStack_e8;
    uStack_180 = local_f0;
    puStack_1d8 = puStack_148;
    local_1e0 = local_150;
    lStack_1c8 = local_138;
    local_1d0 = local_140;
                    /* try { // try from 021b8734 to 021b8743 has its CatchHandler @ 021b8aec */
    puVar8 = (ulong *)std::sys::thread_local::os::Storage<T,_>::get
                                (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
    local_138 = _UNK_0243e648;
    local_140 = _DAT_0243e640;
    puStack_148 = _UNK_0243e638;
    local_150 = (undefined8 ******)
                PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243e630;
    if (puVar8 == (ulong *)0x0) {
                    /* try { // try from 021b8ab4 to 021b8abf has its CatchHandler @ 021b8aec */
                    /* WARNING: Subroutine does not return */
      std::thread::local::panic_access_error
                (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
    }
    uStack_128 = puVar8[1];
    local_130 = *puVar8;
    *puVar8 = *puVar8 + 1;
    if (local_1d0 == 0) {
                    /* try { // try from 021b8ad4 to 021b8ae7 has its CatchHandler @ 021b8b08 */
                    /* WARNING: Subroutine does not return */
      core::panicking::panic_bounds_check(0,0,&PTR_s_C__Users_Shikari__cargo_registry_0243ea50);
    }
    uVar10 = local_1d0;
    if (*(int *)(puStack_1d8 + 0x40) == 0) {
LAB_021b87b4:
      uVar15 = 0;
      puVar16 = puStack_1d8 + uVar10 * 0x48;
      puVar14 = puStack_1d8;
      do {
        bVar6 = 0xfffffffe < uVar15;
        uVar15 = uVar15 + 1;
        if (bVar6) {
                    /* try { // try from 021b8a80 to 021b8a9f has its CatchHandler @ 021b8b08 */
                    /* WARNING: Subroutine does not return */
          core::option::unwrap_failed(&PTR_s_C__Users_Shikari__cargo_registry_0243ec78);
        }
        puVar1 = puVar14 + 0x48;
        if (((*(ushort *)(puVar14 + 0x30) < 2) && (*(long *)(puVar14 + 0x28) == 8)) &&
           (**(long **)(puVar14 + 0x20) == 0x4449676e69727453)) {
          local_c0 = &local_1e0;
                    /* try { // try from 021b8824 to 021b8a0f has its CatchHandler @ 021b8af4 */
          local_b8 = puVar14;
          local_b0 = uVar15;
          child_node(&local_a8,&local_c0,&DAT_01e6901a,2);
          if (local_a8 != 0) {
            uStack_88 = uStack_a0;
            local_90 = local_a8;
            local_80 = local_98;
            plVar7 = (long *)roxmltree::Node::text_storage(&local_90);
            if (plVar7 != (long *)0x0) {
              auVar18 = core::str::_<impl_str>::trim_matches(plVar7[1] + *plVar7 * 0x10,plVar7[2]);
              lVar17 = local_138;
              lVar9 = auVar18._8_8_;
              pbVar11 = auVar18._0_8_;
              if (lVar9 != 0) {
                if (lVar9 == 1) {
                  bVar2 = *pbVar11;
                  if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
                    uVar10 = (ulong)(bVar2 != 0x2b);
                    if (bVar2 == 0x2b) {
                      pbVar11 = pbVar11 + 1;
                    }
                    if (8 < uVar10) goto LAB_021b89b4;
LAB_021b88ac:
                    if (uVar10 == 0) {
                      uVar13 = 0;
                    }
                    else {
                      uVar3 = *pbVar11 - 0x30;
                      uVar13 = (ulong)uVar3;
                      if (9 < uVar3) goto LAB_021b87d4;
                      if (uVar10 != 1) {
                        if (9 < pbVar11[1] - 0x30) goto LAB_021b87d4;
                        uVar3 = (pbVar11[1] - 0x30) + uVar3 * 10;
                        uVar13 = (ulong)uVar3;
                        if (uVar10 != 2) {
                          if (9 < pbVar11[2] - 0x30) goto LAB_021b87d4;
                          uVar3 = (pbVar11[2] - 0x30) + uVar3 * 10;
                          uVar13 = (ulong)uVar3;
                          if (uVar10 != 3) {
                            if (9 < pbVar11[3] - 0x30) goto LAB_021b87d4;
                            uVar3 = (pbVar11[3] - 0x30) + uVar3 * 10;
                            uVar13 = (ulong)uVar3;
                            if (uVar10 != 4) {
                              if (9 < pbVar11[4] - 0x30) goto LAB_021b87d4;
                              uVar3 = (pbVar11[4] - 0x30) + uVar3 * 10;
                              uVar13 = (ulong)uVar3;
                              if (uVar10 != 5) {
                                if (9 < pbVar11[5] - 0x30) goto LAB_021b87d4;
                                uVar3 = (pbVar11[5] - 0x30) + uVar3 * 10;
                                uVar13 = (ulong)uVar3;
                                if (uVar10 != 6) {
                                  if (9 < pbVar11[6] - 0x30) goto LAB_021b87d4;
                                  uVar3 = (pbVar11[6] - 0x30) + uVar3 * 10;
                                  uVar13 = (ulong)uVar3;
                                  if (uVar10 != 7) {
                                    if (9 < pbVar11[7] - 0x30) goto LAB_021b87d4;
                                    uVar13 = (ulong)((pbVar11[7] - 0x30) + uVar3 * 10);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LAB_021b89fc:
                    hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
                              (&local_90,&local_150,uVar13);
                    if (local_90 != 0) {
                      hashbrown::raw::RawTable<T,A>::insert_no_grow
                                (local_90,uStack_88,local_80 & 0xffffffff,lVar17);
                    }
                  }
                }
                else {
                  uVar10 = lVar9 - (ulong)(*pbVar11 == 0x2b);
                  if (*pbVar11 == 0x2b) {
                    pbVar11 = pbVar11 + 1;
                  }
                  if (uVar10 < 9) goto LAB_021b88ac;
LAB_021b89b4:
                  uVar13 = 0;
                  while( true ) {
                    if (uVar10 == 0) goto LAB_021b89fc;
                    if ((uVar13 * 10 & 0xffffffff00000000) != 0) break;
                    uVar3 = *pbVar11 - 0x30;
                    uVar12 = (uint)(uVar13 * 10);
                    uVar13 = (ulong)(uVar3 + uVar12);
                    if ((9 < uVar3) ||
                       (uVar10 = uVar10 - 1, pbVar11 = pbVar11 + 1, CARRY4(uVar3,uVar12))) break;
                  }
                }
              }
            }
          }
        }
LAB_021b87d4:
        puVar14 = puVar1;
      } while (puVar1 != puVar16);
    }
    else {
      uVar15 = *(int *)(puStack_1d8 + 0x40) - 1;
      uVar10 = (ulong)uVar15;
      if (local_1d0 < uVar10) {
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail
                  (0,uVar10,local_1d0,&PTR_s_C__Users_Shikari__cargo_registry_0243ec90);
      }
      if (uVar15 != 0) goto LAB_021b87b4;
    }
    param_1[5] = uStack_128;
    param_1[4] = local_130;
    param_1[1] = (long)puStack_148;
    *param_1 = (long)local_150;
    param_1[3] = local_138;
    param_1[2] = local_140;
                    /* try { // try from 021b87a0 to 021b87a7 has its CatchHandler @ 021b8af8 */
    core::ptr::drop_in_place<roxmltree::Document>(&local_1e0);
  }
  if ((undefined8 *******)ppppppuVar5 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(puVar4,ppppppuVar5,1);
  }
LAB_021b86d0:
  if (local_1f8 != 0) {
    __rustc::__rust_dealloc(local_1f0,local_1f8,1);
  }
  return;
}

