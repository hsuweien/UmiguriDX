/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitle>> @ 021c1458 size=168 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitle>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionTitle>>(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        __rustc::__rust_dealloc(puVar3[-3],puVar3[-4],1);
      }
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      if (puVar3[2] != 0) {
        __rustc::__rust_dealloc(puVar3[3],puVar3[2],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 10;
    } while (lVar2 != 0);
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x50,8);
    return;
  }
  return;
}

