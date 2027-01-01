/* emit @ 02051538 size=488 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::emit */

void __rustcall
umiguri_lib::option::ugc::emit
          (undefined8 param_1,undefined8 param_2,ulong *param_3,long param_4,void *param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  char cVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  ulong local_90;
  char local_88;
  undefined1 auStack_7a [10];
  
  cVar9 = *(char *)(param_4 + 0x70);
  if (cVar9 == '\x05') {
    uVar2 = world_end_level(&local_d8,*(undefined1 *)((long)param_3 + 0x1bc));
    cVar9 = '\x04';
  }
  else {
    if (cVar9 == '\x04') {
      cVar9 = '\x05';
    }
    uVar1 = <alloc::string::String_as_core::clone::Clone>::clone
                      ((__fn *)(param_4 + 0x30),param_3,(int)param_4,param_5,&local_d8);
    uVar2 = (ulong)uVar1;
  }
  uVar4 = *param_3;
  iVar8 = (int)param_3[0x36];
  uVar10 = param_3[1];
  uVar11 = param_3[2];
  if ((uVar4 & 1) == 0) {
    uVar10 = 0;
    uVar11 = 0;
  }
  uVar12 = 0;
  if (uVar4 != 2) {
    uVar12 = uVar10;
  }
  uVar10 = 0;
  if (uVar4 != 2) {
    uVar10 = uVar11;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar2);
  if (iVar8 < 0) {
    uVar5 = 0xb;
    puVar3 = (undefined1 *)__rustc::__rust_alloc(0xb,1);
    if (puVar3 == (undefined1 *)0x0) goto LAB_02051714;
    puVar6 = (undefined1 *)0xb;
    lVar7 = 1;
    local_c0 = (undefined1 *)0xb;
    iVar8 = -iVar8;
    *puVar3 = 0x2d;
    local_b0 = 1;
  }
  else {
    uVar5 = 10;
    puVar3 = (undefined1 *)__rustc::__rust_alloc(10,1);
    if (puVar3 == (undefined1 *)0x0) {
LAB_02051714:
                    /* try { // try from 02051714 to 0205171f has its CatchHandler @ 02051738 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,uVar5);
    }
    lVar7 = 0;
    puVar6 = (undefined1 *)0xa;
    local_c0 = (undefined1 *)0xa;
    local_b0 = 0;
  }
                    /* try { // try from 02051634 to 02051643 has its CatchHandler @ 02051740 */
  local_b8 = puVar3;
  auVar13 = <core::fmt::num::imp::[a]::u32>::_fmt(iVar8,auStack_7a,10);
  uVar2 = auVar13._8_8_;
  if ((ulong)((long)puVar6 - lVar7) < uVar2) {
                    /* try { // try from 020516f4 to 0205170b has its CatchHandler @ 02051740 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,lVar7,uVar2,1,1);
    puVar3 = local_b8;
    lVar7 = local_b0;
  }
  else if (uVar2 == 0) goto LAB_02051670;
  memcpy(puVar3 + lVar7,auVar13._0_8_,uVar2);
  puVar3 = local_b8;
  puVar6 = local_c0;
LAB_02051670:
  local_b8 = (undefined1 *)(lVar7 + uVar2);
  local_a0 = *(undefined8 *)(param_4 + 0x60);
  local_b0 = local_d0;
  uStack_a8 = uStack_c8;
                    /* try { // try from 02051690 to 020516a7 has its CatchHandler @ 02051724 */
  local_c0 = puVar3;
  uStack_98 = uVar12;
  local_90 = uVar10;
  local_88 = cVar9;
  emit_with_meta(param_1,param_2,param_3,param_4,&local_c0);
  if (puVar6 != (undefined1 *)0x0) {
    __rustc::__rust_dealloc(puVar3,puVar6,1);
  }
  if (local_d8 != 0) {
    __rustc::__rust_dealloc(local_d0,local_d8,1);
  }
  return;
}

