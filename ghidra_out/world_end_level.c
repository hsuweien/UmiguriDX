/* world_end_level @ 0205101c size=252 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::world_end_level */

void __rustcall umiguri_lib::option::ugc::world_end_level(undefined8 *param_1,byte param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  puVar1 = (undefined1 *)0x1;
  if (param_2 < 5) {
    if (param_2 == 1) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar1 = (undefined1 *)__rustc::__rust_alloc(1,1);
      if (puVar1 == (undefined1 *)0x0) goto LAB_0205110c;
      uVar2 = 0x31;
    }
    else {
      if (param_2 != 3) goto LAB_020510f8;
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar1 = (undefined1 *)__rustc::__rust_alloc(1,1);
      if (puVar1 == (undefined1 *)0x0) goto LAB_0205110c;
      uVar2 = 0x32;
    }
  }
  else if (param_2 == 5) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar1 = (undefined1 *)__rustc::__rust_alloc(1,1);
    if (puVar1 == (undefined1 *)0x0) {
LAB_0205110c:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,1);
    }
    uVar2 = 0x33;
  }
  else if (param_2 == 7) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar1 = (undefined1 *)__rustc::__rust_alloc(1,1);
    if (puVar1 == (undefined1 *)0x0) goto LAB_0205110c;
    uVar2 = 0x34;
  }
  else {
    if (param_2 != 9) goto LAB_020510f8;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar1 = (undefined1 *)__rustc::__rust_alloc(1,1);
    if (puVar1 == (undefined1 *)0x0) goto LAB_0205110c;
    uVar2 = 0x35;
  }
  *puVar1 = uVar2;
  uVar3 = 1;
LAB_020510f8:
  *param_1 = uVar3;
  param_1[1] = puVar1;
  param_1[2] = uVar3;
  return;
}

