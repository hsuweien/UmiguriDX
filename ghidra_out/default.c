/* default @ 020dbc1c size=332 */

/* WARNING: Unknown calling convention: __rustcall */
/* _<umiguri_lib::hardware::HardwareState as core::default::Default>::default */

void __rustcall
_<umiguri_lib::hardware::HardwareState_as_core::default::Default>::default(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar1 = (undefined8 *)__rustc::__rust_alloc(0x18,8);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined2 *)((long)puVar1 + 0x14) = 0;
  puVar1[1] = 1;
  *puVar1 = 1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar2 = (undefined8 *)__rustc::__rust_alloc(0x18,8);
  if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 020dbd44 to 020dbd4f has its CatchHandler @ 020dbdc8 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = 1;
  *puVar2 = 1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar3 = (undefined8 *)__rustc::__rust_alloc(0x18,8);
  if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 020dbd54 to 020dbd5f has its CatchHandler @ 020dbd9c */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined2 *)((long)puVar3 + 0x14) = 0x300;
  puVar3[1] = 1;
  *puVar3 = 1;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar4 = (undefined8 *)__rustc::__rust_alloc(0x18,8);
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[5] = 0x8000000000000000;
    puVar4[1] = 1;
    *puVar4 = 1;
    *param_1 = puVar1;
    param_1[1] = puVar2;
    param_1[2] = puVar3;
    param_1[3] = puVar4;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)((long)param_1 + 0x44) = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)((long)param_1 + 100) = 0;
    param_1[0xd] = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)((long)param_1 + 0x84) = 0;
    param_1[0x11] = 0x8000000000000000;
    return;
  }
                    /* try { // try from 020dbd64 to 020dbd6f has its CatchHandler @ 020dbd74 */
                    /* WARNING: Subroutine does not return */
  alloc::alloc::handle_alloc_error(8,0x18);
}

