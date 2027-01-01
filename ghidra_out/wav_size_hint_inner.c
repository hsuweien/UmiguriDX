/* wav_size_hint_inner @ 02183bc8 size=808 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::wav_size_hint_inner */

undefined1  [16] __rustcall
umiguri_lib::option::audio::wav_size_hint_inner(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  long unaff_x21;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  long local_230;
  long local_228;
  long lStack_220;
  long local_218;
  undefined8 uStack_210;
  long local_208;
  undefined8 uStack_200;
  ulong local_1f8;
  ulong uStack_1f0;
  ulong local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_148;
  long local_140;
  long lStack_138;
  long local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  std::fs::read::inner(&local_230);
  if (local_230 == -0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(&local_228);
  }
  else {
    local_148 = local_230;
    lStack_138 = lStack_220;
    local_140 = local_228;
    local_130 = 0;
    cridecoder::acb::extractor::extract_acb_to_memory(&local_230,&local_148,param_1,param_2);
    lVar12 = local_218;
    lVar3 = lStack_220;
    lVar2 = local_228;
    if ((int)local_230 == 9) {
      if (local_228 != -0x8000000000000000) {
                    /* try { // try from 02183c70 to 02183c73 has its CatchHandler @ 02183f0c */
        auVar15 = hca_key();
        lVar11 = auVar15._0_8_;
        if (lVar12 == 0) {
          uVar10 = 0;
        }
        else {
          plVar14 = (long *)(lVar3 + 0x28);
          lVar4 = lVar12 * 0x50;
          do {
            if ((plVar14[-3] != 0) && (*plVar14 == 3)) {
              pbVar9 = (byte *)plVar14[-1];
              if (*(short *)pbVar9 == 0x6368 && pbVar9[2] == 0x61) {
                    /* try { // try from 02183d88 to 02183dab has its CatchHandler @ 02183f0c */
                cridecoder::hca::hca_file::HcaDecoder<R>::from_reader(&local_148,plVar14 + 1,0);
                if (local_148 != 2) {
                  local_230 = local_148;
                  uStack_180 = uStack_98;
                  local_188 = local_a0;
                  uStack_170 = uStack_88;
                  local_178 = local_90;
                  uStack_160 = uStack_78;
                  local_168 = local_80;
                  uStack_150 = uStack_68;
                  local_158 = local_70;
                  uStack_1c0 = uStack_d8;
                  local_1c8 = local_e0;
                  uStack_1b0 = uStack_c8;
                  local_1b8 = local_d0;
                  uStack_1a0 = uStack_b8;
                  local_1a8 = local_c0;
                  uStack_190 = uStack_a8;
                  local_198 = local_b0;
                  uStack_200 = uStack_118;
                  local_208 = local_120;
                  uStack_1f0 = uStack_108;
                  local_1f8 = local_110;
                  uStack_1e0 = uStack_f8;
                  local_1e8 = local_100;
                  uStack_1d0 = uStack_e8;
                  local_1d8 = local_f0;
                  lStack_220 = lStack_138;
                  local_228 = local_140;
                  uStack_210 = uStack_128;
                  local_218 = local_130;
                  if ((auVar15 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    uVar1 = *(ushort *)((long)plVar14 + 0x24);
                    uVar6 = 0x10001 - (ulong)uVar1 | (ulong)uVar1 << 0x10;
                    if (uVar1 == 0) {
                      uVar6 = 1;
                    }
                    /* try { // try from 02183e9c to 02183e9f has its CatchHandler @ 02183ef0 */
                    cridecoder::hca::decoder::ClHca::set_key(uStack_88,uVar6 * auVar15._8_8_);
                  }
                  uVar5 = local_208 * (uStack_1f0 >> 0x20);
                  uVar6 = 0;
                  if ((local_1e8 & 0xffffffff) <= uVar5) {
                    uVar6 = uVar5 - (local_1e8 & 0xffffffff);
                  }
                  lVar4 = 0;
                  if (local_1e8 >> 0x20 <= uVar6) {
                    lVar4 = uVar6 - (local_1e8 >> 0x20);
                  }
                  lVar11 = 0x70;
                  if ((char)uStack_1d0 == '\0') {
                    lVar11 = 0x2c;
                  }
                  lVar11 = lVar11 + lVar4 * (local_1f8 >> 0x20) * 2;
                  core::ptr::
                  drop_in_place<cridecoder::hca::hca_file::HcaDecoder<std::io::cursor::Cursor<&alloc::vec::Vec<u8>>>>
                            (&local_230);
LAB_02183ee8:
                  uVar10 = 1;
                  goto LAB_02183db0;
                }
                core::ptr::
                drop_in_place<core::result::Result<cridecoder::hca::hca_file::HcaDecoder<std::io::cursor::Cursor<&alloc::vec::Vec<u8>>>,cridecoder::hca::hca_file::HcaDecoderError>>
                          (&local_148);
                break;
              }
              uVar7 = 0x20;
              uVar8 = uVar7;
              if (0x19 < *pbVar9 - 0x41) {
                uVar8 = 0;
              }
              if ((uVar8 | *pbVar9) == 0x77) {
                if (0x19 < pbVar9[1] - 0x41) {
                  uVar7 = 0;
                }
                if ((uVar7 | pbVar9[1]) == 0x61) {
                  uVar8 = 0x20;
                  if (0x19 < pbVar9[2] - 0x41) {
                    uVar8 = 0;
                  }
                  if ((uVar8 | pbVar9[2]) == 0x76) {
                    lVar11 = plVar14[3];
                    goto LAB_02183ee8;
                  }
                }
              }
            }
            lVar4 = lVar4 + -0x50;
            plVar14 = plVar14 + 10;
          } while (lVar4 != 0);
          uVar10 = 0;
LAB_02183db0:
          puVar13 = (undefined8 *)(lVar3 + 0x20);
          do {
            if (puVar13[-4] != 0) {
              __rustc::__rust_dealloc(puVar13[-3],puVar13[-4],1);
            }
            if (puVar13[-1] != 0) {
              __rustc::__rust_dealloc(*puVar13,puVar13[-1],1);
            }
            if (puVar13[2] != 0) {
              __rustc::__rust_dealloc(puVar13[3],puVar13[2],1);
            }
            lVar12 = lVar12 + -1;
            puVar13 = puVar13 + 10;
            unaff_x21 = lVar11;
          } while (lVar12 != 0);
        }
        if (lVar2 != 0) {
          __rustc::__rust_dealloc(lVar3,lVar2 * 0x50,8);
        }
        goto LAB_02183d40;
      }
    }
    else {
      core::ptr::drop_in_place<cridecoder::acb::extractor::ExtractError>(&local_230);
    }
  }
  uVar10 = 0;
LAB_02183d40:
  auVar15._8_8_ = unaff_x21;
  auVar15._0_8_ = uVar10;
  return auVar15;
}

