/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::ugc::Chain>> @ 02059e34 size=132 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::ugc::Chain>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::ugc::Chain>>(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1] << 3,8);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 5;
    } while (lVar2 != 0);
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x28,8);
    return;
  }
  return;
}

