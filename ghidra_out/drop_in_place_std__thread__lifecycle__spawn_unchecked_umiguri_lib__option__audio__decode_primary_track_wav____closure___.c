/* drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::decode_primary_track_wav::{{closure}},core::option::Option<alloc::vec::Vec<u8>>>::{{closure}}> @ 0220bad0 size=100 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::decode_primary_track_wav::{{closure}},core::option::Option<alloc::vec::Vec<u8>>>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::option::audio::decode_primary_track_wav::__closure__,core::option::Option<alloc::vec::Vec<u8>>>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),1);
  }
                    /* try { // try from 0220baf4 to 0220bafb has its CatchHandler @ 0220bb34 */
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

