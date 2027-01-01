/* line @ 021cb224 size=240 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::line */

void __rustcall
umiguri_lib::diag::line(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [12];
  undefined4 uStack_6c;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  long *local_50;
  undefined *local_48;
  undefined8 *local_40;
  code *pcStack_38;
  
  local_88 = param_3;
  uStack_80 = param_4;
  local_78 = <std::time::[5]::std::time::SystemTime>::now();
  <std::time::[5]::std::time::SystemTime>::duration_since(&local_50,local_78,0,0);
  if (((uint)local_50 & 1) == 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = local_48;
    lStack_58 = SUB168(auVar1 * ZEXT816(1000),8);
    local_60 = (long)local_48 * 1000 + (ulong)(uint)local_40 / 1000000;
    if (CARRY8((long)local_48 * 1000,(ulong)(uint)local_40 / 1000000)) {
      lStack_58 = lStack_58 + 1;
    }
  }
  else {
    local_60 = 0;
    lStack_58 = 0;
  }
  local_50 = &local_60;
  local_48 = PTR_fmt_02491548;
  local_40 = &local_88;
  pcStack_38 = _<&T_as_core::fmt::Display>::fmt;
  alloc::fmt::format::format_inner
            (local_78,&anon_0b41b667d0e13d768d12c68602cf54ba_73_llvm_5768807184676252547,&local_50);
  uVar2 = CONCAT44(uStack_6c,local_78._8_4_);
                    /* try { // try from 021cb2dc to 021cb2eb has its CatchHandler @ 021cb314 */
  append(param_1,param_2,uVar2,uStack_68);
  if (local_78._0_8_ != 0) {
    __rustc::__rust_dealloc(uVar2,local_78._0_8_,1);
  }
  return;
}

