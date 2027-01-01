/* write_frame @ 0212cf10 size=312 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::write_frame */

void __rustcall umiguri_lib::multiplayer::write_frame(long *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  long *local_90;
  undefined1 *puStack_88;
  undefined1 *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  undefined1 uStack_31;
  
  encode_frame(&local_90);
  puVar2 = local_80;
  puVar1 = puStack_88;
  if (local_90 == (long *)0x1) {
    *param_1 = (long)puStack_88;
    param_1[1] = (long)local_80;
    param_1[2] = lStack_78;
  }
  else {
                    /* try { // try from 0212cf60 to 0212cf6b has its CatchHandler @ 0212d04c */
    local_58 = std::io::Write::write_all(param_2,local_80);
    if (local_58 == 0) {
      *param_1 = -0x8000000000000000;
      if (puStack_88 != (undefined1 *)0x0) {
        __rustc::__rust_dealloc(local_80,puStack_88,1);
        return;
      }
    }
    else {
      lStack_48 = 1;
      local_40 = 0;
      local_50 = 0;
      local_80 = &DAT_60000020;
      local_90 = &local_50;
      puStack_88 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212cf98 to 0212cfa3 has its CatchHandler @ 0212d054 */
      iVar3 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_58,&local_90);
      if (iVar3 != 0) {
                    /* try { // try from 0212d024 to 0212d047 has its CatchHandler @ 0212d054 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_31,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      lStack_68 = lStack_48;
      local_70 = local_50;
      local_60 = local_40;
                    /* try { // try from 0212cfb8 to 0212cfbf has its CatchHandler @ 0212d04c */
      core::ptr::drop_in_place<std::io::error::Error>(&local_58);
      param_1[1] = lStack_68;
      *param_1 = local_70;
      param_1[2] = local_60;
      if (puVar1 != (undefined1 *)0x0) {
        __rustc::__rust_dealloc(puVar2,puVar1,1);
        return;
      }
    }
  }
  return;
}

