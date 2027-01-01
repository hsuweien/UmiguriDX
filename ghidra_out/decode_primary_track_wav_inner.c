/* decode_primary_track_wav_inner @ 02184524 size=932 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::decode_primary_track_wav_inner */

ulong __rustcall
umiguri_lib::option::audio::decode_primary_track_wav_inner
          (long *param_1,undefined8 param_2,int param_3,undefined8 param_4,void *param_5)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  ulong local_250;
  long local_248;
  long lStack_240;
  long local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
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
  ulong local_168;
  long local_160;
  long lStack_158;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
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
  long local_80;
  long lStack_78;
  long local_70;
  
  std::fs::read::inner(&local_250);
  if (local_250 == 0x8000000000000000) {
    uVar5 = core::ptr::drop_in_place<std::io::error::Error>(&local_248);
    *param_1 = -0x8000000000000000;
  }
  else {
    local_168 = local_250;
    lStack_158 = lStack_240;
    local_160 = local_248;
    local_150 = 0;
    uVar5 = cridecoder::acb::extractor::extract_acb_to_memory(&local_250,&local_168,param_2);
    lVar10 = local_238;
    lVar3 = lStack_240;
    lVar2 = local_248;
    if ((int)local_250 == 9) {
      lStack_78 = local_238;
      local_80 = lStack_240;
      if (local_248 != -0x8000000000000000) {
                    /* try { // try from 021845d8 to 0218469b has its CatchHandler @ 02184900 */
        auVar12 = hca_key();
        uVar5 = auVar12._0_8_;
        if (lVar10 != 0) {
          plVar11 = (long *)(lVar3 + 0x28);
          lVar6 = lVar10 * 0x50;
          do {
            if ((plVar11[-3] != 0) && (*plVar11 == 3)) {
              pbVar8 = (byte *)plVar11[-1];
              if (*(short *)pbVar8 == 0x6368 && pbVar8[2] == 0x61) {
                    /* try { // try from 021846d0 to 021846f3 has its CatchHandler @ 02184900 */
                cridecoder::hca::hca_file::HcaDecoder<R>::from_reader(&local_168,plVar11 + 1,0);
                if (local_168 != 2) {
                  local_250 = local_168;
                  uStack_1a0 = uStack_b8;
                  local_1a8 = local_c0;
                  uStack_190 = uStack_a8;
                  local_198 = local_b0;
                  uStack_180 = uStack_98;
                  local_188 = local_a0;
                  uStack_170 = uStack_88;
                  local_178 = local_90;
                  uStack_1e0 = uStack_f8;
                  local_1e8 = local_100;
                  uStack_1d0 = uStack_e8;
                  local_1d8 = local_f0;
                  uStack_1c0 = uStack_d8;
                  local_1c8 = local_e0;
                  uStack_1b0 = uStack_c8;
                  local_1b8 = local_d0;
                  uStack_220 = uStack_138;
                  local_228 = local_140;
                  uStack_210 = uStack_128;
                  local_218 = local_130;
                  uStack_200 = uStack_118;
                  local_208 = local_120;
                  uStack_1f0 = uStack_108;
                  local_1f8 = local_110;
                  lStack_240 = lStack_158;
                  local_248 = local_160;
                  uStack_230 = uStack_148;
                  local_238 = local_150;
                  if ((auVar12 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    uVar1 = *(ushort *)((long)plVar11 + 0x24);
                    uVar5 = 0x10001 - (ulong)uVar1 | (ulong)uVar1 << 0x10;
                    if (uVar1 == 0) {
                      uVar5 = 1;
                    }
                    /* try { // try from 021847ec to 021847ef has its CatchHandler @ 021848c8 */
                    cridecoder::hca::decoder::ClHca::set_key(uStack_a8,uVar5 * (long)auVar12._8_8_);
                  }
                  local_70 = 0;
                  local_80 = 0;
                  lStack_78 = 1;
                    /* try { // try from 021847fc to 0218486b has its CatchHandler @ 021848d0 */
                  cridecoder::hca::hca_file::HcaDecoder<R>::decode_to_wav_parallel
                            (&local_168,&local_250,&local_80,4);
                  if (local_168 == 0x800000000000000d) {
                    param_1[1] = lStack_78;
                    *param_1 = local_80;
                    param_1[2] = local_70;
                  }
                  else {
                    lVar6 = local_168 + 0x7ffffffffffffff8;
                    if (local_168 < 0x8000000000000008) {
                      lVar6 = 1;
                    }
                    if (lVar6 == 1) {
                      if (0 < (long)local_168) {
                        __rustc::__rust_dealloc(local_160,local_168,1);
                      }
                    }
                    else if (lVar6 == 0) {
                      core::ptr::drop_in_place<std::io::error::Error>(&local_160);
                    }
                    *param_1 = -0x8000000000000000;
                    if (local_80 != 0) {
                      __rustc::__rust_dealloc(lStack_78,local_80,1);
                    }
                  }
                  uVar5 = core::ptr::
                          drop_in_place<cridecoder::hca::hca_file::HcaDecoder<std::io::cursor::Cursor<&alloc::vec::Vec<u8>>>>
                                    (&local_250);
                  goto joined_r0x021848a8;
                }
                uVar5 = core::ptr::
                        drop_in_place<core::result::Result<cridecoder::hca::hca_file::HcaDecoder<std::io::cursor::Cursor<&alloc::vec::Vec<u8>>>,cridecoder::hca::hca_file::HcaDecoderError>>
                                  (&local_168);
                break;
              }
              uVar7 = 0x20;
              uVar4 = uVar7;
              if (0x19 < *pbVar8 - 0x41) {
                uVar4 = 0;
              }
              if ((uVar4 | *pbVar8) == 0x77) {
                if (0x19 < pbVar8[1] - 0x41) {
                  uVar7 = 0;
                }
                if ((uVar7 | pbVar8[1]) == 0x61) {
                  uVar4 = 0x20;
                  if (0x19 < pbVar8[2] - 0x41) {
                    uVar4 = 0;
                  }
                  if ((uVar4 | pbVar8[2]) == 0x76) {
                    uVar4 = _<alloc::vec::Vec<T,A>as_core::clone::Clone>::clone
                                      ((__fn *)(plVar11 + 1),auVar12._8_8_,param_3,param_5,param_1);
                    uVar5 = (ulong)uVar4;
                    goto joined_r0x021848a8;
                  }
                }
              }
            }
            lVar6 = lVar6 + -0x50;
            plVar11 = plVar11 + 10;
          } while (lVar6 != 0);
        }
        *param_1 = -0x8000000000000000;
joined_r0x021848a8:
        if (lVar10 != 0) {
          puVar9 = (undefined8 *)(lVar3 + 0x20);
          do {
            if (puVar9[-4] != 0) {
              uVar5 = __rustc::__rust_dealloc(puVar9[-3],puVar9[-4],1);
            }
            if (puVar9[-1] != 0) {
              uVar5 = __rustc::__rust_dealloc(*puVar9,puVar9[-1],1);
            }
            if (puVar9[2] != 0) {
              uVar5 = __rustc::__rust_dealloc(puVar9[3],puVar9[2],1);
            }
            lVar10 = lVar10 + -1;
            puVar9 = puVar9 + 10;
          } while (lVar10 != 0);
        }
        if (lVar2 == 0) {
          return uVar5;
        }
        uVar5 = __rustc::__rust_dealloc(lVar3,lVar2 * 0x50,8);
        return uVar5;
      }
    }
    else {
      uVar5 = core::ptr::drop_in_place<cridecoder::acb::extractor::ExtractError>(&local_250);
    }
    *param_1 = -0x8000000000000000;
  }
  return uVar5;
}

