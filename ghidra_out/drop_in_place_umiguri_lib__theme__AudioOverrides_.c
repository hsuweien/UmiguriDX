/* drop_in_place<umiguri_lib::theme::AudioOverrides> @ 0219e7a4 size=52 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::theme::AudioOverrides> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::theme::AudioOverrides>(long *param_1)

{
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(param_1 + 3);
  return;
}

