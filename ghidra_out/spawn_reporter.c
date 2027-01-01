/* spawn_reporter @ 0217e3b8 size=260 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::stats::spawn_reporter */

void __rustcall umiguri_lib::stats::spawn_reporter(void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 local_50 [3];
  long *local_38;
  long *local_30;
  undefined1 local_28 [8];
  
  std::env::_var_os(&local_38,"UMG_STATS",9);
  if (local_38 != (long *)0x8000000000000000) {
    if (local_38 != (long *)0x0) {
      __rustc::__rust_dealloc(local_30,local_38,1);
    }
    local_50[0] = 0x8000000000000000;
    std::thread::lifecycle::spawn_unchecked(&local_38,local_50,0);
    if (local_38 == (long *)0x0) {
      local_38 = local_30;
                    /* try { // try from 0217e498 to 0217e4bb has its CatchHandler @ 0217e51c */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("failed to spawn thread",0x16,&local_38,
                 &PTR_drop_in_place<std::io::error::Error>_0243e020,
                 &PTR_anon_f62b03319300c3ba281e5f793f7ff6f5_58_llvm_7723267163924275956_0243dab8);
    }
                    /* try { // try from 0217e434 to 0217e43b has its CatchHandler @ 0217e4c8 */
    <std::sys::thread::unix::Thread_as_core::ops::drop::Drop>::drop(local_28);
    do {
      lVar3 = *local_38;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *local_38 = lVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar3 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 0217e458 to 0217e45f has its CatchHandler @ 0217e4c0 */
      <alloc[6660d64c77000756]::sync::Arc<std[514113719bdc4a8a]::thread::thread::Inner,std[514113719bdc4a8a]::alloc::System>>
      ::drop_slow(&local_38);
    }
    do {
      lVar3 = *local_30;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *local_30 = lVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar3 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(&local_30);
    }
  }
  return;
}

