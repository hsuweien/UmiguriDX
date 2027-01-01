/* status @ 021bc9dc size=492 */

/* WARNING: Removing unreachable block (ram,0x021bcba0) */
/* WARNING: Removing unreachable block (ram,0x021bcbb4) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::status */

void __rustcall umiguri_lib::option::status(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long local_48;
  long local_40;
  long lStack_38;
  
  option_roots(&local_48);
  if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021bcb60 to 021bcb6b has its CatchHandler @ 021bcbd0 */
    std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
  }
  if (MUSIC_CATALOG < 0x3ffffffe) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = MUSIC_CATALOG + 1;
    }
    if (cVar1 != '\0') goto LAB_021bcba4;
  }
  else {
LAB_021bcba4:
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
              (&MUSIC_CATALOG);
  }
  if ((int)DAT_02495ee0 != 0) {
                    /* try { // try from 021bcb70 to 021bcb8b has its CatchHandler @ 021bcbc8 */
    std::sync::once_lock::OnceLock<T>::initialize(&RESOURCE_CATALOG);
  }
  if (RESOURCE_CATALOG < 0x3ffffffe) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      RESOURCE_CATALOG = RESOURCE_CATALOG + 1;
    }
    if (cVar1 == '\0') goto LAB_021bca8c;
  }
                    /* try { // try from 021bcbb8 to 021bcbc3 has its CatchHandler @ 021bcbc8 */
  <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
            (&RESOURCE_CATALOG);
LAB_021bca8c:
                    /* try { // try from 021bcaa0 to 021bcaab has its CatchHandler @ 021bcbe4 */
  status_for(param_1,DAT_02495d90,DAT_02495d98,&DAT_02495e38,local_40,lStack_38);
  do {
    uVar3 = RESOURCE_CATALOG - 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      RESOURCE_CATALOG = uVar3;
    }
  } while (cVar1 != '\0');
  if ((uVar3 & 0xbfffffff) == 0x80000000) {
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&RESOURCE_CATALOG);
  }
  do {
    uVar3 = MUSIC_CATALOG - 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = uVar3;
    }
  } while (cVar1 != '\0');
  if ((uVar3 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021bcb90 to 021bcbaf has its CatchHandler @ 021bcbd0 */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&MUSIC_CATALOG);
  }
  if (lStack_38 != 0) {
    puVar5 = (undefined8 *)(local_40 + 8);
    lVar4 = lStack_38;
    do {
      if (puVar5[-1] != 0) {
        __rustc::__rust_dealloc(*puVar5,puVar5[-1],1);
      }
      lVar4 = lVar4 + -1;
      puVar5 = puVar5 + 3;
    } while (lVar4 != 0);
  }
  if (local_48 == 0) {
    return;
  }
  __rustc::__rust_dealloc(local_40,local_48 * 0x18,8);
  return;
}

