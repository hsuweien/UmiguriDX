/* drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::hardware::hw_connect::{{closure}},()>::{{closure}}> @ 0220b2e8 size=88 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::hardware::hw_connect::{{closure}},()>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::hardware::hw_connect::__closure__,()>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 0220b2f8 to 0220b2ff has its CatchHandler @ 0220b348 */
  drop_in_place<umiguri_lib::hardware::autoconnect::__closure__::__closure__>(param_1 + 0x28);
                    /* try { // try from 0220b300 to 0220b307 has its CatchHandler @ 0220b340 */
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

