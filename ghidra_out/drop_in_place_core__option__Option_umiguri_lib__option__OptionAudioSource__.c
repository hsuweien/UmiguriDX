/* drop_in_place<core::option::Option<umiguri_lib::option::OptionAudioSource>> @ 020ef590 size=140 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::option::Option<umiguri_lib::option::OptionAudioSource>> */

void __rustcall
core::ptr::drop_in_place<core::option::Option<umiguri_lib::option::OptionAudioSource>>
          (long *param_1)

{
  long lVar1;
  
  if (*param_1 != 2) {
    if (param_1[3] != 0) {
      __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    }
    if (param_1[6] != 0) {
      __rustc::__rust_dealloc(param_1[7],param_1[6],1);
    }
    if (param_1[9] != 0) {
      __rustc::__rust_dealloc(param_1[10],param_1[9],1);
    }
    lVar1 = param_1[0xc];
    if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
      __rustc::__rust_dealloc(param_1[0xd],lVar1,1);
      return;
    }
  }
  return;
}

