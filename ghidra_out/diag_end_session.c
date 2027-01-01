/* diag_end_session @ 021c9d38 size=420 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_end_session */

undefined4 __rustcall umiguri_lib::diag::diag_end_session(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  
                    /* try { // try from 021c9d54 to 021c9d5b has its CatchHandler @ 021c9f14 */
  paths::data_root(&local_58);
  uVar5 = local_50;
                    /* try { // try from 021c9d60 to 021c9d77 has its CatchHandler @ 021c9f04 */
  <std::path::[16]::std::path::Path>::_join(&local_70,local_50,local_48,"logs",4);
  if (local_58 != 0) {
    __rustc::__rust_dealloc(uVar5,local_58,1);
  }
                    /* try { // try from 021c9d90 to 021c9da7 has its CatchHandler @ 021c9efc */
  <std::path::[16]::std::path::Path>::_join(&local_88,local_68,uStack_60,&DAT_01e6975d,0xc);
  if (local_70 != 0) {
    __rustc::__rust_dealloc(local_68,local_70,1);
  }
                    /* try { // try from 021c9dc0 to 021c9de7 has its CatchHandler @ 021c9f3c */
  std::fs::read_to_string::inner(&local_58,local_80,uStack_78);
  lVar4 = local_58;
  uVar5 = local_50;
  if (local_58 == -0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(local_50);
    local_48 = 0;
    lVar4 = 0;
    uVar5 = 1;
  }
                    /* try { // try from 021c9e00 to 021c9e07 has its CatchHandler @ 021c9f1c */
  auVar6 = core::str::_<impl_str>::trim_matches(uVar5,local_48);
  if ((auVar6._8_8_ == param_1[2]) &&
     (iVar1 = memcmp(auVar6._0_8_,(void *)param_1[1],auVar6._8_8_), iVar1 == 0)) {
                    /* try { // try from 021c9e84 to 021c9e8f has its CatchHandler @ 021c9edc */
    lVar2 = std::sys::fs::remove_file(local_80,uStack_78);
    if (local_88 != 0) {
      __rustc::__rust_dealloc(local_80,local_88,1);
    }
    if (lVar2 != 0) {
                    /* try { // try from 021c9eac to 021c9eb7 has its CatchHandler @ 021c9f1c */
      core::ptr::drop_in_place<std::io::error::Error>(lVar2);
    }
    if (lVar4 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
      __rustc::__rust_dealloc(uVar5,lVar4,1);
    }
  }
  else {
    if (lVar4 != 0) {
      __rustc::__rust_dealloc(uVar5,lVar4,1);
    }
    if (local_88 != 0) {
      __rustc::__rust_dealloc(local_80,local_88,1);
    }
    uVar3 = 0;
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  return uVar3;
}

