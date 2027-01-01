/* decode_public_key @ 021eaed8 size=468 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::decode_public_key */

void __rustcall umiguri_lib::guard::decode_public_key(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  ulong local_e8;
  long *local_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  base64::engine::Engine::decode::inner(&local_e8,&DAT_01e6b009);
  plVar3 = local_e0;
  uVar2 = local_e8;
  if (local_e8 == 0x8000000000000000) {
    *param_1 = 0;
  }
  else {
    plVar6 = local_e0;
    if (local_d8 != 0x20) {
      if ((local_d8 != 0x2c) || (*local_e0 != 0x652b030605302a30 || (int)local_e0[1] != 0x210370)) {
        *param_1 = 0;
        if (local_e8 == 0) {
          return;
        }
        __rustc::__rust_dealloc(local_e0,local_e8,1);
        return;
      }
      plVar6 = (long *)((long)local_e0 + 0xc);
    }
    lVar8 = plVar6[3];
    lVar7 = plVar6[2];
    lVar4 = *plVar6;
    lVar1 = plVar6[1];
    lStack_f0 = plVar6[3];
    local_f8 = plVar6[2];
                    /* try { // try from 021eafbc to 021eb04b has its CatchHandler @ 021eb0c8 */
    local_108 = lVar4;
    lStack_100 = lVar1;
    curve25519_dalek::edwards::CompressedEdwardsY::decompress(&local_e8,&local_108);
    if ((local_e8 & 1) == 0) {
      local_e8 = 0;
      auVar9 = ed25519_dalek::errors::
               _<impl_core::convert::From<ed25519_dalek::errors::InternalError>for_signature::error::Error>
               ::from(&local_e8);
      puVar5 = auVar9._8_8_;
      lVar4 = auVar9._0_8_;
      *param_1 = 0;
      if (lVar4 != 0) {
        if ((code *)*puVar5 != (code *)0x0) {
                    /* try { // try from 021eb064 to 021eb06b has its CatchHandler @ 021eb0ac */
          (*(code *)*puVar5)(lVar4);
        }
        if (puVar5[1] != 0) {
          __rustc::__rust_dealloc(lVar4,puVar5[1],puVar5[2]);
        }
      }
    }
    else {
      param_1[1] = lVar4;
      param_1[2] = lVar1;
      param_1[7] = uStack_d0;
      param_1[6] = local_d8;
      param_1[0x12] = uStack_78;
      param_1[0x11] = local_80;
      param_1[0x14] = uStack_68;
      param_1[0x13] = local_70;
      param_1[0x16] = uStack_58;
      param_1[0x15] = local_60;
      param_1[0x18] = uStack_48;
      param_1[0x17] = local_50;
      param_1[10] = uStack_b8;
      param_1[9] = local_c0;
      param_1[0xc] = uStack_a8;
      param_1[0xb] = uStack_b0;
      param_1[0xe] = uStack_98;
      param_1[0xd] = local_a0;
      param_1[8] = local_c8;
      param_1[0x10] = uStack_88;
      param_1[0xf] = local_90;
      param_1[5] = local_e0;
      param_1[4] = lVar8;
      param_1[3] = lVar7;
      *param_1 = 1;
    }
    if (uVar2 != 0) {
      __rustc::__rust_dealloc(plVar3,uVar2,1);
      return;
    }
  }
  return;
}

