/* encode_frame @ 0212d3f4 size=468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::encode_frame */

void __rustcall
umiguri_lib::multiplayer::encode_frame
          (undefined8 *param_1,undefined1 param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong local_58;
  undefined4 *puStack_50;
  long local_48;
  
  if (0x40000 < param_4) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar8 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar7 = _UNK_00e99492;
    uVar6 = _DAT_00e9947c;
    if (puVar8 != (undefined8 *)0x0) {
      uVar4 = CONCAT26(_DAT_00e9948a,_UNK_00e99484);
      uVar5 = CONCAT62(_UNK_00e9948c,_DAT_00e9948a);
      param_1[2] = puVar8;
      param_1[3] = 0x1e;
      puVar8[1] = uVar4;
      *puVar8 = uVar6;
      uVar4 = _UNK_001eb838;
      uVar6 = _DAT_001eb830;
      *(undefined8 *)((long)puVar8 + 0x16) = uVar7;
      *(undefined8 *)((long)puVar8 + 0xe) = uVar5;
      param_1[1] = uVar4;
      *param_1 = uVar6;
      return;
    }
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x1e);
  }
  uVar1 = param_4 + 0x10;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_50 = (undefined4 *)__rustc::__rust_alloc(param_4 + 0x10,1);
  if (puStack_50 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,uVar1);
  }
  *(undefined1 *)((long)puStack_50 + 5) = param_2;
  *puStack_50 = 0x32504d55;
  *(undefined1 *)(puStack_50 + 1) = 2;
  *(undefined2 *)((long)puStack_50 + 6) = 0;
  local_48 = 8;
  local_58 = uVar1;
  if ((uVar1 & 0x7ffffffffffffffc) == 8) {
                    /* try { // try from 0212d554 to 0212d5a7 has its CatchHandler @ 0212d5c8 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_58,8,4,1,1);
  }
  lVar2 = local_48 + 4;
  *(undefined4 *)((long)puStack_50 + local_48) = 0;
  local_48 = lVar2;
  if (local_58 - lVar2 < 4) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_58,lVar2,4,1,1);
  }
  uVar3 = ((uint)param_4 & 0xff00ff00) >> 8 | ((uint)param_4 & 0xff00ff) << 8;
  lVar2 = local_48 + 4;
  *(uint *)((long)puStack_50 + local_48) = uVar3 >> 0x10 | uVar3 << 0x10;
  local_48 = lVar2;
  if (local_58 - lVar2 < param_4) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_58,lVar2,param_4,1,1);
  }
  else if (param_4 == 0) goto LAB_0212d528;
  memcpy((void *)((long)puStack_50 + local_48),param_3,param_4);
LAB_0212d528:
  *param_1 = 0;
  param_1[3] = local_48 + param_4;
  param_1[2] = puStack_50;
  param_1[1] = local_58;
  return;
}

