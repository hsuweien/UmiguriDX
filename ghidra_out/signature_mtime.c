/* signature_mtime @ 021a55c0 size=532 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::signature_mtime */

undefined1  [16] __rustcall
umiguri_lib::option::signature_mtime(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  ulong local_150;
  undefined8 *puStack_148;
  undefined8 *puStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong local_d8;
  undefined8 *puStack_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  resolve_src(&local_d8);
  uVar1 = local_d8;
  if (local_d8 == 8) {
LAB_021a55fc:
    uVar2 = 0;
  }
  else {
    uStack_e8 = uStack_70;
    local_f0 = local_78;
    uStack_108 = uStack_90;
    local_110 = local_98;
    uStack_f8 = uStack_80;
    uStack_100 = uStack_88;
    local_e0 = local_68;
    puStack_148 = puStack_d0;
    local_150 = local_d8;
    local_138 = uStack_c0;
    puStack_140 = local_c8;
    uStack_128 = uStack_b0;
    local_130 = local_b8;
    uStack_118 = uStack_a0;
    uStack_120 = uStack_a8;
    lVar3 = local_d8 - 2;
    if (local_d8 < 2) {
      lVar3 = 3;
    }
    uVar2 = 0;
    if (lVar3 < 3) {
      if (lVar3 == 0) {
                    /* try { // try from 021a56c0 to 021a56c7 has its CatchHandler @ 021a57d8 */
        auVar6 = file_mtime(local_c8,uStack_c0);
        puVar4 = puStack_d0;
        param_1 = local_c8;
LAB_021a5778:
        unaff_x21 = auVar6._8_8_;
        uVar2 = auVar6._0_8_;
        if (puVar4 != (undefined8 *)0x0) {
          __rustc::__rust_dealloc(param_1,puVar4,1);
        }
      }
      else if (lVar3 == 2) {
                    /* try { // try from 021a5660 to 021a568b has its CatchHandler @ 021a57f4 */
        generated_ugc_source_signature(&local_d8,param_1,param_2);
        uVar2 = local_d8;
        unaff_x21 = local_c8;
      }
    }
    else if (lVar3 == 3) {
                    /* try { // try from 021a56cc to 021a56db has its CatchHandler @ 021a57f4 */
      audio_signature(&local_d8,param_1,param_2);
      uVar2 = local_d8;
      unaff_x21 = local_c8;
    }
    else if (lVar3 == 4) {
      option_roots(&local_d8,0);
      if (local_c8 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x8000000000000000;
        uVar2 = 0;
        puVar5 = puStack_d0;
      }
      else {
        puVar4 = (undefined8 *)*puStack_d0;
        param_1 = (undefined8 *)puStack_d0[1];
        puVar5 = puStack_d0 + 3;
        unaff_x22 = puStack_d0[2];
        uVar2 = (long)puStack_d0 + ((long)local_c8 * 0x18 - (long)puVar5);
      }
      if (uVar2 != 0) {
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 / 0x18;
        do {
          if (puVar5[-1] != 0) {
            __rustc::__rust_dealloc(*puVar5,puVar5[-1],1);
          }
          uVar2 = uVar2 - 1;
          puVar5 = puVar5 + 3;
        } while (uVar2 != 0);
      }
      if (local_d8 != 0) {
        __rustc::__rust_dealloc(puStack_d0,local_d8 * 0x18,8);
      }
      if (puVar4 != (undefined8 *)0x8000000000000000) {
                    /* try { // try from 021a576c to 021a5777 has its CatchHandler @ 021a57d4 */
        auVar6 = file_mtime(param_1,unaff_x22);
        goto LAB_021a5778;
      }
      unaff_x21 = puStack_d0;
      if (uVar1 != 2) {
        core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_150);
      }
      goto LAB_021a55fc;
    }
    if (uVar1 != 2) {
      core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_150);
    }
  }
  auVar6._8_8_ = unaff_x21;
  auVar6._0_8_ = uVar2;
  return auVar6;
}

