/* drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::run::inner<tauri_runtime_wry::Wry<tauri::EventLoopMessage>,tauri_utils::assets::EmbeddedAssets>::{{closure}},tauri::Context>::{{closure}}> @ 0220bc30 size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::run::inner<tauri_runtime_wry::Wry<tauri::EventLoopMessage>,tauri_utils::assets::EmbeddedAssets>::{{closure}},tauri::Context>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<std::thread::lifecycle::spawn_unchecked<umiguri_lib::run::inner<tauri_runtime_wry::Wry<tauri::EventLoopMessage>,tauri_utils::assets::EmbeddedAssets>::__closure__,tauri::Context>::__closure__>
          (long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 0220bc40 to 0220bc43 has its CatchHandler @ 0220bc7c */
  drop_in_place<std::thread::spawnhook::ChildSpawnHooks>();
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

