/* drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionTitleFile>> @ 020ef88c size=96 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionTitleFile>>
    */

void __rustcall
core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionTitleFile>>
          (undefined8 *param_1)

{
  drop_in_place<[umiguri_lib::option::OptionTitleFile]>
            (param_1[1],((ulong)(param_1[3] - param_1[1]) >> 4) * -0x5555555555555555);
  if (param_1[2] != 0) {
    __rustc::__rust_dealloc(*param_1,param_1[2] * 0x30,8);
    return;
  }
  return;
}

