/* ensure_layout @ 02052354 size=424 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::ensure_layout */

void __rustcall umiguri_lib::android::ensure_layout(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined1 local_34;
  
  <std::path::[16]::std::path::Path>::_join(&local_50,param_1,param_2,"core",4);
  uVar1 = local_48;
  local_38 = 0x1ff;
  local_34 = 1;
                    /* try { // try from 02052398 to 020523a3 has its CatchHandler @ 02052518 */
  lVar2 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_38,local_48,uStack_40);
  if (local_50 != 0) {
    __rustc::__rust_dealloc(uVar1,local_50,1);
  }
  if (lVar2 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>(lVar2);
  }
  <std::path::[16]::std::path::Path>::_join(&local_50,param_1,param_2,"data0009checnot;nVdauuml",4);
  uVar1 = local_48;
  local_38 = 0x1ff;
  local_34 = 1;
                    /* try { // try from 020523f8 to 02052403 has its CatchHandler @ 02052514 */
  lVar2 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_38,local_48,uStack_40);
  if (local_50 != 0) {
    __rustc::__rust_dealloc(uVar1,local_50,1);
  }
  if (lVar2 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>(lVar2);
  }
  <std::path::[16]::std::path::Path>::_join(&local_50,param_1,param_2,&DAT_00e962eb,5);
  uVar1 = local_48;
  local_38 = 0x1ff;
  local_34 = 1;
                    /* try { // try from 02052458 to 02052463 has its CatchHandler @ 02052510 */
  lVar2 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_38,local_48,uStack_40);
  if (local_50 != 0) {
    __rustc::__rust_dealloc(uVar1,local_50,1);
  }
  if (lVar2 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>(lVar2);
  }
  <std::path::[16]::std::path::Path>::_join(&local_50,param_1,param_2,&DAT_00e962f0,6);
  local_38 = 0x1ff;
  local_34 = 1;
                    /* try { // try from 020524b8 to 020524c3 has its CatchHandler @ 020524fc */
  lVar2 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_38,local_48,uStack_40);
  if (local_50 != 0) {
    __rustc::__rust_dealloc(local_48,local_50,1);
  }
  if (lVar2 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>(lVar2);
  }
  return;
}

