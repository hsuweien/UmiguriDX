/* _{{closure}} @ 021ea6fc size=180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::verify_lease::_{{closure}} */

void __rustcall umiguri_lib::guard::verify_lease::___closure__(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar2 = (undefined8 *)__rustc::__rust_alloc(0x12,1);
  if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 021ea7a4 to 021ea7af has its CatchHandler @ 021ea7d0 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x12);
  }
  *(undefined2 *)(puVar2 + 2) = 0x8895;
  uVar1 = _DAT_01e6b20f;
  lVar3 = *param_2;
  puVar2[1] = _UNK_01e6b217;
  *puVar2 = uVar1;
  *param_1 = 0x12;
  param_1[1] = puVar2;
  param_1[2] = 0x12;
  if (lVar3 == 1) {
                    /* try { // try from 021ea788 to 021ea78b has its CatchHandler @ 021ea7b4 */
    core::ptr::drop_in_place<std::io::error::Error>(param_2[1]);
  }
  else if ((lVar3 == 0) && (param_2[2] != 0)) {
    __rustc::__rust_dealloc(param_2[1],param_2[2],1);
    __rustc::__rust_dealloc(param_2,0x28,8);
    return;
  }
  __rustc::__rust_dealloc(param_2,0x28,8);
  return;
}

