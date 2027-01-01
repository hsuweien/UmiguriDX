/* drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionNameplate>> @ 020ef7c4 size=200 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionNameplate>>
    */

void __rustcall
core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::OptionNameplate>>
          (undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[3] - param_1[1];
  if (uVar1 != 0) {
    puVar2 = (undefined8 *)(param_1[1] + 0x20);
    uVar1 = uVar1 / 0x48;
    do {
      if (puVar2[-4] != 0) {
        __rustc::__rust_dealloc(puVar2[-3],puVar2[-4],1);
      }
      if (puVar2[-1] != 0) {
        __rustc::__rust_dealloc(*puVar2,puVar2[-1],1);
      }
      if (puVar2[2] != 0) {
        __rustc::__rust_dealloc(puVar2[3],puVar2[2],1);
      }
      uVar1 = uVar1 - 1;
      puVar2 = puVar2 + 9;
    } while (uVar1 != 0);
  }
  if (param_1[2] != 0) {
    __rustc::__rust_dealloc(*param_1,param_1[2] * 0x48,8);
    return;
  }
  return;
}

