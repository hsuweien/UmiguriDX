/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionVoice>> @ 021c1500 size=68 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionVoice>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionVoice>>(long *param_1)

{
                    /* try { // try from 021c1510 to 021c1513 has its CatchHandler @ 021c1544 */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop();
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1 * 0x60,8);
    return;
  }
  return;
}

