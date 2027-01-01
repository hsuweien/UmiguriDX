/* read_preview @ 021826ac size=1872 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::read_preview */

void __rustcall umiguri_lib::option::audio::read_preview(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  char *pcVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  byte bVar21;
  undefined8 uVar22;
  long local_2f8;
  undefined **local_2f0;
  undefined **ppuStack_2e8;
  ulong uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined **ppuStack_2c8;
  undefined **local_2c0;
  ulong uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  long local_270;
  undefined **local_268;
  undefined **ppuStack_260;
  ulong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined **ppuStack_240;
  undefined **local_238;
  ulong uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  long local_1e8;
  undefined **local_1e0;
  undefined **ppuStack_1d8;
  ulong local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined **ppuStack_1b8;
  undefined **local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  uint local_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  uint local_170;
  ushort uStack_16c;
  undefined2 uStack_16a;
  ushort uStack_168;
  ushort uStack_166;
  undefined4 uStack_164;
  uint *local_160;
  ulong uStack_158;
  ulong local_150;
  long local_148;
  undefined **local_140;
  undefined **ppuStack_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined **ppuStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  std::fs::read::inner(&local_1e8);
  if (local_1e8 == -0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(&local_1e0);
    *param_1 = 0;
  }
  else {
    local_270 = local_1e8;
    ppuStack_260 = ppuStack_1d8;
    local_268 = local_1e0;
    local_258 = 0;
    cridecoder::acb::utf::UtfTable::new(&local_1e8,&local_270);
    if (local_1e8 == -0x8000000000000000) {
      uVar17 = (ulong)local_1e0 ^ 0x8000000000000000;
      if (-1 < (long)local_1e0) {
        uVar17 = 8;
      }
      if (6 < uVar17 - 1) {
        if (uVar17 == 0) {
          core::ptr::drop_in_place<std::io::error::Error>(&ppuStack_1d8);
        }
        else if (local_1e0 != (undefined **)0x0) {
          __rustc::__rust_dealloc(ppuStack_1d8,local_1e0,1);
          *param_1 = 0;
          return;
        }
      }
      *param_1 = 0;
    }
    else {
      local_2f8 = local_1e8;
      uStack_2a8 = uStack_198;
      local_2b0 = local_1a0;
      uStack_298 = uStack_188;
      uStack_2a0 = local_190;
      uStack_2b8 = uStack_1a8;
      local_2c0 = local_1b0;
      ppuStack_2e8 = ppuStack_1d8;
      local_2f0 = local_1e0;
      uStack_2d8 = uStack_1c8;
      uStack_2e0 = local_1d0;
      ppuStack_2c8 = ppuStack_1b8;
      local_2d0 = local_1c0;
      if ((uStack_1a8 != 0) && (local_1b0[3] != (undefined *)0x0)) {
        puVar3 = *local_1b0;
        puVar4 = local_1b0[1];
        lVar18 = 0;
        uVar19 = (ulong)puVar4 & 0x2d25a76251bd14d1;
        uVar22 = *(undefined8 *)(puVar3 + uVar19);
        uVar17 = CONCAT17(-((char)((ulong)uVar22 >> 0x38) == '\x16'),
                          CONCAT16(-((char)((ulong)uVar22 >> 0x30) == '\x16'),
                                   CONCAT15(-((char)((ulong)uVar22 >> 0x28) == '\x16'),
                                            CONCAT14(-((char)((ulong)uVar22 >> 0x20) == '\x16'),
                                                     CONCAT13(-((char)((ulong)uVar22 >> 0x18) ==
                                                               '\x16'),CONCAT12(-((char)((ulong)
                                                  uVar22 >> 0x10) == '\x16'),
                                                  CONCAT11(-((char)((ulong)uVar22 >> 8) == '\x16'),
                                                           -((char)uVar22 == '\x16')))))))) &
                 0x8080808080808080;
        while( true ) {
          while (uVar17 == 0) {
            bVar21 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar22 >> 0x38) == -1),
                                         CONCAT16(-((char)((ulong)uVar22 >> 0x30) == -1),
                                                  CONCAT15(-((char)((ulong)uVar22 >> 0x28) == -1),
                                                           CONCAT14(-((char)((ulong)uVar22 >> 0x20)
                                                                     == -1),CONCAT13(-((char)((ulong
                                                  )uVar22 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar22 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar22 >> 8) ==
                                                                     -1),-((char)uVar22 == -1)))))))
                                        ),1);
            if ((bVar21 & 1) != 0) goto LAB_02182a14;
            lVar18 = lVar18 + 8;
            uVar19 = uVar19 + lVar18 & (ulong)puVar4;
            uVar22 = *(undefined8 *)(puVar3 + uVar19);
            uVar17 = CONCAT17(-((char)((ulong)uVar22 >> 0x38) == '\x16'),
                              CONCAT16(-((char)((ulong)uVar22 >> 0x30) == '\x16'),
                                       CONCAT15(-((char)((ulong)uVar22 >> 0x28) == '\x16'),
                                                CONCAT14(-((char)((ulong)uVar22 >> 0x20) == '\x16'),
                                                         CONCAT13(-((char)((ulong)uVar22 >> 0x18) ==
                                                                   '\x16'),CONCAT12(-((char)((ulong)
                                                  uVar22 >> 0x10) == '\x16'),
                                                  CONCAT11(-((char)((ulong)uVar22 >> 8) == '\x16'),
                                                           -((char)uVar22 == '\x16')))))))) &
                     0x8080808080808080;
          }
          uVar20 = (uVar17 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar17 >> 7 & 0xff00ff00ff00ff) << 8;
          uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
          uVar20 = uVar19 + ((ulong)LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20) >> 3) & (ulong)puVar4;
          if ((*(long *)(puVar3 + uVar20 * -0x38 + -0x28) == 0xf) &&
             (**(long **)(puVar3 + uVar20 * -0x38 + -0x30) == 0x6576456b63617254 &&
              *(long *)((long)*(long **)(puVar3 + uVar20 * -0x38 + -0x30) + 7) == 0x656c626154746e65
             )) break;
          uVar17 = uVar17 - 1 & uVar17;
        }
        if (puVar3[uVar20 * -0x38 + -0x20] == '\t') {
          local_160 = *(uint **)(puVar3 + uVar20 * -0x38 + -0x10);
          uStack_158 = *(ulong *)(puVar3 + uVar20 * -0x38 + -8);
          local_150 = 0;
          if (uStack_158 < 4) goto LAB_021829a0;
          uVar16 = *local_160;
          local_150 = 4;
          if (uVar16 != 0x46545540) {
            local_1e0 = (undefined **)0x8000000000000001;
            uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
LAB_021829e8:
            ppuStack_1d8 = (undefined **)CONCAT44(ppuStack_1d8._4_4_,uVar16);
            goto LAB_021829f0;
          }
          local_150 = uStack_158;
          if (uStack_158 < 8) {
LAB_021829a0:
            local_b8 = &anon_b91e97ec0de7d10a78122f6d5f1ef67e_4_llvm_1965976374053407252;
LAB_021829ac:
            local_1e0 = (undefined **)0x8000000000000000;
            ppuStack_1d8 = local_b8;
LAB_021829f0:
            local_1e8 = -0x8000000000000000;
          }
          else {
            if (((uStack_158 & 0xfffffffffffffffe) == 8) ||
               ((uStack_158 & 0xfffffffffffffffe) == 10)) goto LAB_021829a0;
            uVar17 = uStack_158;
            if (0xb < uStack_158) {
              uVar17 = 0xc;
            }
            if (uStack_158 - uVar17 < 4) goto LAB_021829a0;
            uVar19 = uStack_158;
            if (0xf < uStack_158) {
              uVar19 = 0x10;
            }
            if (uStack_158 - uVar19 < 4) goto LAB_021829a0;
            uVar20 = uStack_158;
            if (0x13 < uStack_158) {
              uVar20 = 0x14;
            }
            if (uStack_158 - uVar20 < 4) goto LAB_021829a0;
            uVar1 = uStack_158;
            if (0x17 < uStack_158) {
              uVar1 = 0x18;
            }
            if (uStack_158 - uVar1 < 2) goto LAB_021829a0;
            uVar6 = *(ushort *)((long)local_160 + uVar1);
            uVar1 = uStack_158;
            if (0x19 < uStack_158) {
              uVar1 = 0x1a;
            }
            if (uStack_158 - uVar1 < 2) goto LAB_021829a0;
            uVar2 = uStack_158;
            if (0x1b < uStack_158) {
              uVar2 = 0x1c;
            }
            if (uStack_158 - uVar2 < 4) goto LAB_021829a0;
            uVar11 = (ushort)local_160[2] >> 8 | (ushort)local_160[2] << 8;
            uVar7 = *(ushort *)((long)local_160 + uVar1);
            uVar5 = *(uint *)((long)local_160 + uVar2);
            local_150 = 0x20;
            if (1 < uVar11) {
              ppuStack_1d8 = (undefined **)CONCAT62(ppuStack_1d8._2_6_,uVar11);
              local_1e0 = (undefined **)0x8000000000000005;
              goto LAB_021829f0;
            }
            if (uVar6 == 0) {
              local_1e0 = (undefined **)0x8000000000000002;
              goto LAB_021829f0;
            }
            uVar12 = (uint)(*(ushort *)((long)local_160 + 10) >> 8) |
                     (*(ushort *)((long)local_160 + 10) & 0xff00ff) << 8;
            uVar16 = uVar12 - 0x18;
            if (uVar16 >> 0xf != 0) {
              local_1e0 = (undefined **)0x8000000000000003;
              goto LAB_021829e8;
            }
            uVar16 = (local_160[1] & 0xff00ff00) >> 8 | (local_160[1] & 0xff00ff) << 8;
            uVar8 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar16 = uVar8 + 8;
            if ((uVar16 < uVar12 + 8) ||
               (uVar9 = (*(uint *)((long)local_160 + uVar17) & 0xff00ff00) >> 8 |
                        (*(uint *)((long)local_160 + uVar17) & 0xff00ff) << 8,
               uVar9 = uVar9 >> 0x10 | uVar9 << 0x10, uVar16 < uVar9 + 8)) {
LAB_02182b4c:
              local_1e0 = (undefined **)0x8000000000000004;
              goto LAB_021829f0;
            }
            uVar10 = (*(uint *)((long)local_160 + uVar19) & 0xff00ff00) >> 8 |
                     (*(uint *)((long)local_160 + uVar19) & 0xff00ff) << 8;
            uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
            if (uVar16 < uVar10 + 8) goto LAB_02182b4c;
            uVar16 = (*(uint *)((long)local_160 + uVar20) & 0xff00ff00) >> 8 |
                     (*(uint *)((long)local_160 + uVar20) & 0xff00ff) << 8;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
            cridecoder::reader::Reader<R>::read_string0_at
                      (&local_c0,&local_160,(ulong)uVar16 + (ulong)(uVar9 + 8));
            ppuVar14 = ppuStack_b0;
            ppuVar13 = local_b8;
            lVar18 = local_c0;
            if (local_c0 == -0x8000000000000000) goto LAB_021829ac;
            uVar6 = uVar6 >> 8 | uVar6 << 8;
                    /* try { // try from 02182b6c to 02182b8b has its CatchHandler @ 02182e28 */
            cridecoder::acb::utf::UtfTable::parse_schema
                      (&local_c0,&local_160,uVar6,uVar9 + 8,uVar10 + 8);
            if (local_c0 == -0x8000000000000000) {
              local_1e8 = -0x8000000000000000;
              ppuStack_1d8 = ppuStack_b0;
              local_1e0 = local_b8;
              local_1d0 = local_a8;
            }
            else {
              ppuStack_138 = ppuStack_b0;
              local_140 = local_b8;
              uVar7 = uVar7 >> 8 | uVar7 << 8;
              uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
              uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
              uStack_108 = uStack_88;
              local_110 = local_90;
              ppuStack_e8 = ppuStack_b0;
              local_f0 = local_b8;
              uStack_d8 = uStack_a0;
              local_e0 = local_a8;
              local_d0 = local_98;
              uStack_f8 = uStack_78;
              local_100 = uStack_80;
              local_120 = local_98;
              local_148 = local_c0;
              uStack_128 = uStack_a0;
              local_130 = local_a8;
                    /* try { // try from 02182c00 to 02182c2b has its CatchHandler @ 02182e04 */
              cridecoder::acb::utf::UtfTable::read_rows
                        (&local_c0,&local_160,uVar5,uVar7,local_b8,ppuStack_b0,&local_110,uVar12 + 8
                         ,uVar9 + 8,uVar10 + 8);
              local_e0 = local_a8;
              ppuStack_e8 = ppuStack_b0;
              local_f0 = local_b8;
              if (local_c0 != 1) {
                local_1b0 = ppuStack_b0;
                ppuStack_1b8 = local_b8;
                uStack_1a8 = local_a8;
                uStack_198 = uStack_108;
                local_1a0 = local_110;
                local_1c0 = local_120;
                uStack_1c8 = uStack_128;
                local_1d0 = local_130;
                local_1e0 = ppuVar13;
                ppuStack_1d8 = ppuVar14;
                uStack_188 = uStack_f8;
                local_190 = local_100;
                uStack_16a = (undefined2)uVar12;
                local_180 = uVar8;
                uStack_17c = uVar9;
                uStack_178 = uVar10;
                uStack_174 = uVar16;
                local_170 = uVar5;
                uStack_16c = uVar11;
                uStack_168 = uVar6;
                uStack_166 = uVar7;
                core::ptr::drop_in_place<alloc::vec::Vec<cridecoder::acb::utf::ColumnSchema>>
                          (&local_148);
                uStack_220 = uStack_198;
                local_228 = local_1a0;
                uStack_200 = CONCAT44(uStack_174,uStack_178);
                local_208 = CONCAT44(uStack_17c,local_180);
                uStack_210 = uStack_188;
                local_218 = local_190;
                uStack_1f0 = CONCAT44(uStack_164,CONCAT22(uStack_166,uStack_168));
                local_1f8 = CONCAT26(uStack_16a,CONCAT24(uStack_16c,local_170));
                uStack_230 = uStack_1a8;
                local_238 = local_1b0;
                ppuStack_260 = ppuStack_1d8;
                local_268 = local_1e0;
                uStack_250 = uStack_1c8;
                local_258 = local_1d0;
                ppuStack_240 = ppuStack_1b8;
                local_248 = local_1c0;
                local_270 = lVar18;
                if ((((1 < uStack_1a8) &&
                     (pcVar15 = (char *)hashbrown::map::HashMap<K,V,S,A>::get(local_1b0 + 4),
                     pcVar15 != (char *)0x0)) && (*pcVar15 == '\t')) &&
                   (0x14 < *(ulong *)(pcVar15 + 0x18))) {
                  uVar16 = *(uint *)(*(long *)(pcVar15 + 0x10) + 3);
                  uVar5 = *(uint *)(*(long *)(pcVar15 + 0x10) + 0x11);
                  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
                  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                  uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
                  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                  if (uVar16 < uVar5) {
                    *param_1 = 1;
                    param_1[2] = (double)uVar5 / 1000.0;
                    param_1[1] = (double)uVar16 / 1000.0;
                    /* try { // try from 02182de0 to 02182df7 has its CatchHandler @ 02182e48 */
                    core::ptr::drop_in_place<cridecoder::acb::utf::UtfTable>(&local_270);
                    goto LAB_02182a18;
                  }
                }
                *param_1 = 0;
                core::ptr::drop_in_place<cridecoder::acb::utf::UtfTable>(&local_270);
                goto LAB_02182a18;
              }
              local_1e8 = -0x8000000000000000;
              ppuStack_1d8 = ppuStack_b0;
              local_1e0 = local_b8;
              local_1d0 = local_a8;
                    /* try { // try from 02182c68 to 02182c6f has its CatchHandler @ 02182dfc */
              _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(&local_110);
              core::ptr::drop_in_place<alloc::vec::Vec<alloc::string::String>>(&local_130);
              core::ptr::drop_in_place<alloc::vec::Vec<cridecoder::acb::utf::ColumnSchema>>
                        (&local_148);
            }
            if (lVar18 != 0) {
              __rustc::__rust_dealloc(ppuVar13,lVar18,1);
            }
          }
          uVar17 = (ulong)local_1e0 ^ 0x8000000000000000;
          if (-1 < (long)local_1e0) {
            uVar17 = 8;
          }
          if (6 < uVar17 - 1) {
            if (uVar17 == 0) {
                    /* try { // try from 02182a48 to 02182b2b has its CatchHandler @ 02182e48 */
              core::ptr::drop_in_place<std::io::error::Error>(&ppuStack_1d8);
            }
            else if (local_1e0 != (undefined **)0x0) {
              __rustc::__rust_dealloc(ppuStack_1d8,local_1e0,1);
            }
          }
        }
      }
LAB_02182a14:
      *param_1 = 0;
LAB_02182a18:
      core::ptr::drop_in_place<cridecoder::acb::utf::UtfTable>(&local_2f8);
    }
  }
  return;
}

