/* decode_acb_tracks @ 02183628 size=1224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::decode_acb_tracks */

void __rustcall
umiguri_lib::option::audio::decode_acb_tracks(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  int iVar5;
  long *plVar6;
  byte **ppbVar7;
  void *extraout_x1;
  void *__child_stack;
  void *__arg;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  long *plVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  long local_1c8;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long *local_190;
  long lStack_188;
  undefined8 uStack_180;
  long local_178;
  long local_170;
  long lStack_168;
  byte *local_160;
  byte *local_158;
  byte *local_150;
  byte *pbStack_148;
  byte *local_140;
  byte *pbStack_138;
  byte *pbStack_130;
  byte *pbStack_128;
  long local_120;
  void *pvStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  byte *local_f0;
  byte *pbStack_e8;
  byte *pbStack_e0;
  byte *local_d8;
  byte *pbStack_d0;
  long local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  byte *local_a0;
  byte *pbStack_98;
  byte *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  std::fs::read::inner(&local_140);
  if (local_140 == (byte *)0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(&pbStack_138);
    *param_1 = -0x8000000000000000;
    return;
  }
  local_f0 = local_140;
  local_d8 = (byte *)0x0;
  pbStack_e0 = pbStack_130;
  pbStack_e8 = pbStack_138;
                    /* try { // try from 02183690 to 02183693 has its CatchHandler @ 02183ba8 */
  auVar19 = hca_key();
  __arg = auVar19._0_8_;
  cridecoder::acb::decode::decode_acb_to_wav_to_memory_parallel
            (&local_140,&local_f0,param_2,param_3,__arg,auVar19._8_8_,4);
  pbVar10 = pbStack_128;
  pbVar1 = pbStack_130;
  pbVar4 = pbStack_138;
  if ((uint)local_140 == 0xb) {
    pbStack_98 = pbStack_128;
    local_a0 = pbStack_130;
    if (pbStack_138 != (byte *)0x8000000000000000) {
      local_1a8 = 0;
      lStack_1a0 = 8;
      local_198 = 0;
                    /* try { // try from 021836f0 to 021836ff has its CatchHandler @ 02183b8c */
      auVar19 = std::sys::thread_local::os::Storage<T,_>::get
                          (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
      local_178 = _UNK_0243d380;
      uStack_180 = _DAT_0243d378;
      lStack_188 = _UNK_0243d370;
      local_190 = (long *)
                  PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243d368;
      __child_stack = auVar19._8_8_;
      plVar6 = auVar19._0_8_;
      if (plVar6 == (long *)0x0) {
                    /* try { // try from 02183ae4 to 02183aef has its CatchHandler @ 02183b8c */
                    /* WARNING: Subroutine does not return */
        std::thread::local::panic_access_error
                  (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
      }
      lStack_168 = plVar6[1];
      local_170 = *plVar6;
      lVar12 = 0;
      *plVar6 = *plVar6 + 1;
      pbVar9 = pbVar1 + (long)pbVar10 * 0x50;
      local_160 = pbVar1;
      local_158 = pbVar1;
      local_150 = pbVar4;
      pbStack_148 = pbVar9;
      if (pbVar10 == (byte *)0x0) {
        local_1c8 = 8;
        pbVar4 = local_158;
      }
      else {
        local_1c8 = 8;
        do {
          pbVar13 = pbVar1 + 0x50;
          pbVar10 = *(byte **)pbVar1;
          pvStack_118 = *(void **)(pbVar1 + 0x30);
          local_120 = *(long *)(pbVar1 + 0x28);
          local_108 = *(undefined8 *)(pbVar1 + 0x40);
          uStack_110 = *(undefined8 *)(pbVar1 + 0x38);
          local_100 = *(undefined8 *)(pbVar1 + 0x48);
          pbStack_128 = *(byte **)(pbVar1 + 0x20);
          pbStack_130 = *(byte **)(pbVar1 + 0x18);
          pbStack_138 = *(byte **)(pbVar1 + 0x10);
          local_140 = *(byte **)(pbVar1 + 8);
          pbVar4 = pbVar13;
          if (pbVar10 == (byte *)0x8000000000000000) break;
          local_f0 = pbVar10;
          pbStack_e8 = local_140;
          pbStack_e0 = pbStack_138;
          local_d8 = pbStack_130;
          pbStack_d0 = pbStack_128;
          local_c8 = local_120;
          pvStack_c0 = pvStack_118;
          local_b8 = uStack_110;
          uStack_b0 = local_108;
          local_a8 = local_100;
          if (local_120 == 3) {
            uVar15 = 0x20;
            uVar16 = uVar15;
            if (0x19 < *pbStack_128 - 0x41) {
              uVar16 = 0;
            }
            if ((uVar16 | *pbStack_128) != 0x77) goto LAB_02183874;
            if (0x19 < pbStack_128[1] - 0x41) {
              uVar15 = 0;
            }
            if ((uVar15 | pbStack_128[1]) != 0x61) goto LAB_02183874;
            uVar16 = 0x20;
            if (0x19 < pbStack_128[2] - 0x41) {
              uVar16 = 0;
            }
            if (((uVar16 | pbStack_128[2]) != 0x76) || (pbStack_138 == (byte *)0x0))
            goto LAB_02183874;
                    /* try { // try from 0218383c to 02183853 has its CatchHandler @ 02183b0c */
            <alloc::string::String_as_core::clone::Clone>::clone
                      ((__fn *)&local_f0,__child_stack,(int)param_3,__arg,&local_a0);
            iVar5 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_190,&local_a0);
            if (iVar5 == 0) {
              local_90 = pbStack_e0;
              pbStack_98 = pbStack_e8;
              local_a0 = local_f0;
              uStack_80 = uStack_110;
              pvStack_88 = pvStack_118;
              local_78 = local_108;
              if (lVar12 == local_1a8) {
                    /* try { // try from 021838dc to 021838e3 has its CatchHandler @ 02183af4 */
                alloc::raw_vec::RawVec<T,A>::grow_one(&local_1a8);
                local_1c8 = lStack_1a0;
              }
              puVar8 = (undefined8 *)(local_1c8 + lVar12 * 0x30);
              lVar12 = lVar12 + 1;
              puVar8[3] = pvStack_88;
              puVar8[2] = local_90;
              puVar8[5] = local_78;
              puVar8[4] = uStack_80;
              puVar8[1] = pbStack_98;
              *puVar8 = local_a0;
              local_198 = lVar12;
            }
            else if (pbVar10 != (byte *)0x0) {
              param_3 = 1;
              __rustc::__rust_dealloc(pbStack_e8,pbVar10);
            }
            if (local_d8 != (byte *)0x0) {
              param_3 = 1;
              __rustc::__rust_dealloc(pbStack_d0);
            }
            iVar2 = 0;
            if (pvStack_c0 != (void *)0x0) {
              iVar2 = iVar5;
            }
            __child_stack = pvStack_c0;
            if (iVar2 == 1) goto LAB_02183760;
          }
          else {
LAB_02183874:
            if (pbVar10 != (byte *)0x0) {
              param_3 = 1;
              __rustc::__rust_dealloc(local_140,pbVar10);
            }
            if (local_d8 != (byte *)0x0) {
              param_3 = 1;
              __rustc::__rust_dealloc(pbStack_d0);
            }
            if (pvStack_c0 == (void *)0x0) {
              __child_stack = (void *)0x0;
            }
            else {
LAB_02183760:
              param_3 = 1;
              __rustc::__rust_dealloc(local_b8);
              __child_stack = extraout_x1;
            }
          }
          pbVar1 = pbVar13;
          pbVar4 = pbVar9;
        } while (pbVar13 != pbVar9);
      }
                    /* try { // try from 021839d8 to 021839df has its CatchHandler @ 02183b6c */
      local_158 = pbVar4;
      _<alloc::vec::into_iter::IntoIter<T,A>as_core::ops::drop::Drop>::drop(&local_160);
      if (lVar12 == 0) {
        *param_1 = -0x8000000000000000;
        if (local_1a8 != 0) {
          __rustc::__rust_dealloc(local_1c8,local_1a8 * 0x30,8);
        }
      }
      else {
        param_1[1] = lStack_1a0;
        *param_1 = local_1a8;
        param_1[2] = local_198;
      }
      lVar12 = lStack_188;
      if (lStack_188 == 0) {
        return;
      }
      if (local_178 != 0) {
        plVar11 = local_190 + 1;
        lVar17 = *local_190;
        uVar14 = CONCAT17(-(-1 < lVar17),
                          CONCAT16(-(-1 < (char)((ulong)lVar17 >> 0x30)),
                                   CONCAT15(-(-1 < (char)((ulong)lVar17 >> 0x28)),
                                            CONCAT14(-(-1 < (char)((ulong)lVar17 >> 0x20)),
                                                     CONCAT13(-(-1 < (char)((ulong)lVar17 >> 0x18)),
                                                              CONCAT12(-(-1 < (char)((ulong)lVar17
                                                                                    >> 0x10)),
                                                                       CONCAT11(-(-1 < (char)((ulong
                                                  )lVar17 >> 8)),-(-1 < (char)lVar17)))))))) &
                 0x8080808080808080;
        plVar6 = local_190;
        lVar17 = local_178;
        do {
          while (uVar14 == 0) {
            lVar18 = *plVar11;
            plVar6 = plVar6 + -0x18;
            plVar11 = plVar11 + 1;
            uVar14 = CONCAT17(-(-1 < lVar18),
                              CONCAT16(-(-1 < (char)((ulong)lVar18 >> 0x30)),
                                       CONCAT15(-(-1 < (char)((ulong)lVar18 >> 0x28)),
                                                CONCAT14(-(-1 < (char)((ulong)lVar18 >> 0x20)),
                                                         CONCAT13(-(-1 < (char)((ulong)lVar18 >>
                                                                               0x18)),
                                                                  CONCAT12(-(-1 < (char)((ulong)
                                                  lVar18 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)lVar18 >> 8)),
                                                           -(-1 < (char)lVar18)))))))) &
                     0x8080808080808080;
          }
          uVar3 = (uVar14 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar14 >> 7 & 0xff00ff00ff00ff) << 8;
          uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
          iVar5 = (int)((ulong)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) >> 3);
          if (plVar6[(long)-iVar5 * 3 + -3] != 0) {
            __rustc::__rust_dealloc(plVar6[(long)-iVar5 * 3 + -2],plVar6[(long)-iVar5 * 3 + -3],1);
          }
          lVar17 = lVar17 + -1;
          uVar14 = uVar14 - 1 & uVar14;
        } while (lVar17 != 0);
      }
      lVar17 = lVar12 * 0x19 + 0x21;
      if (lVar17 == 0) {
        return;
      }
      __rustc::__rust_dealloc(local_190 + lVar12 * -3 + -3,lVar17,8);
      return;
    }
  }
  else {
    lVar12 = ((ulong)local_140 & 0xffffffff) - 8;
    if ((uint)local_140 < 9) {
      lVar12 = 0;
    }
    if (lVar12 == 0) {
      core::ptr::drop_in_place<cridecoder::acb::extractor::ExtractError>(&local_140);
    }
    else {
      if (lVar12 == 1) {
        pbVar1 = pbStack_138 + 0x7ffffffffffffff8;
        if (pbStack_138 < (byte *)0x8000000000000008) {
          pbVar1 = (byte *)0x1;
        }
        if (pbVar1 == (byte *)0x1) {
          if (0 < (long)pbStack_138) {
            __rustc::__rust_dealloc(pbStack_130,pbStack_138,1);
          }
          goto LAB_0218399c;
        }
        if (pbVar1 != (byte *)0x0) goto LAB_0218399c;
        ppbVar7 = &pbStack_130;
      }
      else {
        ppbVar7 = &pbStack_138;
      }
      core::ptr::drop_in_place<std::io::error::Error>(ppbVar7);
    }
  }
LAB_0218399c:
  *param_1 = -0x8000000000000000;
  return;
}

