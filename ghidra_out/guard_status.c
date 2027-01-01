/* guard_status @ 021e9514 size=1228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::guard_status */

void __rustcall umiguri_lib::guard::guard_status(ulong *param_1,long param_2)

{
  short sVar1;
  ulong uVar2;
  short sVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  short *psVar11;
  undefined8 *puVar12;
  short *psVar13;
  void *__src;
  void *pvVar14;
  size_t __n;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  long local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  size_t local_190;
  void *local_188;
  size_t local_180;
  ulong uStack_178;
  ulong uStack_170;
  ulong local_168;
  ulong local_160;
  ulong uStack_158;
  ulong local_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  ulong local_128;
  ulong uStack_120;
  size_t local_118;
  void *pvStack_110;
  size_t local_108;
  ulong uStack_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  long lStack_c0;
  undefined1 local_b8 [12];
  undefined4 uStack_ac;
  ulong uStack_a8;
  ulong local_a0;
  undefined8 local_98;
  void *local_70;
  
                    /* try { // try from 021e953c to 021e9577 has its CatchHandler @ 021e9a10 */
  auVar19 = mode();
  psVar11 = auVar19._0_8_;
  if ((auVar19._8_8_ == 3) && (*psVar11 == 0x666f && (char)psVar11[1] == 'f')) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar17 = 3;
    psVar13 = (short *)__rustc::__rust_alloc(3,1);
    if (psVar13 == (short *)0x0) {
LAB_021e99d8:
                    /* try { // try from 021e99d8 to 021e99e3 has its CatchHandler @ 021e9a10 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,uVar17);
    }
    sVar1 = *psVar11;
    sVar3 = psVar11[1];
    *param_1 = 0;
    param_1[6] = 1;
    *psVar13 = sVar1;
    *(char *)(psVar13 + 1) = (char)sVar3;
    uVar5 = _UNK_001ed5a8;
    uVar4 = _DAT_001ed5a0;
    param_1[2] = 3;
    param_1[3] = (ulong)psVar13;
    param_1[5] = uVar5;
    param_1[4] = uVar4;
    uVar5 = _UNK_001ed6e8;
    uVar4 = _DAT_001ed6e0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[8] = uVar5;
    param_1[7] = uVar4;
    goto LAB_021e98a4;
  }
  current_device_info(&local_128,*(undefined8 *)(param_2 + 0x68));
  uVar10 = uStack_f0;
  uVar9 = local_f8;
  sVar8 = local_108;
  pvVar7 = pvStack_110;
  uVar5 = uStack_120;
  uVar4 = local_128;
  if (local_128 == 0x8000000000000000) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar17 = 0x18;
    puVar12 = (undefined8 *)__rustc::__rust_alloc(0x18,1);
    uVar6 = DAT_01e6b001;
    uVar16 = _DAT_01e6aff1;
    if (puVar12 == (undefined8 *)0x0) goto LAB_021e99d8;
    puVar12[1] = _UNK_01e6aff9;
    *puVar12 = uVar16;
    uVar5 = _UNK_001ec008;
    uVar4 = _DAT_001ec000;
    puVar12[2] = uVar6;
    param_1[2] = (ulong)puVar12;
    param_1[3] = 0x18;
    param_1[1] = uVar5;
    *param_1 = uVar4;
    goto LAB_021e98a4;
  }
                    /* try { // try from 021e9600 to 021e960b has its CatchHandler @ 021e99f8 */
  device_key(&local_1b8,uStack_e0,local_d8,uStack_120);
                    /* try { // try from 021e960c to 021e963f has its CatchHandler @ 021e9a00 */
  read_state(&local_128,param_2);
  if (local_128 == 2) {
    GuardStatus::invalid(&local_128,psVar11,auVar19._8_8_,&DAT_01e6afea,7);
    param_1[5] = uStack_100;
    param_1[4] = local_108;
    param_1[7] = uStack_f0;
    param_1[6] = local_f8;
    param_1[9] = uStack_e0;
    param_1[8] = local_e8;
    param_1[0xb] = CONCAT71(uStack_cf,uStack_d0);
    param_1[10] = local_d8;
    param_1[1] = uStack_120;
    *param_1 = local_128;
    param_1[3] = (ulong)pvStack_110;
    param_1[2] = local_118;
  }
  else {
    local_148 = CONCAT71(uStack_cf,uStack_d0);
    uStack_158 = uStack_e0;
    local_160 = local_e8;
    local_150 = local_d8;
    lStack_138 = lStack_c0;
    local_140 = local_c8;
    uStack_198 = uStack_120;
    local_1a0 = local_128;
    local_188 = pvStack_110;
    local_190 = local_118;
    uStack_178 = uStack_100;
    local_180 = local_108;
    local_168 = uStack_f0;
    uStack_170 = local_f8;
                    /* try { // try from 021e96a8 to 021e97a7 has its CatchHandler @ 021e9a08 */
    local_b8 = <std::time::[5]::std::time::SystemTime>::now();
    <std::time::[5]::std::time::SystemTime>::duration_since(&local_128,local_b8,0,0);
    if ((local_128 & 1) == 0) {
      lVar18 = uStack_120 * 1000 + (local_118 & 0xffffffff) / 1000000;
    }
    else {
      lVar18 = 0;
    }
    auVar19 = mode();
    uVar2 = uStack_198;
    __n = auVar19._8_8_;
    __src = auVar19._0_8_;
    if (lVar18 + 300000 < lStack_138) {
      puVar15 = &DAT_01e6b230;
      uVar17 = 0xe;
LAB_021e97e4:
                    /* try { // try from 021e97e4 to 021e97f3 has its CatchHandler @ 021e9a08 */
      GuardStatus::invalid(&local_128,__src,__n,puVar15,uVar17);
    }
    else {
      if (local_1a0 != 1) {
        puVar15 = &DAT_01e6afea;
        uVar17 = 7;
        goto LAB_021e97e4;
      }
      verify_lease(local_b8,uStack_178,uStack_170,local_1b0,uStack_1a8);
      uVar17 = local_b8._0_8_;
      if (local_b8._0_8_ == -0x8000000000000000) {
        uVar2 = CONCAT44(uStack_ac,local_b8._8_4_);
        if ((long)__n < 0) {
          uVar17 = 0;
LAB_021e97c8:
                    /* try { // try from 021e97c8 to 021e97d3 has its CatchHandler @ 021e9a18 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar17,__n);
        }
        if (__n == 0) {
          pvVar14 = (void *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar17 = 1;
          pvVar14 = (void *)__rustc::__rust_alloc(__n,1);
          if (pvVar14 == (void *)0x0) goto LAB_021e97c8;
        }
        memcpy(pvVar14,__src,__n);
        local_f8 = uStack_a8;
        uStack_d0 = 0;
        local_e8 = 0x8000000000000000;
        local_128 = 0;
        local_118 = __n;
        pvStack_110 = pvVar14;
        local_108 = __n;
        uStack_100 = uVar2;
        uStack_f0 = local_a0;
      }
      else {
        pvVar14 = local_70;
        if (local_190 == 1) {
          if ((long)local_188 <= (long)local_70) {
            pvVar14 = local_188;
          }
          if ((long)local_188 < 1) {
            pvVar14 = local_70;
          }
        }
        lVar18 = lVar18 - uVar2;
        if (lVar18 < 0) {
          puVar15 = &DAT_01e6b230;
          uVar16 = 0xe;
LAB_021e9964:
          GuardStatus::invalid(&local_128,__src,__n,puVar15,uVar16);
        }
        else {
          if ((long)pvVar14 - lVar18 == 0 || (long)pvVar14 < lVar18) {
            puVar15 = &DAT_01e6b221;
            uVar16 = 0xf;
            goto LAB_021e9964;
          }
                    /* try { // try from 021e9900 to 021e9973 has its CatchHandler @ 021e99e8 */
          GuardStatus::valid(&local_128,__src,__n,(long)pvVar14 + uVar2,(long)pvVar14 - lVar18);
        }
        if (uVar17 != 0) {
          __rustc::__rust_dealloc(CONCAT44(uStack_ac,local_b8._8_4_),uVar17,1);
        }
        if (local_a0 != 0) {
          __rustc::__rust_dealloc(local_98,local_a0,1);
        }
      }
    }
    param_1[5] = uStack_100;
    param_1[4] = local_108;
    param_1[7] = uStack_f0;
    param_1[6] = local_f8;
    param_1[9] = uStack_e0;
    param_1[8] = local_e8;
    param_1[0xb] = CONCAT71(uStack_cf,uStack_d0);
    param_1[10] = local_d8;
    param_1[1] = uStack_120;
    *param_1 = local_128;
    param_1[3] = (ulong)pvStack_110;
    param_1[2] = local_118;
    if (local_180 != 0) {
      __rustc::__rust_dealloc(uStack_178,local_180,1);
    }
    if (local_168 != 0) {
      __rustc::__rust_dealloc(local_160,local_168,1);
    }
    if (local_150 != 0) {
      __rustc::__rust_dealloc(local_148,local_150,1);
    }
  }
  if (local_1b8 != 0) {
    __rustc::__rust_dealloc(local_1b0,local_1b8,1);
  }
  if (uVar4 != 0) {
    __rustc::__rust_dealloc(uVar5,uVar4,1);
  }
  if (pvVar7 != (void *)0x0) {
    __rustc::__rust_dealloc(sVar8,pvVar7,1);
  }
  if (uVar9 != 0) {
    __rustc::__rust_dealloc(uVar10,uVar9,1);
  }
LAB_021e98a4:
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
}

