/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitleFile>> @ 021c16b4 size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitleFile>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitleFile>>(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 021c16c8 to 021c16cf has its CatchHandler @ 021c1700 */
  drop_in_place<[umiguri_lib::option::OptionTitleFile]>(lVar1,param_1[2]);
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x30,8);
    return;
  }
  return;
}

