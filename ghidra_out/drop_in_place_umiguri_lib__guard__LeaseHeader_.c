/* drop_in_place<umiguri_lib::guard::LeaseHeader> @ 021eeeac size=88 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::guard::LeaseHeader> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::guard::LeaseHeader>(long *param_1)

{
  long lVar1;
  
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  lVar1 = param_1[3];
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(param_1[4],lVar1,1);
    return;
  }
  return;
}

