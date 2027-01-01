/* sys_file_name @ 021a466c size=204 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::sys_file_name */

void __rustcall
umiguri_lib::option::sys_file_name(size_t *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  uint local_58 [2];
  void *local_50;
  size_t local_48;
  
  lVar1 = <std::path::[16]::std::path::Path>::file_name(param_2,param_3);
  if (lVar1 != 0) {
    core::str::converts::from_utf8(local_58);
    if ((local_58[0] & 1) == 0) {
      if ((long)local_48 < 0) {
        uVar2 = 0;
LAB_021a46d4:
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar2,local_48);
      }
      if (local_48 == 0) {
        __dest = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar2 = 1;
        __dest = (void *)__rustc::__rust_alloc(local_48,1);
        if (__dest == (void *)0x0) goto LAB_021a46d4;
        memcpy(__dest,local_50,local_48);
      }
      *param_1 = local_48;
      param_1[1] = (size_t)__dest;
      param_1[2] = local_48;
      return;
    }
  }
  *param_1 = 0x8000000000000000;
  return;
}

