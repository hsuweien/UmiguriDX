/* generated_ugc_source_signature @ 021babbc size=972 */

/* WARNING: Removing unreachable block (ram,0x021baf64) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::generated_ugc_source_signature */

void __rustcall umiguri_lib::option::generated_ugc_source_signature(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  long *plVar8;
  long lVar9;
  long local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  long local_1e8;
  undefined8 *local_1e0;
  ulong local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [16];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 local_198;
  undefined2 local_190;
  long local_188 [2];
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  int local_100;
  undefined8 local_f8;
  int local_f0;
  ulong local_e8;
  long local_e0;
  uint local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  normalize(&local_200);
                    /* try { // try from 021babec to 021bac1f has its CatchHandler @ 021bafec */
  local_1c0 = core::str::_<impl_str>::trim_matches(local_1f8,uStack_1f0,0x2f);
  uStack_1c8 = local_1c0._8_8_;
  local_1d0 = 0;
  local_1b0 = 0;
  local_198 = 1;
  local_1a0 = 0x2f0000002f;
  local_190 = 1;
  uStack_1a8 = uStack_1c8;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_1e8,&local_1d0);
  if (((local_1d8 != 4) || (local_1e0[1] != 5)) ||
     (*(int *)*local_1e0 != 0x6973756d || (char)((int *)*local_1e0)[1] != 'c')) {
    *param_1 = 0;
    goto LAB_021bac64;
  }
  if ((int)DAT_02495da0 != 0) {
    std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
  }
  if (MUSIC_CATALOG < 0x3ffffffe) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = MUSIC_CATALOG + 1;
    }
    if (cVar1 != '\0') goto LAB_021baf68;
  }
  else {
LAB_021baf68:
                    /* try { // try from 021baf68 to 021baf73 has its CatchHandler @ 021baf90 */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
              (&MUSIC_CATALOG);
  }
  puVar4 = local_1e0;
  if (local_1d8 < 2) {
                    /* try { // try from 021baf4c to 021baf5f has its CatchHandler @ 021baf98 */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_bounds_check(1,local_1d8,&PTR_s_src_option_mod_rs_0243ea68);
  }
  if (((local_1e0[3] != 0) && (pcVar7 = (char *)local_1e0[2], *pcVar7 == '@')) &&
     (DAT_02495d98 != 0)) {
    sVar6 = local_1e0[3] - 1;
    lVar9 = DAT_02495d98 * 0x48;
    plVar8 = (long *)(DAT_02495d90 + 0x40);
    do {
      if (plVar8[-6] == sVar6) {
        iVar5 = memcmp((void *)plVar8[-7],pcVar7 + 1,sVar6);
        if (iVar5 == 0) {
          if (*plVar8 != 0) {
            if (local_1d8 == 2) {
                    /* try { // try from 021baf78 to 021baf8b has its CatchHandler @ 021baf98 */
                    /* WARNING: Subroutine does not return */
              core::panicking::panic_bounds_check(2,2,&PTR_s_src_option_mod_rs_0243ea80);
            }
            sVar6 = puVar4[5];
            lVar9 = *plVar8 * 0x1c0;
            plVar8 = (long *)(plVar8[-1] + 400);
            goto LAB_021badb0;
          }
          break;
        }
      }
      lVar9 = lVar9 + -0x48;
      plVar8 = plVar8 + 9;
    } while (lVar9 != 0);
  }
  goto LAB_021baeac;
LAB_021badb0:
  do {
    if (plVar8[-0x1e] == sVar6) {
      iVar5 = memcmp((void *)plVar8[-0x1f],(void *)puVar4[4],sVar6);
      if (iVar5 == 0) {
        local_e8 = plVar8[-1];
        local_e0 = local_e8 + *plVar8 * 0x78;
                    /* try { // try from 021bade0 to 021bae9f has its CatchHandler @ 021baf98 */
        lVar9 = _<core::slice::iter::Iter<T>as_core::iter::traits::iterator::Iterator>::find
                          (&local_e8,puVar4,local_1d8);
        if (lVar9 != 0) {
          std::sys::fs::metadata
                    (&local_e8,*(undefined8 *)(lVar9 + 0x20),*(undefined8 *)(lVar9 + 0x28));
          if ((local_e8 & 1) == 0) {
            local_188[0] = local_e0;
            local_110 = local_68;
            uStack_178 = uStack_d0;
            uStack_168 = uStack_c0;
            local_170 = uStack_c8;
            local_160 = local_b8;
            uStack_158 = uStack_b0;
            uStack_138 = uStack_90;
            local_140 = local_98;
            uStack_128 = uStack_80;
            local_130 = uStack_88;
            uStack_118 = uStack_70;
            local_120 = local_78;
            uStack_148 = uStack_a0;
            local_150 = local_a8;
            <std::fs::[o]::std::fs::Metadata>::modified(&local_f8,local_188);
            if (local_f0 == 1000000000) {
              core::ptr::drop_in_place<std::io::error::Error>(local_f8);
            }
            else {
              local_100 = local_f0;
              local_108 = local_f8;
              <std::time::[5]::std::time::SystemTime>::duration_since(&local_e8,&local_108,0,0);
              if (local_e8 != 1) {
                param_1[1] = uStack_b0;
                param_1[2] = local_e0 * 1000 + (ulong)local_d8 / 1000000;
                *param_1 = 1;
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
                  <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
                  wake_writer_or_readers(&MUSIC_CATALOG);
                }
                goto LAB_021bac64;
              }
            }
          }
          else {
            core::ptr::drop_in_place<std::io::error::Error>();
          }
        }
        break;
      }
    }
    lVar9 = lVar9 + -0x1c0;
    plVar8 = plVar8 + 0x38;
  } while (lVar9 != 0);
LAB_021baeac:
  *param_1 = 0;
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
                    /* try { // try from 021baed0 to 021baf47 has its CatchHandler @ 021baf90 */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&MUSIC_CATALOG);
  }
LAB_021bac64:
  if (local_1e8 != 0) {
    __rustc::__rust_dealloc(local_1e0,local_1e8 << 4,8);
  }
  if (local_200 != 0) {
    __rustc::__rust_dealloc(local_1f8,local_200,1);
  }
  return;
}

