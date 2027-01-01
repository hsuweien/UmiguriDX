/* asset_dist_info @ 021a4a2c size=1540 */

/* WARNING: Removing unreachable block (ram,0x021a4ffc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::asset_dist_info */

void __rustcall
umiguri_lib::option::asset_dist_info
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          void *param_5)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  void *__child_stack;
  void *__child_stack_00;
  void *__child_stack_01;
  void *__child_stack_02;
  void *__child_stack_03;
  void *__child_stack_04;
  void *__child_stack_05;
  void *__child_stack_06;
  int __flags;
  size_t sVar9;
  size_t sVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined8 local_438;
  undefined2 *puStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  long local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  long local_2d0;
  undefined8 *local_2c8;
  ulong local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8 [16];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined1 local_280;
  undefined2 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  long local_240;
  long local_238;
  long *local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_430 = (undefined2 *)__rustc::__rust_alloc(3,1);
  if (puStack_430 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,3);
  }
  *puStack_430 = 0x6775;
  *(undefined1 *)(puStack_430 + 1) = 99;
  local_438 = 3;
  uStack_420 = _UNK_001ed5a8;
  local_428 = _DAT_001ed5a0;
  local_418 = 1;
  uStack_408 = _UNK_001ed6e8;
  local_410 = _DAT_001ed6e0;
                    /* try { // try from 021a4aa8 to 021a4ab7 has its CatchHandler @ 021a51d8 */
  normalize(&local_2e8,param_2,param_3);
                    /* try { // try from 021a4abc to 021a4aef has its CatchHandler @ 021a51e0 */
  local_2a8 = core::str::_<impl_str>::trim_matches(local_2e0,uStack_2d8,0x2f);
  uStack_2b0 = local_2a8._8_8_;
  local_2b8 = 0;
  local_298 = 0;
  local_280 = 1;
  local_288 = 0x2f0000002f;
  local_278 = 1;
  uStack_290 = uStack_2b0;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_2d0,&local_2b8);
  if ((((local_2c0 != 4) || (local_2c8[1] != 5)) ||
      (*(int *)*local_2c8 != 0x6973756d || (char)((int *)*local_2c8)[1] != 'c')) ||
     ((lVar13 = local_2c8[3], lVar13 == 0 || (pcVar11 = (char *)local_2c8[2], *pcVar11 != '@')))) {
    memcpy(param_1,&local_438,0x150);
    goto LAB_021a4b40;
  }
  if ((int)DAT_02495da0 != 0) {
                    /* try { // try from 021a4fcc to 021a4fd7 has its CatchHandler @ 021a5038 */
    std::sync::once_lock::OnceLock<T>::initialize(&MUSIC_CATALOG);
  }
  if (MUSIC_CATALOG < 0x3ffffffe) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = MUSIC_CATALOG + 1;
    }
    if (cVar3 != '\0') goto LAB_021a5000;
  }
  else {
LAB_021a5000:
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::read_contended
              (&MUSIC_CATALOG);
  }
  if (DAT_02495d98 != 0) {
    sVar10 = lVar13 - 1;
    lVar13 = DAT_02495d98 * 0x48;
    plVar14 = (long *)(DAT_02495d90 + 0x40);
    do {
      if (plVar14[-6] == sVar10) {
        iVar7 = memcmp((void *)plVar14[-7],pcVar11 + 1,sVar10);
        puVar6 = local_2c8;
        if (iVar7 == 0) {
          lVar13 = *plVar14;
          if (lVar13 != 0) {
            if (local_2c0 < 3) {
                    /* try { // try from 021a5014 to 021a5023 has its CatchHandler @ 021a517c */
                    /* WARNING: Subroutine does not return */
              core::panicking::panic_bounds_check(2,local_2c0,&PTR_s_src_option_mod_rs_0243e618);
            }
            lVar12 = plVar14[-1];
            lVar15 = 0;
            sVar10 = local_2c8[5];
            goto LAB_021a4c88;
          }
          break;
        }
      }
      lVar13 = lVar13 + -0x48;
      plVar14 = plVar14 + 9;
    } while (lVar13 != 0);
  }
  goto LAB_021a4cc4;
