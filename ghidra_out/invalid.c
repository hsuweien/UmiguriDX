/* invalid @ 021e9290 size=184 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::GuardStatus::invalid */

void __rustcall
umiguri_lib::guard::GuardStatus::invalid
          (undefined8 *param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  void *__dest;
  void *__dest_00;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (void *)__rustc::__rust_alloc(param_3,1);
  if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,param_3);
  }
  memcpy(__dest,param_2,param_3);
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest_00 = (void *)__rustc::__rust_alloc(param_5,1);
  if (__dest_00 != (void *)0x0) {
    memcpy(__dest_00,param_4,param_5);
    param_1[2] = param_3;
    param_1[3] = __dest;
    *(undefined1 *)(param_1 + 0xb) = 0;
    param_1[7] = param_5;
    param_1[8] = 0x8000000000000000;
    *param_1 = 0;
    param_1[4] = param_3;
    param_1[5] = param_5;
    param_1[6] = __dest_00;
    return;
  }
                    /* try { // try from 021e933c to 021e9347 has its CatchHandler @ 021e934c */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,param_5);
}

