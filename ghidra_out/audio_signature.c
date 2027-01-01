/* audio_signature @ 021a5214 size=288 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio_signature */

void __rustcall
umiguri_lib::option::audio_signature(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  long lStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long lStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  resolve_src(&local_a0,param_2,param_3);
  if (local_a0 != 8) {
    local_b0 = local_30;
    lStack_d8 = lStack_58;
    local_e0 = local_60;
    uStack_c8 = uStack_48;
    uStack_d0 = local_50;
    uStack_b8 = uStack_38;
    local_c0 = local_40;
    uStack_118 = uStack_98;
    local_120 = local_a0;
    lStack_108 = local_88;
    uStack_110 = uStack_90;
    uStack_f8 = uStack_78;
    local_100 = local_80;
    uStack_e8 = local_68;
    lStack_f0 = local_70;
    if (local_a0 < 2) {
                    /* try { // try from 021a52a0 to 021a52ab has its CatchHandler @ 021a5334 */
      source_signature(param_1,&local_a0);
      if (local_88 != 0) {
        __rustc::__rust_dealloc(local_80,local_88,1);
      }
      if (local_70 != 0) {
        __rustc::__rust_dealloc(local_68,local_70,1);
      }
      if (lStack_58 != 0) {
        __rustc::__rust_dealloc(local_50,lStack_58,1);
      }
      if ((local_40 != -0x8000000000000000) && (local_40 != 0)) {
        __rustc::__rust_dealloc(uStack_38,local_40,1);
      }
      return;
    }
    core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_120);
  }
  *param_1 = 0;
  return;
}

