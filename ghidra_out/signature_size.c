/* signature_size @ 021a4738 size=420 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::signature_size */

undefined1  [16] __rustcall
umiguri_lib::option::signature_size(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long unaff_x19;
  undefined1 auVar5 [16];
  undefined1 local_150 [8];
  long lStack_148;
  long lStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  int local_d8;
  undefined4 uStack_d4;
  long lStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  resolve_src(&local_d8);
  lVar2 = lStack_d0;
  if (CONCAT44(uStack_d4,local_d8) == 8) {
    uVar3 = 0;
    goto LAB_021a48ac;
  }
  uVar1 = CONCAT44(uStack_d4,local_d8);
  uVar3 = 0;
  uStack_e8 = uStack_70;
  local_f0 = local_78;
  uStack_108 = uStack_90;
  local_110 = local_98;
  uStack_f8 = uStack_80;
  uStack_100 = uStack_88;
  local_e0 = local_68;
  lStack_148 = lStack_d0;
  local_138 = uStack_c0;
  lStack_140 = local_c8;
  uStack_128 = uStack_b0;
  local_130 = local_b8;
  lStack_118 = local_a0;
  uStack_120 = uStack_a8;
  lVar4 = uVar1 - 2;
  if (uVar1 < 2) {
    lVar4 = 3;
  }
  if (lVar4 < 3) {
    if (lVar4 == 0) {
                    /* try { // try from 021a4838 to 021a4843 has its CatchHandler @ 021a48dc */
      std::sys::fs::metadata(&local_d8,local_c8,uStack_c0);
      if (lVar2 != 0) {
        __rustc::__rust_dealloc(local_c8,lVar2,1);
      }
      if (local_d8 == 0) {
LAB_021a48cc:
        uVar3 = 1;
        unaff_x19 = local_a0;
      }
      else {
                    /* try { // try from 021a4868 to 021a488f has its CatchHandler @ 021a48f8 */
        core::ptr::drop_in_place<std::io::error::Error>(lStack_d0);
LAB_021a4870:
        uVar3 = 0;
        unaff_x19 = local_a0;
      }
    }
    else if (lVar4 == 2) {
                    /* try { // try from 021a47d4 to 021a4807 has its CatchHandler @ 021a48f8 */
      generated_ugc_source_signature(&local_d8,param_1,param_2);
      goto LAB_021a4890;
    }
  }
  else if (lVar4 == 3) {
    audio_signature(&local_d8,param_1,param_2);
LAB_021a4890:
    uVar3 = CONCAT44(uStack_d4,local_d8);
    unaff_x19 = lStack_d0;
  }
  else if (lVar4 == 4) {
    generated_resource(&local_d8,param_1,param_2);
    lVar2 = CONCAT44(uStack_d4,local_d8);
    local_a0 = unaff_x19;
    if (lVar2 == -0x8000000000000000) goto LAB_021a4870;
    local_a0 = local_c8;
    if (lVar2 != 0) {
      __rustc::__rust_dealloc(lStack_d0,lVar2,1);
    }
    goto LAB_021a48cc;
  }
  if (uVar1 != 2) {
    core::ptr::drop_in_place<umiguri_lib::paths::Src>(local_150);
  }
LAB_021a48ac:
  auVar5._8_8_ = unaff_x19;
  auVar5._0_8_ = uVar3;
  return auVar5;
}

