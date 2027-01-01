/* ensure_writable @ 020527a0 size=256 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::ensure_writable */

undefined8 __rustcall umiguri_lib::android::ensure_writable(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_38 = 0x1ff;
  uStack_34 = CONCAT31(uStack_34._1_3_,1);
  lVar1 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_38,param_1,param_2);
  if (lVar1 == 0) {
    <std::path::[16]::std::path::Path>::_join(&local_38,param_1,param_2,&DAT_00e962f6,0xf);
                    /* try { // try from 02052814 to 0205282b has its CatchHandler @ 020528a4 */
    lVar1 = std::fs::write::inner(local_30,uStack_28,&DAT_00e95fe8,1);
    if (lVar1 == 0) {
                    /* try { // try from 02052864 to 02052877 has its CatchHandler @ 020528a0 */
      lVar1 = std::sys::fs::remove_file(local_30,uStack_28);
      if (lVar1 != 0) {
        core::ptr::drop_in_place<std::io::error::Error>();
      }
      if (CONCAT44(uStack_34,local_38) != 0) {
        __rustc::__rust_dealloc(local_30,CONCAT44(uStack_34,local_38),1);
      }
      return 1;
    }
    if (CONCAT44(uStack_34,local_38) != 0) {
      __rustc::__rust_dealloc(local_30,CONCAT44(uStack_34,local_38),1);
      core::ptr::drop_in_place<std::io::error::Error>(lVar1);
      return 0;
    }
  }
  core::ptr::drop_in_place<std::io::error::Error>();
  return 0;
}

