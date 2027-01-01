/* read_local_device_id @ 021ec6f4 size=304 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::read_local_device_id */

void __rustcall
umiguri_lib::guard::read_local_device_id(size_t *param_1,undefined8 param_2,undefined8 param_3)

{
  void *__dest;
  ulong uVar1;
  size_t __n;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  std::fs::read_to_string::inner(&local_68,param_2,param_3);
  if (local_68 == -0x8000000000000000) {
    core::ptr::drop_in_place<std::io::error::Error>(local_60);
    *param_1 = 0x8000000000000000;
  }
  else {
    auVar3 = core::str::_<impl_str>::trim_matches(local_60,uStack_58);
    __n = auVar3._8_8_;
    if ((long)__n < 0) {
      uVar2 = 0;
LAB_021ec774:
                    /* try { // try from 021ec774 to 021ec77f has its CatchHandler @ 021ec844 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar2,__n);
    }
    if (__n == 0) {
      *param_1 = 0x8000000000000000;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar2 = 1;
      __dest = (void *)__rustc::__rust_alloc(__n,1);
      if (__dest == (void *)0x0) goto LAB_021ec774;
      memcpy(__dest,auVar3._0_8_,__n);
                    /* try { // try from 021ec7b4 to 021ec7bf has its CatchHandler @ 021ec828 */
      uVar1 = is_degenerate_device_id(__dest,__n);
      if ((uVar1 & 1) == 0) {
        *param_1 = __n;
        param_1[1] = (size_t)__dest;
        param_1[2] = __n;
        if (local_68 == 0) {
          return;
        }
        goto LAB_021ec800;
      }
      *param_1 = 0x8000000000000000;
      __rustc::__rust_dealloc(__dest,__n,1);
    }
    if (local_68 != 0) {
LAB_021ec800:
      __rustc::__rust_dealloc(local_60,local_68,1);
      return;
    }
  }
  return;
}

