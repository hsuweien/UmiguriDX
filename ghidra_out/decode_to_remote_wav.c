/* decode_to_remote_wav @ 02183f20 size=196 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::decode_to_remote_wav */

void __rustcall
umiguri_lib::option::audio::decode_to_remote_wav
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 local_98 [12];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined *puStack_48;
  long *local_40;
  code *pcStack_38;
  
  local_98 = <std::time::std::time::Instant>::now();
  decode_primary_track_wav(&local_88,param_2,param_3);
                    /* try { // try from 02183f60 to 02183fbf has its CatchHandler @ 02183fe4 */
  local_70 = param_2;
  uStack_68 = param_3;
  auVar4 = <std::time::std::time::Instant>::elapsed(local_98);
  uVar3 = auVar4._0_8_ * 1000;
  local_50 = &local_70;
  puStack_48 = PTR_fmt_02491468;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar4._0_8_;
  local_58 = SUB168(auVar2 * ZEXT816(1000),8);
  uVar1 = (auVar4._8_8_ & 0xffffffff) / 1000000;
  local_60 = uVar3 + uVar1;
  local_40 = &local_60;
  if (CARRY8(uVar3,uVar1)) {
    local_58 = local_58 + 1;
  }
  pcStack_38 = <u128_as_core::fmt::Display>::fmt;
  std::io::stdio::_eprint
            (anon_21a4136a6b11972688513ca342bea0cf_186_llvm_12634771544436416357,&local_50);
  param_1[1] = uStack_80;
  *param_1 = local_88;
  param_1[2] = local_78;
  return;
}

