/* drop_in_place<umiguri_lib::diag::install_panic_hook::{{closure}}> @ 021dde6c size=72 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::diag::install_panic_hook::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::diag::install_panic_hook::__closure__>(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 021dde84 to 021dde8b has its CatchHandler @ 021ddeb4 */
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    __rustc::__rust_dealloc(uVar1,puVar2[1],puVar2[2]);
    return;
  }
  return;
}

