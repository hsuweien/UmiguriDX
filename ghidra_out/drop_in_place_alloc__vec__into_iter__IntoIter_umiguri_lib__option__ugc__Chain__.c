/* drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::ugc::Chain>> @ 020ef728 size=156 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::ugc::Chain>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::into_iter::IntoIter<umiguri_lib::option::ugc::Chain>>
          (undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[3] - param_1[1];
  if (uVar1 != 0) {
    puVar2 = (undefined8 *)(param_1[1] + 8);
    uVar1 = uVar1 / 0x28;
    do {
      if (puVar2[-1] != 0) {
        __rustc::__rust_dealloc(*puVar2,puVar2[-1] << 3,8);
      }
      uVar1 = uVar1 - 1;
      puVar2 = puVar2 + 5;
    } while (uVar1 != 0);
  }
  if (param_1[2] != 0) {
    __rustc::__rust_dealloc(*param_1,param_1[2] * 0x28,8);
    return;
  }
  return;
}

