/* file_entry @ 021a2090 size=116 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::file_entry */

void __rustcall umiguri_lib::option::file_entry(size_t *param_1,void *param_2,size_t param_3)

{
  void *__dest;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (void *)__rustc::__rust_alloc(param_3,1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    *param_1 = param_3;
    param_1[1] = (size_t)__dest;
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[2] = param_3;
    param_1[3] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,param_3);
}