LAB_021a4c88:
  do {
    if (*(size_t *)(lVar12 + lVar15 + 0xa0) == sVar10) {
      sVar9 = sVar10;
      iVar7 = memcmp(*(void **)(lVar12 + lVar15 + 0x98),(void *)puVar6[4],sVar10);
      __flags = (int)sVar9;
      if (iVar7 == 0) {
        plVar14 = (long *)(lVar12 + lVar15);
        if (*plVar14 == 1) {
          lVar16 = plVar14[1];
          lVar13 = plVar14[2];
        }
        else {
          lVar13 = 0;
          lVar16 = 0;
          if (*plVar14 == 2) {
            local_a0 = 0x8000000000000000;
            goto LAB_021a4d48;
          }
        }
                    /* try { // try from 021a4d2c to 021a4d37 has its CatchHandler @ 021a517c */
        raw_audio_parts(&local_88,lVar12 + lVar15);
        uStack_98 = uStack_80;
        local_a0 = local_88;
        local_90 = local_78;
LAB_021a4d48:
        core::option::Option<T>::filter(&local_270,&local_a0);
        local_240 = *(long *)(lVar12 + lVar15 + 0x188);
        local_238 = local_240 + *(long *)(lVar12 + lVar15 + 400) * 0x78;
                    /* try { // try from 021a4d70 to 021a4d7b has its CatchHandler @ 021a5174 */
        local_230 = plVar14;
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(&local_258,&local_240);
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        puVar8 = (undefined4 *)__rustc::__rust_alloc(6,1);
        if (puVar8 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar8 + 1) = 0x6e6f;
          *puVar8 = 0x6974706f;
                    /* try { // try from 021a4db0 to 021a4db7 has its CatchHandler @ 021a5164 */
          <i32_as_alloc::string::SpecToString>::spec_to_string
                    (&local_228,*(undefined4 *)(lVar12 + lVar15 + 0x1b0));
                    /* try { // try from 021a4dbc to 021a4dc3 has its CatchHandler @ 021a5128 */
          <i32_as_alloc::string::SpecToString>::spec_to_string
                    (&local_148,*(undefined4 *)(lVar12 + lVar15 + 0x1b0));
                    /* try { // try from 021a4dc8 to 021a4dd3 has its CatchHandler @ 021a510c */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar12 + lVar15 + 0xa8),__child_stack,__flags,param_5,&local_130);
                    /* try { // try from 021a4dd4 to 021a4ddf has its CatchHandler @ 021a50f0 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar12 + lVar15 + 0xc0),__child_stack_00,__flags,param_5,&local_118);
                    /* try { // try from 021a4de4 to 021a4def has its CatchHandler @ 021a50d4 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar12 + lVar15 + 0xd8),__child_stack_01,__flags,param_5,&local_100);
                    /* try { // try from 021a4df0 to 021a4dfb has its CatchHandler @ 021a50b8 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar12 + lVar15 + 0xf0),__child_stack_02,__flags,param_5,&local_e8);
          lVar1 = lVar12 + lVar15;
                    /* try { // try from 021a4e00 to 021a4e0b has its CatchHandler @ 021a509c */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar1 + 0x108),__child_stack_03,__flags,param_5,&local_d0);
          uVar2 = *(undefined4 *)(lVar1 + 0x1b4);
                    /* try { // try from 021a4e10 to 021a4e1b has its CatchHandler @ 021a5080 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar1 + 0x120),__child_stack_04,__flags,param_5,&local_b8);
          lVar12 = lVar12 + lVar15;
                    /* try { // try from 021a4e20 to 021a4e2b has its CatchHandler @ 021a5064 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(lVar12 + 0x150),__child_stack_05,__flags,param_5,&local_a0);
          if (*(long *)(lVar12 + 0x198) == -0x8000000000000000) {
            local_88 = 0;
            local_78 = 0;
            uStack_80 = 1;
          }
          else {
                    /* try { // try from 021a4e4c to 021a4e57 has its CatchHandler @ 021a5048 */
            <alloc::string::String_as_core::clone::Clone>::clone
                      ((__fn *)(lVar12 + 0x198),__child_stack_06,__flags,param_5,&local_88);
          }
          param_1[0x1e] = local_88;
          param_1[0x1f] = uStack_80;
          param_1[0x25] = uStack_268;
          param_1[0x24] = local_270;
          param_1[0x26] = local_260;
          param_1[0x23] = local_248;
          param_1[0x22] = uStack_250;
          param_1[0x21] = local_258;
          local_1e8 = local_120;
          uStack_1f0 = uStack_128;
          local_1f8 = local_130;
          uStack_208 = uStack_140;
          local_210 = local_148;
          local_1b8 = local_f0;
          uStack_1c0 = uStack_f8;
          uStack_1c8 = local_100;
          local_200 = local_138;
          uStack_1d8 = uStack_110;
          local_1e0 = local_118;
          local_188 = local_c0;
          uStack_190 = uStack_c8;
          local_198 = local_d0;
          local_1d0 = local_108;
          uStack_1a8 = uStack_e0;
          local_1b0 = local_e8;
          local_158 = local_90;
          uStack_160 = uStack_98;
          uStack_168 = local_a0;
          local_1a0 = local_d8;
          uStack_178 = uStack_b0;
          local_180 = local_b8;
          param_1[4] = uStack_220;
          param_1[3] = local_228;
          local_170 = local_a8;
          *param_1 = 6;
          param_1[1] = puVar8;
          param_1[0x17] = local_c0;
          param_1[0x16] = uStack_c8;
          param_1[0x19] = uStack_b0;
          param_1[0x18] = local_b8;
          param_1[2] = 6;
          param_1[0x20] = local_78;
          param_1[0x1b] = local_a0;
          param_1[0x1a] = local_a8;
          param_1[0x1d] = local_90;
          param_1[0x1c] = uStack_98;
          param_1[5] = local_218;
          param_1[0x27] = lVar16;
          param_1[0x28] = lVar13;
          param_1[0xf] = local_100;
          param_1[0xe] = local_108;
          param_1[0x11] = local_f0;
          param_1[0x10] = uStack_f8;
          *(undefined4 *)(param_1 + 0x29) = uVar2;
          param_1[0x13] = uStack_e0;
          param_1[0x12] = local_e8;
          param_1[0x15] = local_d0;
          param_1[0x14] = local_d8;
          param_1[7] = uStack_140;
          param_1[6] = local_148;
          param_1[9] = local_130;
          param_1[8] = local_138;
          param_1[0xb] = local_120;
          param_1[10] = uStack_128;
          param_1[0xd] = uStack_110;
          param_1[0xc] = local_118;
          do {
            uVar5 = MUSIC_CATALOG - 1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
            if (bVar4) {
              cVar3 = ExclusiveMonitorsStatus();
              MUSIC_CATALOG = uVar5;
            }
          } while (cVar3 != '\0');
          if ((uVar5 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021a4fec to 021a500f has its CatchHandler @ 021a5038 */
            <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::
            wake_writer_or_readers(&MUSIC_CATALOG);
          }
          if (local_2d0 != 0) {
            __rustc::__rust_dealloc(local_2c8,local_2d0 << 4,8);
          }
          if (local_2e8 != 0) {
            __rustc::__rust_dealloc(local_2e0,local_2e8,1);
          }
          core::ptr::drop_in_place<umiguri_lib::option::AssetDistInfo>(&local_438);
          return;
        }
                    /* try { // try from 021a5028 to 021a5033 has its CatchHandler @ 021a516c */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,6);
      }
    }
    lVar15 = lVar15 + 0x1c0;
  } while (lVar13 * 0x1c0 != lVar15);
LAB_021a4cc4:
  memcpy(param_1,&local_438,0x150);
  do {
    uVar5 = MUSIC_CATALOG - 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495d78,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      MUSIC_CATALOG = uVar5;
    }
  } while (cVar3 != '\0');
  if ((uVar5 & 0xbfffffff) == 0x80000000) {
                    /* try { // try from 021a4cfc to 021a4d0b has its CatchHandler @ 021a5038 */
    <std::sys::sync::rwlock::futex::std::sys::sync::rwlock::futex::RwLock>::wake_writer_or_readers
              (&MUSIC_CATALOG);
  }
LAB_021a4b40:
  if (local_2d0 != 0) {
    __rustc::__rust_dealloc(local_2c8,local_2d0 << 4,8);
  }
  if (local_2e8 != 0) {
    __rustc::__rust_dealloc(local_2e0,local_2e8,1);
  }
  return;
}

