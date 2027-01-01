/* theme_set_active @ 02181584 size=1048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::theme_set_active */

bool __rustcall umiguri_lib::theme::theme_set_active(long *param_1)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  byte bVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_f0;
  code *local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long *local_a8;
  code *pcStack_a0;
  long local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 *local_60;
  byte local_58;
  
  lVar1 = param_1[1];
                    /* try { // try from 021815a8 to 021815f7 has its CatchHandler @ 02181a94 */
  auVar15 = core::str::_<impl_str>::trim_matches(lVar1,param_1[2]);
  plVar10 = auVar15._0_8_;
  if (auVar15._8_8_ == 0) {
    plVar10 = &DAT_001eefd0;
LAB_021815d0:
    auVar4._8_8_ = 8;
    auVar4._0_8_ = plVar10;
    auVar15._8_8_ = 8;
    auVar15._0_8_ = plVar10;
    if (*plVar10 != 0x6c616e696769726f) goto LAB_021815f0;
LAB_021816b4:
                    /* try { // try from 021816b4 to 021816c7 has its CatchHandler @ 02181a94 */
    paths::write_path(&local_f0,"/config/theme.json",0x12);
                    /* try { // try from 021816cc to 02181777 has its CatchHandler @ 02181a7c */
    auVar15 = <std::path::[16]::std::path::Path>::parent(local_e8,uStack_e0);
    if (auVar15._0_8_ == 0) {
LAB_02181760:
      alloc::str::_<impl_str>::replace(&local_a8,auVar4._0_8_,auVar4._8_8_,0x5c,0x5c5c);
                    /* try { // try from 0218177c to 0218178f has its CatchHandler @ 02181a50 */
      alloc::str::_<impl_str>::replace(&local_d8,pcStack_a0,local_98,0x22,0x225c);
      if (local_a8 != (long *)0x0) {
        __rustc::__rust_dealloc(pcStack_a0,local_a8,1);
      }
      local_a8 = &local_d8;
      pcStack_a0 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021817b8 to 021817cb has its CatchHandler @ 02181a6c */
      alloc::fmt::format::format_inner(&local_c0,&DAT_001e26cf,&local_a8);
                    /* try { // try from 021817d4 to 021817e3 has its CatchHandler @ 021819f4 */
      plVar10 = (long *)std::fs::write::inner(local_e8,uStack_e0,local_b8,uStack_b0);
      if (local_c0 != 0) {
        __rustc::__rust_dealloc(local_b8,local_c0,1);
      }
      if (local_f0 != 0) {
        __rustc::__rust_dealloc(local_e8,local_f0,1);
      }
      bVar5 = plVar10 == (long *)0x0;
      local_a8 = plVar10;
      if (plVar10 == (long *)0x0) {
        if ((int)DAT_02495d20 != 0) {
          std::sync::once_lock::OnceLock<T>::initialize(&AUDIO_OVERRIDES);
        }
        local_a8 = (long *)0x8000000000000000;
        if (AUDIO_OVERRIDES == 0) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
          if (bVar3) {
            AUDIO_OVERRIDES = 0x3fffffff;
            cVar2 = ExclusiveMonitorsStatus();
          }
          if (cVar2 != '\0') goto LAB_0218198c;
        }
        else {
          ClearExclusiveLocal();
LAB_0218198c:
                    /* try { // try from 0218198c to 02181997 has its CatchHandler @ 0218199c */
          <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::write_contended
                    (&AUDIO_OVERRIDES);
        }
        if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
          bVar6 = 0;
        }
        else {
                    /* try { // try from 02181960 to 02181963 has its CatchHandler @ 0218199c */
          bVar6 = std::panicking::panic_count::is_zero_slow_path();
          bVar6 = bVar6 ^ 1;
        }
        local_60 = &AUDIO_OVERRIDES;
        local_58 = bVar6;
        if (DAT_02495cd8 != (long *)0x8000000000000000) {
          if (DAT_02495cd8 != (long *)0x0) {
            __rustc::__rust_dealloc(DAT_02495ce0,DAT_02495cd8,1);
          }
                    /* try { // try from 021818ac to 021818b7 has its CatchHandler @ 021819ac */
          _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(&DAT_02495cf0);
        }
        uRam0000000002495d00 = uStack_80;
        DAT_02495cf8 = local_88;
        _DAT_02495d10 = uStack_70;
        DAT_02495d08 = local_78;
        DAT_02495d18 = local_68;
        DAT_02495ce0 = pcStack_a0;
        DAT_02495cd8 = local_a8;
        DAT_02495cf0 = uStack_90;
        DAT_02495ce8 = local_98;
                    /* try { // try from 0218196c to 02181973 has its CatchHandler @ 02181a6c */
        if ((((bVar6 & 1) == 0) &&
            ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
           (uVar11 = std::panicking::panic_count::is_zero_slow_path(), (uVar11 & 1) == 0)) {
          DAT_02495cd0 = 1;
        }
        do {
          iVar7 = AUDIO_OVERRIDES;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x2495cc8,0x10);
          if (bVar3) {
            cVar2 = ExclusiveMonitorsStatus();
            AUDIO_OVERRIDES = AUDIO_OVERRIDES + -0x3fffffff;
          }
        } while (cVar2 != '\0');
        if (iVar7 + 0xc0000001U >> 0x1e != 0) {
                    /* try { // try from 02181938 to 0218195b has its CatchHandler @ 02181a6c */
          <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
          wake_writer_or_readers(&AUDIO_OVERRIDES);
        }
      }
      else {
                    /* try { // try from 02181820 to 0218182b has its CatchHandler @ 02181a6c */
        core::ptr::drop_in_place<std::io::error::Error>(&local_a8);
      }
      if (local_d8 != 0) {
        __rustc::__rust_dealloc(local_d0,local_d8,1);
      }
      lVar12 = *param_1;
      goto joined_r0x02181930;
    }
    local_a8 = (long *)CONCAT35(local_a8._5_3_,0x1000001ff);
    local_d8 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_a8,auVar15._0_8_,auVar15._8_8_);
    if (local_d8 == 0) goto LAB_02181760;
    core::ptr::drop_in_place<std::io::error::Error>(&local_d8);
    if (local_f0 != 0) {
      uVar13 = 1;
      pcVar9 = local_e8;
      goto LAB_02181720;
    }
  }
  else {
    if (auVar15._8_8_ == 8) goto LAB_021815d0;
LAB_021815f0:
    theme_list(&local_a8);
    lVar12 = local_98;
    pcVar9 = pcStack_a0;
    if (local_98 != 0) {
      pcVar8 = pcStack_a0 + 0x20;
      lVar14 = local_98 * 0xf0;
LAB_0218161c:
      if ((*(size_t *)pcVar8 != auVar15._8_8_) ||
         (iVar7 = memcmp(*(void **)(pcVar8 + -8),auVar15._0_8_,auVar15._8_8_), iVar7 != 0))
      goto LAB_02181610;
      lVar12 = lVar12 + 1;
      pcVar8 = pcVar9;
      while (lVar12 = lVar12 + -1, lVar12 != 0) {
                    /* try { // try from 02181650 to 02181653 has its CatchHandler @ 02181a9c */
        core::ptr::drop_in_place<umiguri_lib::theme::ThemeInfo>(pcVar8);
        pcVar8 = pcVar8 + 0xf0;
      }
      auVar4 = auVar15;
      if (local_a8 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar9,(long)local_a8 * 0xf0,8);
      }
      goto LAB_021816b4;
    }
LAB_0218165c:
    lVar12 = lVar12 + 1;
    pcVar8 = pcVar9;
    while (lVar12 = lVar12 + -1, lVar12 != 0) {
                    /* try { // try from 02181670 to 02181673 has its CatchHandler @ 02181ac0 */
      core::ptr::drop_in_place<umiguri_lib::theme::ThemeInfo>(pcVar8);
      pcVar8 = pcVar8 + 0xf0;
    }
    if (local_a8 != (long *)0x0) {
      uVar13 = 8;
      local_f0 = (long)local_a8 * 0xf0;
LAB_02181720:
      __rustc::__rust_dealloc(pcVar9,local_f0,uVar13);
    }
  }
  lVar12 = *param_1;
  bVar5 = false;
joined_r0x02181930:
  if (lVar12 != 0) {
    __rustc::__rust_dealloc(lVar1,lVar12,1);
  }
  return bVar5;
LAB_02181610:
  lVar14 = lVar14 + -0xf0;
  pcVar8 = pcVar8 + 0xf0;
  if (lVar14 == 0) goto LAB_0218165c;
  goto LAB_0218161c;
}

