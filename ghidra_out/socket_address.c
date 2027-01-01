/* socket_address @ 0212f414 size=388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::socket_address */

void __rustcall
umiguri_lib::multiplayer::socket_address
          (short *param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4)

{
  short sVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_a0;
  short *psStack_98;
  long local_90;
  short *psStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_70;
  short *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  undefined1 uStack_11;
  
  local_80 = param_2;
  uStack_78 = param_3;
  local_70 = param_4;
  <(&str,u16)as_std::net::socket_addr::ToSocketAddrs>::to_socket_addrs(&local_a0,&local_80);
  if (local_a0 == 0) {
    local_68 = psStack_98;
    local_60 = 0;
    uStack_58 = 1;
    local_50 = 0;
    local_38 = &DAT_60000020;
    local_48 = &local_60;
    puStack_40 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212f4e0 to 0212f4eb has its CatchHandler @ 0212f5c0 */
    iVar2 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_68,&local_48);
    uVar6 = local_50;
    uVar5 = uStack_58;
    uVar4 = local_60;
    if (iVar2 != 0) {
                    /* try { // try from 0212f568 to 0212f58b has its CatchHandler @ 0212f5c0 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,&uStack_11,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    core::ptr::drop_in_place<std::io::error::Error>(&local_68);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *param_1 = 2;
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)(param_1 + 4) = uVar4;
    return;
  }
  if ((psStack_98 == psStack_88) || (sVar1 = *psStack_98, sVar1 == 2)) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar3 = (undefined8 *)__rustc::__rust_alloc(0x17,1);
    uVar4 = _DAT_00e9958c;
    if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 0212f590 to 0212f59b has its CatchHandler @ 0212f5a0 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x17);
    }
    uVar5 = CONCAT17((undefined1)DAT_00e9959b,_UNK_00e99594);
    uVar6 = CONCAT71(DAT_00e9959b._1_7_,(undefined1)DAT_00e9959b);
    param_1[4] = 0x17;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined8 **)(param_1 + 8) = puVar3;
    puVar3[1] = uVar5;
    *puVar3 = uVar4;
    *(undefined8 *)((long)puVar3 + 0xf) = uVar6;
    param_1[0xc] = 0x17;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = 2;
  }
  else {
    uVar4 = *(undefined8 *)(psStack_98 + 1);
    uVar6 = *(undefined8 *)(psStack_98 + 0xc);
    uVar5 = *(undefined8 *)(psStack_98 + 8);
    *(undefined8 *)(param_1 + 5) = *(undefined8 *)(psStack_98 + 5);
    *(undefined8 *)(param_1 + 1) = uVar4;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar5;
    *param_1 = sVar1;
  }
  if (local_90 == 0) {
    return;
  }
  __rustc::__rust_dealloc(local_a0,local_90 << 5,4);
  return;
}

