/* file_mtime @ 021ccb30 size=628 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::bundle::file_mtime */

long __rustcall umiguri_lib::bundle::file_mtime(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong local_238;
  long lStack_230;
  undefined8 local_228;
  long lStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  long local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  long lStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  long local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulong local_1c0;
  long alStack_1b8 [4];
  undefined8 uStack_198;
  long local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_158;
  undefined8 local_150;
  long local_140;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  auVar2 = option::signature_mtime();
  if (auVar2._0_8_ == 1) {
    return auVar2._8_8_;
  }
  paths::resolve_src(&local_238,param_1,param_2);
  if (local_238 != 8) {
    alStack_1b8[0] = lStack_230;
    local_1c0 = local_238;
    uStack_168 = uStack_1e0;
    local_170 = local_1e8;
    local_158 = uStack_1d0;
    local_160 = local_1d8;
    alStack_1b8[2] = lStack_220;
    alStack_1b8[1] = local_228;
    uStack_198 = uStack_210;
    alStack_1b8[3] = local_218;
    local_150 = local_1c8;
    lVar1 = local_238 - 2;
    uStack_188 = uStack_200;
    local_190 = local_208;
    local_178 = lStack_1f0;
    uStack_180 = local_1f8;
    if (lVar1 == 0) {
                    /* try { // try from 021ccbe0 to 021ccbeb has its CatchHandler @ 021ccda4 */
      std::sys::fs::metadata(&local_c8,local_228,lStack_220);
      if (((uint)local_c8 & 1) == 0) {
        uStack_f8 = uStack_70;
        local_100 = local_78;
        uStack_e8 = uStack_60;
        uStack_f0 = local_68;
        uStack_d8 = uStack_50;
        local_e0 = local_58;
        uStack_138 = uStack_b0;
        local_140 = uStack_b8;
        uStack_128 = uStack_a0;
        uStack_130 = uStack_a8;
        local_d0 = local_48;
        uStack_118 = uStack_90;
        local_120 = local_98;
        uStack_108 = uStack_80;
        uStack_110 = local_88;
      }
      if (lStack_230 != 0) {
        __rustc::__rust_dealloc(local_228,lStack_230,1);
      }
      if ((uint)local_c8 == 0) {
        local_c8 = local_c0;
        local_78 = uStack_f8;
        uStack_80 = local_100;
        local_68 = uStack_e8;
        uStack_70 = uStack_f0;
        local_58 = uStack_d8;
        uStack_60 = local_e0;
        uStack_50 = local_d0;
        uStack_b8 = uStack_138;
        local_c0 = local_140;
        uStack_a8 = uStack_128;
        uStack_b0 = uStack_130;
        local_98 = uStack_118;
        uStack_a0 = local_120;
        local_88 = uStack_108;
        uStack_90 = uStack_110;
        <std::fs::[o]::std::fs::Metadata>::modified(&local_140,&local_c8);
        if ((int)uStack_138 != 1000000000) {
          <std::time::[5]::std::time::SystemTime>::duration_since(&local_c8,&local_140,0,0);
          if ((local_c8 & 1) == 0) {
            return local_c0 * 1000 + (uStack_b8 & 0xffffffff) / 1000000;
          }
          return 0;
        }
        core::ptr::drop_in_place<std::io::error::Error>();
      }
      else {
        core::ptr::drop_in_place<std::io::error::Error>(local_c0);
      }
    }
    else {
      if (local_238 < 2) {
        lVar1 = 3;
      }
      if (lVar1 != 2) {
        if (lVar1 == 3) {
          if (lStack_220 != 0) {
            __rustc::__rust_dealloc(local_218,lStack_220,1);
          }
          if (local_190 != 0) {
            __rustc::__rust_dealloc(uStack_188,local_190,1);
          }
          if (local_178 != 0) {
            __rustc::__rust_dealloc(local_170,local_178,1);
          }
          if (local_160 == -0x8000000000000000) {
            return 0;
          }
          lVar1 = 0x60;
          lStack_230 = local_160;
        }
        else {
          if (lVar1 == 4) {
            return 0;
          }
          lVar1 = 8;
        }
        if (lStack_230 != 0) {
          __rustc::__rust_dealloc(*(undefined8 *)((long)alStack_1b8 + lVar1),lStack_230,1);
        }
      }
    }
  }
  return 0;
}

