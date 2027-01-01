/* drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::wav_size_hint::{{closure}},core::option::Option<u64>>::{{closure}}> @ 0220b828 size=100 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::wav_size_hint::{{closure}},core::option::Option<u64>>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::wav_size_hint::__closure__,core::option::Option<u64>>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),1);
  }
                    /* try { // try from 0220b84c to 0220b853 has its CatchHandler @ 0220b88c */
  drop_in_place<std::thread::spawnhook::ChildSpawnHooks>(param_1);
  plVar3 = *(long **)(param_1 + 0x20);
  do {
    lVar4 = *plVar3;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
    if (bVar2) {
      *plVar3 = lVar4 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar4 + -1 == 0) {
    DataMemoryBarrier(2,1);
    alloc::sync::Arc<T,A>::drop_slow((undefined8 *)(param_1 + 0x20));
    return;
  }
  return;
}

