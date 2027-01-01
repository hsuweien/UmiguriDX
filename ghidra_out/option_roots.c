/* option_roots @ 021a366c size=372 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::option_roots */

void __rustcall umiguri_lib::option::option_roots(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  uint local_68;
  undefined4 uStack_64;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  
  std::env::_var(&local_68,&DAT_01e68ded,0x12);
  if ((local_68 & 1) == 0) {
                    /* try { // try from 021a3740 to 021a374b has its CatchHandler @ 021a3808 */
    uVar1 = <std::path::[16]::std::path::Path>::is_dir(local_58,local_50);
    if ((uVar1 & 1) == 0) goto joined_r0x021a3780;
    if (local_60 != -0x8000000000000000) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      plVar2 = (long *)__rustc::__rust_alloc(0x18,8);
      if (plVar2 == (long *)0x0) {
                    /* try { // try from 021a37c8 to 021a37d3 has its CatchHandler @ 021a37fc */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(8,0x18);
      }
      *plVar2 = local_60;
      plVar2[1] = local_58;
      lStack_38 = local_50;
      goto LAB_021a3774;
    }
  }
  else {
    if ((local_60 != -0x8000000000000000) && (local_60 != 0)) {
      __rustc::__rust_dealloc(local_58,local_60,1);
    }
    paths::data_root(&local_68);
                    /* try { // try from 021a36cc to 021a36e3 has its CatchHandler @ 021a381c */
    <std::path::[16]::std::path::Path>::_join(&local_48,local_60,local_58,&DAT_01e68dff,6);
    if (CONCAT44(uStack_64,local_68) != 0) {
      __rustc::__rust_dealloc(local_60,CONCAT44(uStack_64,local_68),1);
    }
                    /* try { // try from 021a36fc to 021a3707 has its CatchHandler @ 021a3800 */
    uVar1 = <std::path::[16]::std::path::Path>::is_dir(local_40,lStack_38);
    local_60 = local_48;
    local_58 = local_40;
    if ((uVar1 & 1) == 0) {
joined_r0x021a3780:
      if (local_60 != 0) {
        __rustc::__rust_dealloc(local_58,local_60,1);
      }
    }
    else if (local_48 != -0x8000000000000000) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      plVar2 = (long *)__rustc::__rust_alloc(0x18,8);
      if (plVar2 == (long *)0x0) {
                    /* try { // try from 021a37d8 to 021a37e3 has its CatchHandler @ 021a37e8 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(8,0x18);
      }
      *plVar2 = local_48;
      plVar2[1] = local_40;
LAB_021a3774:
      uVar3 = 1;
      plVar2[2] = lStack_38;
      goto LAB_021a37ac;
    }
  }
  uVar3 = 0;
  plVar2 = (long *)&DAT_00000008;
LAB_021a37ac:
  *param_1 = uVar3;
  param_1[1] = plVar2;
  param_1[2] = uVar3;
  return;
}

