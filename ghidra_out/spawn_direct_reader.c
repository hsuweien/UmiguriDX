/* spawn_direct_reader @ 02130960 size=212 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::spawn_direct_reader */

void __rustcall
umiguri_lib::multiplayer::spawn_direct_reader
          (undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
          undefined4 param_5)

{
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_50 [3];
  long local_38;
  long lStack_30;
  
  uStack_c8 = param_1[9];
  local_d0 = param_1[8];
  uStack_b8 = param_1[0xb];
  uStack_c0 = param_1[10];
  uStack_a8 = param_1[0xd];
  local_b0 = param_1[0xc];
  local_a0 = param_1[0xe];
  uStack_108 = param_1[1];
  local_110 = *param_1;
  uStack_f8 = param_1[3];
  uStack_100 = param_1[2];
  local_88 = param_4[2];
  uStack_e8 = param_1[5];
  local_f0 = param_1[4];
  uStack_d8 = param_1[7];
  uStack_e0 = param_1[6];
  local_70 = param_3[2];
  uStack_90 = param_4[1];
  local_98 = *param_4;
  uStack_78 = param_3[1];
  local_80 = *param_3;
  local_50[0] = 0x8000000000000000;
  uStack_68 = param_2;
  local_60 = param_5;
  std::thread::lifecycle::spawn_unchecked(&local_38,local_50,0,param_3,0,0,&local_110);
  if (local_38 != 0) {
    core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(&local_38);
    return;
  }
  local_38 = lStack_30;
                    /* try { // try from 02130a10 to 02130a33 has its CatchHandler @ 02130a38 */
                    /* WARNING: Subroutine does not return */
  core::result::unwrap_failed
            (&anon_f62b03319300c3ba281e5f793f7ff6f5_57_llvm_7723267163924275956,0x16,&local_38,
             &anon_f62b03319300c3ba281e5f793f7ff6f5_329_llvm_7723267163924275956,
             &anon_f62b03319300c3ba281e5f793f7ff6f5_59_llvm_7723267163924275956);
}

