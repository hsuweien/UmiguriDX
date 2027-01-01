/* decode_to_wav @ 021832c8 size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::decode_to_wav */

void __rustcall umiguri_lib::option::audio::decode_to_wav(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 local_88 [12];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long local_50;
  code *pcStack_48;
  long local_40;
  code *pcStack_38;
  long *local_30;
  code *pcStack_28;
  
  local_88 = <std::time::std::time::Instant>::now();
  decode_primary_track_wav
            (&local_78,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
                    /* try { // try from 021832fc to 02183363 has its CatchHandler @ 02183384 */
  auVar4 = <std::time::std::time::Instant>::elapsed(local_88);
  local_50 = param_2 + 0x18;
  uVar3 = auVar4._0_8_ * 1000;
  pcStack_48 = <alloc::string::String_as_core::fmt::Display>::fmt;
  local_40 = param_2 + 0x30;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar4._0_8_;
  local_58 = SUB168(auVar2 * ZEXT816(1000),8);
  pcStack_38 = <alloc::string::String_as_core::fmt::Display>::fmt;
  uVar1 = (auVar4._8_8_ & 0xffffffff) / 1000000;
  local_60 = uVar3 + uVar1;
  local_30 = &local_60;
  if (CARRY8(uVar3,uVar1)) {
    local_58 = local_58 + 1;
  }
  pcStack_28 = <u128_as_core::fmt::Display>::fmt;
  std::io::stdio::_eprint
            (anon_21a4136a6b11972688513ca342bea0cf_183_llvm_12634771544436416357,&local_50);
  param_1[1] = uStack_70;
  *param_1 = local_78;
  param_1[2] = local_68;
  return;
}

