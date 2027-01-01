/* chart_virtual_name @ 021ab1c8 size=276 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::chart_virtual_name */

void __rustcall umiguri_lib::option::chart_virtual_name(size_t *param_1,long param_2)

{
  void *__dest;
  undefined8 uVar1;
  size_t local_70;
  void *pvStack_68;
  size_t local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  <std::path::[16]::std::path::Path>::_with_extension
            (&local_58,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),
             &anon_599c2f1c3ff6b6cbfb7380242762acfc_100_llvm_11980568656972168758,3);
                    /* try { // try from 021ab204 to 021ab237 has its CatchHandler @ 021ab2e0 */
  <alloc::string::alloc::string::String>::from_utf8_lossy(&local_70,local_50,uStack_48);
  if (local_70 == 0x8000000000000000) {
    if ((long)local_60 < 0) {
      uVar1 = 0;
LAB_021ab22c:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar1,local_60);
    }
    if (local_60 == 0) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar1 = 1;
      __dest = (void *)__rustc::__rust_alloc(local_60,1);
      if (__dest == (void *)0x0) goto LAB_021ab22c;
      memcpy(__dest,pvStack_68,local_60);
      *param_1 = local_60;
      param_1[1] = (size_t)__dest;
      param_1[2] = local_60;
    }
  }
  else {
    param_1[1] = (size_t)pvStack_68;
    *param_1 = local_70;
    param_1[2] = local_60;
  }
  if (local_58 != 0) {
    __rustc::__rust_dealloc(local_50,local_58,1);
    return;
  }
  return;
}

