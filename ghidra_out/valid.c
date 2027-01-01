/* valid @ 021e91c8 size=172 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::GuardStatus::valid */

void __rustcall
umiguri_lib::guard::GuardStatus::valid
          (undefined8 *param_1,void *param_2,size_t param_3,undefined8 param_4,ulong param_5)

{
  void *__dest;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (void *)__rustc::__rust_alloc(param_3,1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
                    /* try { // try from 021e9218 to 021e9223 has its CatchHandler @ 021e9274 */
    format_unix_ms(&local_58,param_4);
    param_1[2] = param_3;
    param_1[3] = __dest;
    param_1[10] = local_48;
    param_1[9] = uStack_50;
    param_1[8] = local_58;
    *(undefined1 *)(param_1 + 0xb) = 1;
    *param_1 = 1;
    param_1[1] = param_5 & ((long)param_5 >> 0x3f ^ 0xffffffffffffffffU);
    param_1[4] = param_3;
    param_1[5] = 0;
    param_1[6] = 1;
    param_1[7] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,param_3);
}

