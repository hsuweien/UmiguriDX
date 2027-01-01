/* spawn_server_relay_reader @ 02132e70 size=184 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::spawn_server_relay_reader */

void __rustcall
umiguri_lib::multiplayer::spawn_server_relay_reader
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50 [3];
  long local_38;
  long lStack_30;
  
  uStack_98 = param_1[9];
  local_a0 = param_1[8];
  uStack_88 = param_1[0xb];
  uStack_90 = param_1[10];
  uStack_78 = param_1[0xd];
  local_80 = param_1[0xc];
  local_70 = param_1[0xe];
  uStack_d8 = param_1[1];
  local_e0 = *param_1;
  uStack_c8 = param_1[3];
  uStack_d0 = param_1[2];
  uStack_b8 = param_1[5];
  local_c0 = param_1[4];
  uStack_a8 = param_1[7];
  uStack_b0 = param_1[6];
  local_50[0] = 0x8000000000000000;
  uStack_68 = param_2;
  local_60 = param_3;
  local_58 = param_4;
  std::thread::lifecycle::spawn_unchecked(&local_38,local_50,0,param_3,0,0,&local_e0);
  if (local_38 != 0) {
    core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(&local_38);
    return;
  }
  local_38 = lStack_30;
                    /* try { // try from 02132f04 to 02132f27 has its CatchHandler @ 02132f2c */
                    /* WARNING: Subroutine does not return */
  core::result::unwrap_failed
            (&anon_f62b03319300c3ba281e5f793f7ff6f5_57_llvm_7723267163924275956,0x16,&local_38,
             &anon_f62b03319300c3ba281e5f793f7ff6f5_329_llvm_7723267163924275956,
             &anon_f62b03319300c3ba281e5f793f7ff6f5_59_llvm_7723267163924275956);
}

