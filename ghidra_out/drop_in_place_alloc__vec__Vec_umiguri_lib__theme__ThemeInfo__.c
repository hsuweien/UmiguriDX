/* drop_in_place<alloc::vec::Vec<umiguri_lib::theme::ThemeInfo>> @ 020eeb98 size=108 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::theme::ThemeInfo>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::theme::ThemeInfo>>(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1[1];
  lVar1 = lVar2;
  for (lVar3 = param_1[2]; lVar3 != 0; lVar3 = lVar3 + -1) {
    drop_in_place<umiguri_lib::theme::ThemeInfo>(lVar1);
    lVar1 = lVar1 + 0xf0;
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar2,*param_1 * 0xf0,8);
    return;
  }
  return;
}

