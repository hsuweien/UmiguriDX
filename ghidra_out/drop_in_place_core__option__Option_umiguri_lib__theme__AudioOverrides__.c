/* drop_in_place<core::option::Option<umiguri_lib::theme::AudioOverrides>> @ 0219f434 size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::option::Option<umiguri_lib::theme::AudioOverrides>> */

void __rustcall
core::ptr::drop_in_place<core::option::Option<umiguri_lib::theme::AudioOverrides>>(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (lVar1 == -0x8000000000000000) {
      return;
    }
    __rustc::__rust_dealloc(param_1[1],lVar1,1);
  }
  _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(param_1 + 3);
  return;
}

