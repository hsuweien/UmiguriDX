/* device_key @ 021e8bf0 size=488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::device_key */

void __rustcall
umiguri_lib::guard::device_key
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 ***pppuVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  ulong local_160;
  undefined1 **ppuStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong uStack_120;
  byte local_118;
  undefined7 uStack_117;
  long local_108;
  void *local_100;
  ulong uStack_f8;
  undefined1 *local_f0;
  code *pcStack_e8;
  undefined8 *local_e0;
  code *pcStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 local_88;
  undefined1 **local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong uStack_48;
  
  local_f0 = (undefined1 *)&local_1a0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_150 = 0;
  ppuStack_158 = (undefined1 **)0x0;
  local_118 = 0;
  pcStack_e8 = _<&T_as_core::fmt::Display>::fmt;
  local_e0 = &local_190;
  pcStack_d8 = _<&T_as_core::fmt::Display>::fmt;
  uStack_178 = DAT_001f2ba8._8_8_;
  local_180 = (undefined1 *)DAT_001f2ba8;
  uStack_168 = DAT_001f2bb8._8_8_;
  uStack_170 = (undefined8)DAT_001f2bb8;
  local_160 = 0;
  local_1a0 = param_2;
  uStack_198 = param_3;
  local_190 = param_4;
  uStack_188 = param_5;
  alloc::fmt::format::format_inner(&local_108,&DAT_001e098f,&local_f0);
  if (uStack_f8 < 0x40) {
    memcpy(&ppuStack_158,local_100,uStack_f8);
    local_118 = (byte)uStack_f8;
  }
  else {
    local_160 = uStack_f8 >> 6;
                    /* try { // try from 021e8d44 to 021e8d4f has its CatchHandler @ 021e8dd8 */
    sha2::sha256::compress256(&local_180,local_100);
    memcpy(&ppuStack_158,(void *)((long)local_100 + (uStack_f8 & 0x7fffffffffffffc0)),
           uStack_f8 & 0x3f);
    local_118 = (byte)(uStack_f8 & 0x3f);
  }
  if (local_108 != 0) {
    __rustc::__rust_dealloc(local_100,local_108,1);
  }
  local_88 = CONCAT71(uStack_117,local_118);
  pppuVar3 = (undefined1 ***)&uStack_c8;
  uStack_c8 = ppuStack_158;
  local_d0 = local_160;
  uStack_b8 = local_148;
  uStack_c0 = uStack_150;
  uStack_98 = local_128;
  local_a0 = uStack_130;
  local_90 = uStack_120;
  uVar1 = (ulong)local_118;
  uStack_a8 = local_138;
  local_b0 = uStack_140;
  uVar4 = local_160 << 9 | uVar1 << 3;
  *(undefined1 *)((long)pppuVar3 + uVar1) = 0x80;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  uVar4 = uVar4 >> 0x20 | uVar4 << 0x20;
  pcStack_e8 = (code *)uStack_178;
  local_f0 = local_180;
  pcStack_d8 = (code *)uStack_168;
  local_e0 = (undefined8 *)uStack_170;
  if ((local_118 == 0x3f) ||
     (memset((void *)((long)&uStack_c8 + uVar1 + 1),0,uVar1 ^ 0x3f), uVar2 = uVar4,
     (uVar1 ^ 0x38) < 8)) {
    sha2::sha256::compress256(&local_f0,pppuVar3,1);
    local_50 = 0;
    pppuVar3 = &local_80;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    pcStack_78 = (code *)0x0;
    local_80 = (undefined1 **)0x0;
    uVar2 = local_90;
    uStack_48 = uVar4;
  }
  local_90 = uVar2;
  sha2::sha256::compress256(&local_f0,pppuVar3,1);
  auVar5._8_8_ = pcStack_e8;
  auVar5._0_8_ = local_f0;
  auVar6._8_8_ = pcStack_d8;
  auVar6._0_8_ = local_e0;
  local_80 = &local_f0;
  pcStack_78 = generic_array::hex::_<impl_core::fmt::LowerHex_for_generic_array::GenericArray<u8,T>>
               ::fmt;
  auVar5 = NEON_rev32(auVar5,1);
  auVar6 = NEON_rev32(auVar6,1);
  pcStack_e8 = auVar5._8_8_;
  local_f0 = auVar5._0_8_;
  pcStack_d8 = auVar6._8_8_;
  local_e0 = auVar6._0_8_;
  alloc::fmt::format::format_inner
            (param_1,&anon_3fd3ab86cde7d2a90e010be6d5ec3474_678_llvm_15803544223294624043,&local_80)
  ;
  return;
}

