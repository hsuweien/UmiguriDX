/* guard_identity @ 021eaa88 size=764 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::guard_identity */

void __rustcall umiguri_lib::guard::guard_identity(size_t *param_1,long param_2)

{
  short sVar1;
  size_t sVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  size_t sVar6;
  short *__src;
  undefined8 *puVar7;
  void *__dest;
  short *psVar8;
  undefined4 *puVar9;
  void *__dest_00;
  size_t __n;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  size_t local_b8;
  size_t sStack_b0;
  size_t local_a8;
  size_t local_a0;
  size_t sStack_98;
  size_t local_90;
  size_t local_88;
  size_t sStack_80;
  size_t local_78;
  void *pvStack_70;
  size_t local_68;
  
                    /* try { // try from 021eaab0 to 021eaac7 has its CatchHandler @ 021eae48 */
  auVar11 = mode();
  __n = auVar11._8_8_;
  __src = auVar11._0_8_;
  current_device_info(&local_b8,*(undefined8 *)(param_2 + 0x68));
  sVar6 = local_a8;
  sVar3 = sStack_b0;
  sVar2 = local_b8;
  if (local_b8 == 0x8000000000000000) {
    if ((__n != 3) || (*__src != 0x666f || (char)__src[1] != 'f')) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 0x18;
      puVar7 = (undefined8 *)__rustc::__rust_alloc(0x18,1);
      uVar5 = DAT_01e6b001;
      uVar4 = _DAT_01e6aff1;
      if (puVar7 == (undefined8 *)0x0) {
LAB_021ead68:
                    /* try { // try from 021ead68 to 021ead73 has its CatchHandler @ 021eae48 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,uVar10);
      }
      puVar7[1] = _UNK_01e6aff9;
      *puVar7 = uVar4;
      sVar3 = _UNK_001ecbc8;
      sVar2 = _DAT_001ecbc0;
      puVar7[2] = uVar5;
      param_1[2] = (size_t)puVar7;
      param_1[3] = 0x18;
      param_1[1] = sVar3;
      *param_1 = sVar2;
      goto LAB_021ead44;
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar10 = 3;
    psVar8 = (short *)__rustc::__rust_alloc(3,1);
    if (psVar8 == (short *)0x0) goto LAB_021ead68;
    sVar1 = *__src;
    *(char *)(psVar8 + 1) = (char)__src[1];
    *psVar8 = sVar1;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar9 = (undefined4 *)__rustc::__rust_alloc(5,1);
    if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 021ead88 to 021ead93 has its CatchHandler @ 021ead98 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,5);
    }
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined1 *)(puVar9 + 1) = 0x34;
    *puVar9 = 0x2e302e32;
    sVar3 = _UNK_001ed5a8;
    sVar2 = _DAT_001ed5a0;
    *param_1 = 3;
    param_1[1] = (size_t)psVar8;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[3] = sVar3;
    param_1[2] = sVar2;
    sVar3 = _UNK_001eb8e8;
    sVar2 = _s__001eb8e0;
    param_1[4] = 1;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 1;
    param_1[10] = 1;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 1;
    param_1[0x10] = 1;
    param_1[0x12] = sVar3;
    param_1[0x11] = sVar2;
  }
  else {
    if ((long)__n < 0) {
      uVar10 = 0;
LAB_021eab64:
                    /* try { // try from 021eab64 to 021eab6f has its CatchHandler @ 021eae84 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar10,__n);
    }
    if (__n == 0) {
      __dest = (void *)0x1;
      memcpy((void *)0x1,__src,0);
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 1;
      __dest = (void *)__rustc::__rust_alloc(__n,1);
      if (__dest == (void *)0x0) goto LAB_021eab64;
      memcpy(__dest,__src,__n);
    }
    if ((long)local_68 < 0) {
      uVar10 = 0;
LAB_021eabbc:
                    /* try { // try from 021eabbc to 021eabc7 has its CatchHandler @ 021eae50 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar10,local_68);
    }
    if (local_68 == 0) {
      __dest_00 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 1;
      __dest_00 = (void *)__rustc::__rust_alloc(local_68,1);
      if (__dest_00 == (void *)0x0) goto LAB_021eabbc;
      memcpy(__dest_00,pvStack_70,local_68);
    }
                    /* try { // try from 021eacb4 to 021eaccb has its CatchHandler @ 021eae28 */
    device_key(&local_b8,pvStack_70,local_68,sVar3,sVar6);
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar9 = (undefined4 *)__rustc::__rust_alloc(5,1);
    if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 021ead78 to 021ead83 has its CatchHandler @ 021eada8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,5);
    }
    *(undefined1 *)(puVar9 + 1) = 0x34;
    param_1[6] = sVar2;
    param_1[7] = sVar3;
    *puVar9 = 0x2e302e32;
    param_1[10] = sStack_b0;
    param_1[9] = local_b8;
    param_1[0xb] = local_a8;
    param_1[0xc] = local_a0;
    *param_1 = __n;
    param_1[1] = (size_t)__dest;
    param_1[2] = __n;
    param_1[3] = local_68;
    param_1[0xd] = sStack_98;
    param_1[0xe] = local_90;
    param_1[4] = (size_t)__dest_00;
    param_1[5] = local_68;
    param_1[0xf] = local_88;
    param_1[0x10] = sStack_80;
    param_1[8] = sVar6;
    param_1[0x11] = local_78;
    param_1[0x12] = 5;
  }
  param_1[0x13] = (size_t)puVar9;
  param_1[0x14] = 5;
LAB_021ead44:
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
}

