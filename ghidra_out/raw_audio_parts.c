/* raw_audio_parts @ 021a5348 size=544 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::raw_audio_parts */

void __rustcall umiguri_lib::option::raw_audio_parts(long *param_1,long param_2)

{
  size_t *psVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  size_t __n;
  size_t sVar7;
  long local_f0;
  long lStack_e8;
  long local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  void *local_d0;
  size_t local_c8;
  size_t local_a0;
  
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  uVar2 = *(undefined8 *)(param_2 + 0x58);
  local_e0 = 0;
  local_f0 = 0;
  lStack_e8 = 8;
                    /* try { // try from 021a537c to 021a5393 has its CatchHandler @ 021a55ac */
  lVar4 = <std::path::[16]::std::path::Path>::file_name(uVar6,uVar2);
  if ((lVar4 != 0) &&
     (core::str::converts::from_utf8(&local_d8), __n = local_c8, pvVar3 = local_d0,
     CONCAT44(uStack_d4,local_d8) != 1)) {
    if (-1 < (long)local_c8) {
      if (local_c8 == 0) {
        pvVar5 = (void *)0x1;
LAB_021a53dc:
                    /* try { // try from 021a53dc to 021a53fb has its CatchHandler @ 021a5584 */
        std::sys::fs::metadata(&local_d8,uVar6,uVar2);
        if ((local_d8 & 1) == 0) {
          sVar7 = local_a0;
          if (local_e0 == local_f0) goto LAB_021a5428;
        }
        else {
          core::ptr::drop_in_place<std::io::error::Error>(local_d0);
          sVar7 = 0;
          if (local_e0 == local_f0) {
LAB_021a5428:
                    /* try { // try from 021a5428 to 021a542f has its CatchHandler @ 021a5570 */
            lVar4 = local_e0;
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_f0);
            local_e0 = lVar4;
          }
        }
        psVar1 = (size_t *)(lStack_e8 + local_e0 * 0x20);
        *psVar1 = __n;
        psVar1[1] = (size_t)pvVar5;
        psVar1[2] = __n;
        psVar1[3] = sVar7;
        local_e0 = local_e0 + 1;
        goto LAB_021a5448;
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      pvVar5 = (void *)__rustc::__rust_alloc(__n,1);
      if (pvVar5 != (void *)0x0) {
        memcpy(pvVar5,pvVar3,__n);
        goto LAB_021a53dc;
      }
LAB_021a5564:
      uVar6 = 1;
      goto LAB_021a548c;
    }
LAB_021a5488:
    uVar6 = 0;
    __n = local_c8;
LAB_021a548c:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar6,__n);
  }
LAB_021a5448:
  if (*(long *)(param_2 + 0x60) == -0x8000000000000000) goto LAB_021a5538;
  uVar6 = *(undefined8 *)(param_2 + 0x68);
  uVar2 = *(undefined8 *)(param_2 + 0x70);
                    /* try { // try from 021a545c to 021a5493 has its CatchHandler @ 021a55ac */
  lVar4 = <std::path::[16]::std::path::Path>::file_name(uVar6,uVar2);
  if ((lVar4 == 0) ||
     (core::str::converts::from_utf8(&local_d8), pvVar3 = local_d0,
     CONCAT44(uStack_d4,local_d8) == 1)) goto LAB_021a5538;
  if ((long)local_c8 < 0) goto LAB_021a5488;
  if (local_c8 == 0) {
    pvVar5 = (void *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    pvVar5 = (void *)__rustc::__rust_alloc(local_c8,1);
    __n = local_c8;
    if (pvVar5 == (void *)0x0) goto LAB_021a5564;
    memcpy(pvVar5,pvVar3,local_c8);
  }
                    /* try { // try from 021a54cc to 021a54eb has its CatchHandler @ 021a5574 */
  std::sys::fs::metadata(&local_d8,uVar6,uVar2);
  if ((local_d8 & 1) == 0) {
    if (local_e0 == local_f0) goto LAB_021a5518;
  }
  else {
    core::ptr::drop_in_place<std::io::error::Error>(local_d0);
    local_a0 = 0;
    if (local_e0 == local_f0) {
LAB_021a5518:
                    /* try { // try from 021a5518 to 021a551f has its CatchHandler @ 021a556c */
      lVar4 = local_e0;
      alloc::raw_vec::RawVec<T,A>::grow_one(&local_f0);
      local_e0 = lVar4;
    }
  }
  psVar1 = (size_t *)(lStack_e8 + local_e0 * 0x20);
  *psVar1 = local_c8;
  psVar1[1] = (size_t)pvVar5;
  psVar1[2] = local_c8;
  psVar1[3] = local_a0;
  local_e0 = local_e0 + 1;
LAB_021a5538:
  param_1[1] = lStack_e8;
  *param_1 = local_f0;
  param_1[2] = local_e0;
  return;
}

