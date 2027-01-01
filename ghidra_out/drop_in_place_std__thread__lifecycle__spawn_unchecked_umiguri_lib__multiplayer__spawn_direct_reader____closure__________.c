/* drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::multiplayer::spawn_direct_reader::{{closure}},()>::{{closure}}> @ 0220b5a0 size=88 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::multiplayer::spawn_direct_reader::{{closure}},()>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::multiplayer::spawn_direct_reader::__closure__,()>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 0220b5b0 to 0220b5b7 has its CatchHandler @ 0220b600 */
  drop_in_place<umiguri_lib::multiplayer::spawn_direct_reader::__closure__>(param_1 + 0x28);
                    /* try { // try from 0220b5b8 to 0220b5bf has its CatchHandler @ 0220b5f8 */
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

