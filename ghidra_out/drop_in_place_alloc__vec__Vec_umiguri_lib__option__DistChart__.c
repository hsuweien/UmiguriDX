/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::DistChart>> @ 021c11b8 size=64 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::DistChart>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::DistChart>>(long *param_1)

{
                    /* try { // try from 021c11c8 to 021c11cb has its CatchHandler @ 021c11f8 */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop();
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1 << 7,8);
    return;
  }
  return;
}

