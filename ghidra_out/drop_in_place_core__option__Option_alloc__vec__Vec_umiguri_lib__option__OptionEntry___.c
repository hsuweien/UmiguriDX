/* drop_in_place<core::option::Option<alloc::vec::Vec<umiguri_lib::option::OptionEntry>>> @ 021ee220 size=136 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::option::Option<alloc::vec::Vec<umiguri_lib::option::OptionEntry>>>
    */

void __rustcall
core::ptr::drop_in_place<core::option::Option<alloc::vec::Vec<umiguri_lib::option::OptionEntry>>>
          (long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar2 = *param_1;
  if (lVar2 != -0x8000000000000000) {
    lVar1 = param_1[1];
    lVar3 = param_1[2];
    if (lVar3 != 0) {
      puVar4 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar4[-1] != 0) {
          __rustc::__rust_dealloc(*puVar4,puVar4[-1],1);
        }
        lVar3 = lVar3 + -1;
        puVar4 = puVar4 + 5;
      } while (lVar3 != 0);
    }
    if (lVar2 != 0) {
      __rustc::__rust_dealloc(lVar1,lVar2 * 0x28,8);
      return;
    }
  }
  return;
}

