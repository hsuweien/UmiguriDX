/* reload @ 021bc260 size=1516 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::reload */

void __rustcall umiguri_lib::option::reload(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long local_268;
  long local_260;
  long lStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 *local_60;
  byte local_58;
  
  option_roots(&local_268);
  lVar6 = lStack_258;
  lVar9 = local_260;
                    /* try { // try from 021bc28c to 021bc29b has its CatchHandler @ 021bc92c */
  scan_music_roots(&local_250,local_260,lStack_258);
                    /* try { // try from 021bc29c to 021bc2ab has its CatchHandler @ 021bc924 */
  scan_resource_roots(&local_238,lVar9,lVar6);
                    /* try { // try from 021bc2b0 to 021bc2c3 has its CatchHandler @ 021bc918 */
  status_for(&local_190,uStack_248,local_240,&local_238,lVar9,lVar6);
  if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021bc6ac to 021bc6b7 has its CatchHandler @ 021bc86c */
    std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
  }
  uStack_108 = uStack_248;
  local_110 = local_250;
  local_100 = local_240;
  if (MUSIC_CATALOG == 0) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar3) {
      MUSIC_CATALOG = 0x3fffffff;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 != '\0') goto LAB_021bc800;
  }
  else {
    ClearExclusiveLocal();
LAB_021bc800:
                    /* try { // try from 021bc800 to 021bc80b has its CatchHandler @ 021bc85c */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::write_contended
              (&MUSIC_CATALOG);
  }
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
                    /* try { // try from 021bc6bc to 021bc6bf has its CatchHandler @ 021bc85c */
    bVar4 = std::panicking::panic_count::is_zero_slow_path();
    bVar4 = bVar4 ^ 1;
  }
  local_60 = &MUSIC_CATALOG;
  lVar9 = DAT_02495d98 + 1;
  lVar6 = DAT_02495d90;
  local_58 = bVar4;
  while (lVar9 = lVar9 + -1, lVar9 != 0) {
    lVar6 = lVar6 + 0x48;
                    /* try { // try from 021bc33c to 021bc33f has its CatchHandler @ 021bc940 */
    core::ptr::drop_in_place<umiguri_lib::option::OptionPack>();
  }
  if (DAT_02495d88 != 0) {
    lVar6 = __rustc::__rust_dealloc(DAT_02495d90,DAT_02495d88 * 0x48,8);
  }
  DAT_02495d90 = uStack_108;
  DAT_02495d88 = local_110;
  DAT_02495d98 = local_100;
                    /* try { // try from 021bc788 to 021bc78f has its CatchHandler @ 021bc86c */
  if ((((bVar4 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar7 = std::panicking::panic_count::is_zero_slow_path(lVar6), (uVar7 & 1) == 0)) {
    DAT_02495d80 = 1;
  }
  do {
    iVar1 = MUSIC_CATALOG;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = MUSIC_CATALOG + -0x3fffffff;
    }
  } while (cVar2 != '\0');
  if (iVar1 + 0xc0000001U >> 0x1e != 0) {
                    /* try { // try from 021bc684 to 021bc693 has its CatchHandler @ 021bc86c */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&MUSIC_CATALOG);
  }
  if ((int)DAT_02495ee0 != 0) {
                    /* try { // try from 021bc6c8 to 021bc6d7 has its CatchHandler @ 021bc86c */
    std::sync::once_lock::OnceLock<T>::initialize(&RESOURCE_CATALOG);
  }
  uStack_88 = uStack_1b0;
  local_90 = local_1b8;
  uStack_78 = uStack_1a0;
  uStack_80 = local_1a8;
  local_70 = local_198;
  uStack_c8 = uStack_1f0;
  local_d0 = local_1f8;
  uStack_b8 = uStack_1e0;
  uStack_c0 = local_1e8;
  uStack_a8 = uStack_1d0;
  local_b0 = local_1d8;
  uStack_98 = uStack_1c0;
  uStack_a0 = local_1c8;
  uStack_108 = uStack_230;
  local_110 = local_238;
  uStack_f8 = uStack_220;
  local_100 = local_228;
  uStack_e8 = uStack_210;
  local_f0 = local_218;
  uStack_d8 = uStack_200;
  uStack_e0 = local_208;
  if (RESOURCE_CATALOG == 0) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
    if (bVar3) {
      RESOURCE_CATALOG = 0x3fffffff;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 != '\0') goto LAB_021bc814;
  }
  else {
    ClearExclusiveLocal();
LAB_021bc814:
                    /* try { // try from 021bc814 to 021bc81f has its CatchHandler @ 021bc84c */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::write_contended
              (&RESOURCE_CATALOG);
  }
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
                    /* try { // try from 021bc6dc to 021bc6df has its CatchHandler @ 021bc84c */
    bVar4 = std::panicking::panic_count::is_zero_slow_path();
    bVar4 = bVar4 ^ 1;
  }
  local_60 = &RESOURCE_CATALOG;
  local_58 = bVar4;
                    /* try { // try from 021bc444 to 021bc44b has its CatchHandler @ 021bc8bc */
  core::ptr::drop_in_place<umiguri_lib::option::ResourceCatalog>(&DAT_02495e38);
  DAT_02495ec0 = uStack_88;
  DAT_02495eb8 = local_90;
  DAT_02495ed0 = uStack_78;
  _DAT_02495ec8 = uStack_80;
  DAT_02495ed8 = local_70;
  uRam0000000002495e80 = uStack_c8;
  DAT_02495e78 = local_d0;
  DAT_02495e90 = uStack_b8;
  DAT_02495e88 = uStack_c0;
  DAT_02495ea0 = uStack_a8;
  _DAT_02495e98 = local_b0;
  uRam0000000002495eb0 = uStack_98;
  DAT_02495ea8 = uStack_a0;
  DAT_02495e40 = uStack_108;
  _DAT_02495e38 = local_110;
  uRam0000000002495e50 = uStack_f8;
  DAT_02495e48 = local_100;
  DAT_02495e60 = uStack_e8;
  DAT_02495e58 = local_f0;
  DAT_02495e70 = uStack_d8;
  _DAT_02495e68 = uStack_e0;
                    /* try { // try from 021bc7a4 to 021bc7e7 has its CatchHandler @ 021bc87c */
  if ((((bVar4 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar7 = std::panicking::panic_count::is_zero_slow_path(), (uVar7 & 1) == 0)) {
    DAT_02495e30 = 1;
  }
  do {
    iVar1 = RESOURCE_CATALOG;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495e28,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      RESOURCE_CATALOG = RESOURCE_CATALOG + -0x3fffffff;
    }
  } while (cVar2 != '\0');
  if (iVar1 + 0xc0000001U >> 0x1e != 0) {
                    /* try { // try from 021bc698 to 021bc6a3 has its CatchHandler @ 021bc87c */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&RESOURCE_CATALOG);
  }
  if ((int)DAT_02495de0 != 0) {
                    /* try { // try from 021bc6e8 to 021bc773 has its CatchHandler @ 021bc87c */
    std::sync::once_lock::OnceLock<T>::initialize(&resource_cache::CACHE);
  }
  do {
    if (resource_cache::CACHE != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 021bc828 to 021bc847 has its CatchHandler @ 021bc87c */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (&resource_cache::CACHE);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
    if (bVar3) {
      resource_cache::CACHE = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (DAT_02495dac == '\0') {
      uVar5 = 0;
      goto LAB_021bc51c;
    }
LAB_021bc4fc:
    if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
       (uVar7 = std::panicking::panic_count::is_zero_slow_path(), (uVar7 & 1) == 0)) {
      DAT_02495dac = '\x01';
    }
LAB_021bc508:
    do {
      iVar1 = resource_cache::CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar3) {
        resource_cache::CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    uVar5 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495dac != '\0') {
      if (uVar5 != 0) goto LAB_021bc4fc;
      goto LAB_021bc508;
    }
    uVar5 = uVar5 ^ 1;
LAB_021bc51c:
                    /* try { // try from 021bc51c to 021bc527 has its CatchHandler @ 021bc8a0 */
    hashbrown::raw::RawTable<T,A>::clear(&DAT_02495db0);
    if ((((uVar5 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar7 = std::panicking::panic_count::is_zero_slow_path(), (uVar7 & 1) == 0)) {
      DAT_02495dac = '\x01';
    }
    do {
      iVar1 = resource_cache::CACHE;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2495da8,0x10);
      if (bVar3) {
        resource_cache::CACHE = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar1 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake
              (&resource_cache::CACHE);
  }
  if ((int)DAT_02495e20 != 0) {
    std::sync::once_lock::OnceLock<T>::initialize(&ugc_cache::CACHE);
  }
  do {
    if (ugc_cache::CACHE != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (&ugc_cache::CACHE);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495de8,0x10);
    if (bVar3) {
      ugc_cache::CACHE = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    if (DAT_02495dec == '\0') {
      uVar5 = 0;
LAB_021bc5b0:
                    /* try { // try from 021bc5b0 to 021bc5bb has its CatchHandler @ 021bc884 */
      hashbrown::raw::RawTable<T,A>::clear(&DAT_02495df0);
      if ((((uVar5 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar7 = std::panicking::panic_count::is_zero_slow_path(), (uVar7 & 1) == 0)) {
        DAT_02495dec = '\x01';
      }
      do {
        iVar1 = ugc_cache::CACHE;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x2495de8,0x10);
        if (bVar3) {
          ugc_cache::CACHE = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_021bc5d8;
    }
LAB_021bc590:
    if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
       (uVar7 = std::panicking::panic_count::is_zero_slow_path(), (uVar7 & 1) == 0)) {
      DAT_02495dec = '\x01';
    }
  }
  else {
    uVar5 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_02495dec == '\0') {
      uVar5 = uVar5 ^ 1;
      goto LAB_021bc5b0;
    }
    if (uVar5 != 0) goto LAB_021bc590;
  }
  do {
    iVar1 = ugc_cache::CACHE;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x2495de8,0x10);
    if (bVar3) {
      ugc_cache::CACHE = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_021bc5d8:
  if (iVar1 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&ugc_cache::CACHE);
  }
  param_1[9] = uStack_148;
  param_1[8] = local_150;
  param_1[0xb] = uStack_138;
  param_1[10] = uStack_140;
  param_1[0xd] = uStack_128;
  param_1[0xc] = local_130;
  param_1[0xf] = uStack_118;
  param_1[0xe] = uStack_120;
  param_1[1] = uStack_188;
  *param_1 = local_190;
  param_1[3] = uStack_178;
  param_1[2] = uStack_180;
  param_1[5] = uStack_168;
  param_1[4] = local_170;
  param_1[7] = uStack_158;
  param_1[6] = uStack_160;
  if (lStack_258 != 0) {
    puVar8 = (undefined8 *)(local_260 + 8);
    lVar9 = lStack_258;
    do {
      if (puVar8[-1] != 0) {
        __rustc::__rust_dealloc(*puVar8,puVar8[-1],1);
      }
      lVar9 = lVar9 + -1;
      puVar8 = puVar8 + 3;
    } while (lVar9 != 0);
  }
  if (local_268 == 0) {
    return;
  }
  __rustc::__rust_dealloc(local_260,local_268 * 0x18,8);
  return;
}

