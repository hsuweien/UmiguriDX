/* mp_net_start @ 0212e130 size=2156 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_start */

void __rustcall
umiguri_lib::multiplayer::mp_net_start
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,uint param_5)

{
  long *plVar1;
  undefined2 uVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  code *pcVar10;
  int iVar11;
  int __fd;
  uint uVar13;
  int iVar12;
  long *******ppppppplVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  socklen_t __len;
  undefined1 *__arg;
  long lVar17;
  undefined4 uVar18;
  long ******pppppplVar19;
  long *plVar20;
  undefined1 auVar21 [16];
  int local_194;
  long *******local_190;
  int local_188;
  long *******local_180;
  undefined8 uStack_178;
  int local_170;
  undefined1 local_160 [16];
  int local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *******ppppppplStack_e8;
  long *local_e0;
  int local_d8;
  long *******local_d0;
  long *******ppppppplStack_c8;
  int local_c0;
  undefined4 uStack_bc;
  int local_b4;
  int local_ac;
  ulong local_a8;
  undefined8 local_a0;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  long *******local_80;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined1 uStack_61;
  
  if ((param_4 & 1) == 0) {
    param_5 = 0;
  }
  __arg = (undefined1 *)(ulong)param_5;
                    /* try { // try from 0212e164 to 0212e207 has its CatchHandler @ 0212ea4c */
  __len = 7;
  socket_address(local_160,&DAT_00e9955a);
  if (local_160._0_2_ == 2) {
    local_190 = (long *******)CONCAT44(uStack_148,uStack_14c);
    ppppppplVar14 = (long *******)local_160._8_8_;
    __fd = local_150;
    local_188 = local_144;
joined_r0x0212e63c:
    if (ppppppplVar14 != (long *******)0x8000000000000000) {
      *(int *)(param_1 + 2) = __fd;
      *param_1 = 0x8000000000000000;
      param_1[1] = ppppppplVar14;
      *(long ********)((long)param_1 + 0x14) = local_190;
      *(int *)((long)param_1 + 0x1c) = local_188;
      goto LAB_0212e658;
    }
  }
  else {
    local_d0 = (long *******)local_160._0_8_;
    ppppppplStack_c8 = (long *******)local_160._8_8_;
    local_c0 = local_150;
    uVar18 = 10;
    if ((local_160._0_8_ & 1) == 0) {
      uVar18 = 2;
    }
    uStack_bc = uStack_14c;
    local_b4 = local_144;
    __len = 1;
    __arg = &DAT_00000006;
    socket2::socket::Socket::new(&local_a0,uVar18,1);
    if ((int)local_a0 == 1) {
      local_180 = (long *******)CONCAT44(uStack_94,iStack_98);
      iStack_70 = 0;
      uStack_6c = 0;
      uStack_6a = 0;
      local_80 = (long *******)0x0;
      iStack_78 = 1;
      uStack_74 = 0;
      local_150 = 0x60000020;
      uStack_14c = 0;
      local_160._0_8_ = &local_80;
      local_160._8_8_ = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212e244 to 0212e24f has its CatchHandler @ 0212eb1c */
      iVar11 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_180,local_160);
      __fd = iStack_78;
      ppppppplVar14 = local_80;
      if (iVar11 != 0) {
                    /* try { // try from 0212e728 to 0212e74b has its CatchHandler @ 0212eb1c */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      local_190 = (long *******)CONCAT44(iStack_70,uStack_74);
      local_188 = CONCAT22(uStack_6a,uStack_6c);
                    /* try { // try from 0212e26c to 0212e273 has its CatchHandler @ 0212ea4c */
      core::ptr::drop_in_place<std::io::error::Error>(&local_180);
      goto joined_r0x0212e63c;
    }
    iVar11 = local_a0._4_4_;
    local_ac = local_a0._4_4_;
                    /* try { // try from 0212e30c to 0212e317 has its CatchHandler @ 0212ea3c */
    ppppppplVar14 = (long *******)socket2::socket::Socket::set_reuse_address(&local_ac,1);
    if (ppppppplVar14 != (long *******)0x0) {
      local_80 = (long *******)0x0;
      iStack_78 = 1;
      uStack_74 = 0;
      local_150 = 0x60000020;
      uStack_14c = 0;
      local_160._0_8_ = &local_80;
      iStack_70 = 0;
      uStack_6c = 0;
      uStack_6a = 0;
      local_160._8_8_ = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212e348 to 0212e353 has its CatchHandler @ 0212eaf0 */
      local_180 = ppppppplVar14;
      iVar12 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_180,local_160);
      __fd = iStack_78;
      ppppppplVar14 = local_80;
      if (iVar12 != 0) {
                    /* try { // try from 0212e750 to 0212e773 has its CatchHandler @ 0212eaf0 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      local_a0 = (long *******)CONCAT44(iStack_70,uStack_74);
      iStack_98 = CONCAT22(uStack_6a,uStack_6c);
                    /* try { // try from 0212e370 to 0212e377 has its CatchHandler @ 0212ea3c */
      core::ptr::drop_in_place<std::io::error::Error>(&local_180);
      local_190 = local_a0;
      local_188 = iStack_98;
LAB_0212e624:
      close(iVar11);
      goto joined_r0x0212e63c;
    }
                    /* try { // try from 0212e5a8 to 0212e5bf has its CatchHandler @ 0212ea3c */
    _<socket2::sockaddr::SockAddr_as_core::convert::From<core::net::socket_addr::SocketAddr>>::from
              (local_160,&local_d0);
    uVar13 = socket2::socket::Socket::bind
                       ((int)&stack0xffffffffffffffa0 + -0x4c,(sockaddr *)local_160,__len);
    if ((ulong)uVar13 != 0) {
      iStack_98 = 1;
      uStack_94 = 0;
      iStack_90 = 0;
      uStack_8c = 0;
      local_a0 = (long *******)0x0;
      iStack_70 = 0x60000020;
      uStack_6c = 0;
      uStack_6a = 0;
      local_80 = (long *******)&local_a0;
      iStack_78 = 0x243ba68;
      uStack_74 = 0;
                    /* try { // try from 0212e5ec to 0212e5f7 has its CatchHandler @ 0212ea7c */
      local_a8 = (ulong)uVar13;
      iVar12 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_a8,&local_80);
      __fd = iStack_98;
      ppppppplVar14 = local_a0;
      if (iVar12 != 0) {
                    /* try { // try from 0212e8ec to 0212e90f has its CatchHandler @ 0212ea7c */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      local_180 = (long *******)CONCAT44(iStack_90,uStack_94);
      uStack_178 = CONCAT44(uStack_178._4_4_,uStack_8c);
                    /* try { // try from 0212e614 to 0212e61b has its CatchHandler @ 0212ea3c */
      core::ptr::drop_in_place<std::io::error::Error>(&local_a8);
      local_190 = local_180;
      local_188 = (int)uStack_178;
      goto LAB_0212e624;
    }
                    /* try { // try from 0212e680 to 0212e68b has its CatchHandler @ 0212ea3c */
    uVar13 = socket2::socket::Socket::listen((int)&stack0xffffffffffffffa0 + -0x4c,0x80);
    if ((long *******)(ulong)uVar13 != (long *******)0x0) {
      local_80 = (long *******)0x0;
      iStack_78 = 1;
      uStack_74 = 0;
      local_150 = 0x60000020;
      uStack_14c = 0;
      local_160._0_8_ = &local_80;
      iStack_70 = 0;
      uStack_6c = 0;
      uStack_6a = 0;
      local_160._8_8_ = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212e6bc to 0212e6c7 has its CatchHandler @ 0212ea54 */
      local_180 = (long *******)(ulong)uVar13;
      iVar12 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_180,local_160);
      __fd = iStack_78;
      ppppppplVar14 = local_80;
      if (iVar12 != 0) {
                    /* try { // try from 0212e934 to 0212e957 has its CatchHandler @ 0212ea54 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      local_a0 = (long *******)CONCAT44(iStack_70,uStack_74);
      iStack_98 = CONCAT22(uStack_6a,uStack_6c);
                    /* try { // try from 0212e6e4 to 0212e6eb has its CatchHandler @ 0212ea3c */
      core::ptr::drop_in_place<std::io::error::Error>(&local_180);
      local_190 = local_a0;
      local_188 = iStack_98;
      goto LAB_0212e624;
    }
                    /* try { // try from 0212e6f0 to 0212e6f7 has its CatchHandler @ 0212ea4c */
    __fd = socket2::socket::
           _<impl_core::convert::From<socket2::socket::Socket>for_std::net::udp::UdpSocket>::from
                     (iVar11);
  }
                    /* try { // try from 0212e284 to 0212e28f has its CatchHandler @ 0212ea44 */
  local_194 = __fd;
  ppppppplVar14 =
       (long *******)
       <std::os::unix::net::listener::std::os::unix::net::listener::UnixListener>::set_nonblocking
                 (&local_194,1);
  if (ppppppplVar14 == (long *******)0x0) {
                    /* try { // try from 0212e384 to 0212e38f has its CatchHandler @ 0212ea44 */
    <std::net::udp::std::net::udp::UdpSocket>::local_addr(local_160,&local_194);
    if (local_160._0_2_ == 2) {
      iStack_70 = 0;
      uStack_6c = 0;
      uStack_6a = 0;
      local_80 = (long *******)0x0;
      iStack_78 = 1;
      uStack_74 = 0;
      local_190 = (long *******)local_160._8_8_;
      local_c0 = 0x60000020;
      uStack_bc = 0;
      local_d0 = (long *******)&local_80;
      ppppppplStack_c8 =
           (long *******)&anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212e3cc to 0212e3d7 has its CatchHandler @ 0212eaa4 */
      iVar11 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_190,&local_d0);
      uVar9 = uStack_6a;
      uVar2 = uStack_6c;
      if (iVar11 != 0) {
                    /* try { // try from 0212e788 to 0212e7ab has its CatchHandler @ 0212eaa4 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      iStack_98 = iStack_78;
      uStack_94 = uStack_74;
      local_a0 = local_80;
      iStack_90 = iStack_70;
                    /* try { // try from 0212e3f4 to 0212e47f has its CatchHandler @ 0212ea44 */
      core::ptr::drop_in_place<std::io::error::Error>(&local_190);
      uStack_178 = CONCAT44(uStack_94,iStack_98);
      *(undefined2 *)((long)param_1 + 0x1c) = uVar2;
      *(undefined2 *)((long)param_1 + 0x1e) = uVar9;
      local_170 = iStack_90;
      *(int *)(param_1 + 3) = iStack_90;
      local_180 = local_a0;
      param_1[2] = uStack_178;
      param_1[1] = local_a0;
      *param_1 = 0x8000000000000000;
    }
    else {
      lVar17 = 0x1c;
      if ((local_160._0_8_ & 1) == 0) {
        lVar17 = 6;
      }
      plVar20 = (long *)*param_3;
      uVar2 = *(undefined2 *)(local_160 + lVar17);
      plVar1 = plVar20 + 0x19;
      do {
        local_80 = (long *******)*plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = (long)((long)local_80 + 1);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      local_d0 = (long *******)&local_80;
      ppppppplStack_c8 = (long *******)PTR_fmt_02491400;
      alloc::fmt::format::format_inner(local_160,&DAT_001e132a,&local_d0);
      iStack_98 = (int)local_160._8_8_;
      uStack_94 = SUB84(local_160._8_8_,4);
      local_a0 = (long *******)local_160._0_8_;
      iStack_90 = local_150;
      uStack_8c = uStack_14c;
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      auVar21 = __rustc::__rust_alloc(0x18,8);
      pppppplVar19 = auVar21._0_8_;
      if (pppppplVar19 == (long ******)0x0) {
                    /* try { // try from 0212e778 to 0212e783 has its CatchHandler @ 0212eacc */
                    /* WARNING: Subroutine does not return */
        alloc::alloc::handle_alloc_error(8,0x18);
      }
      plVar1 = plVar20 + 0xb;
      *(undefined1 *)(pppppplVar19 + 2) = 0;
      pppppplVar19[1] = (long *****)0x1;
      *pppppplVar19 = (long *****)0x1;
      do {
        if ((int)*plVar1 != 0) {
          ClearExclusiveLocal();
          local_180 = (long *******)pppppplVar19;
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (plVar20 + 0xb);
          auVar21._8_8_ = extraout_x1_00;
          auVar21._0_8_ = local_180;
          break;
        }
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(undefined4 *)plVar1 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      local_180 = auVar21._0_8_;
      if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
        uVar13 = 0;
        cVar3 = *(char *)((long)plVar20 + 0x5c);
      }
      else {
                    /* try { // try from 0212e7b0 to 0212e7b3 has its CatchHandler @ 0212e9bc */
        uVar13 = std::panicking::panic_count::is_zero_slow_path();
        auVar21._8_8_ = extraout_x1;
        auVar21._0_8_ = local_180;
        uVar13 = uVar13 ^ 1;
        cVar3 = *(char *)((long)plVar20 + 0x5c);
      }
      local_180 = auVar21._0_8_;
      if (cVar3 == '\0') {
                    /* try { // try from 0212e7c0 to 0212e81b has its CatchHandler @ 0212ea00 */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)&local_a0,auVar21._8_8_,__len,__arg,local_160);
        do {
          pppppplVar19 = *local_180;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_180,0x10);
          if (bVar4) {
            *local_180 = (long ******)((long)pppppplVar19 + 1);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (-1 < (long)pppppplVar19) {
          local_d0 = (long *******)
                     hashbrown::map::HashMap<K,V,S,A>::insert(plVar20 + 0xc,local_160,local_180);
          if (local_d0 != (long *******)0x0) {
            do {
              pppppplVar19 = *local_d0;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(local_d0,0x10);
              if (bVar4) {
                *local_d0 = (long ******)((long)pppppplVar19 + -1);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((long ******)((long)pppppplVar19 + -1) == (long ******)0x0) {
              DataMemoryBarrier(2,1);
              alloc::sync::Arc<T,A>::drop_slow(&local_d0);
            }
          }
                    /* try { // try from 0212e95c to 0212e97b has its CatchHandler @ 0212e9bc */
          if ((((uVar13 & 1) == 0) &&
              ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
             (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
            *(undefined1 *)((long)plVar20 + 0x5c) = 1;
          }
          do {
            lVar17 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(undefined4 *)plVar1 = 0;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar17 == 2) {
                    /* try { // try from 0212e914 to 0212e923 has its CatchHandler @ 0212e9bc */
            <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar20 + 0xb)
            ;
          }
          do {
            lVar17 = *plVar20;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar4) {
              *plVar20 = lVar17 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < lVar17) {
            uStack_118 = param_2[9];
            uStack_120 = param_2[8];
            uStack_108 = param_2[0xb];
            local_110 = param_2[10];
            uStack_f8 = param_2[0xd];
            uStack_100 = param_2[0xc];
            local_f0 = param_2[0xe];
            local_160._8_8_ = param_2[1];
            local_160._0_8_ = *param_2;
            ppppppplStack_e8 = local_180;
            local_80 = (long *******)0x8000000000000000;
            uStack_148 = (undefined4)param_2[3];
            local_144 = (int)((ulong)param_2[3] >> 0x20);
            local_150 = (int)param_2[2];
            uStack_14c = (undefined4)((ulong)param_2[2] >> 0x20);
            uStack_138 = param_2[5];
            local_140 = param_2[4];
            uStack_128 = param_2[7];
            local_130 = param_2[6];
                    /* try { // try from 0212e890 to 0212e8c7 has its CatchHandler @ 0212e9f4 */
            local_e0 = plVar20;
            local_d8 = __fd;
            std::thread::lifecycle::spawn_unchecked(&local_d0,&local_80,0);
            if (local_d0 != (long *******)0x0) {
              core::ptr::drop_in_place<std::thread::join_handle::JoinHandle<()>>(&local_d0);
              *(undefined2 *)(param_1 + 3) = uVar2;
              param_1[1] = CONCAT44(uStack_94,iStack_98);
              *param_1 = local_a0;
              param_1[2] = CONCAT44(uStack_8c,iStack_90);
              return;
            }
            local_d0 = ppppppplStack_c8;
                    /* try { // try from 0212e994 to 0212e9b7 has its CatchHandler @ 0212e9c4 */
                    /* WARNING: Subroutine does not return */
            core::result::unwrap_failed
                      (&anon_f62b03319300c3ba281e5f793f7ff6f5_57_llvm_7723267163924275956,0x16,
                       &local_d0,&anon_f62b03319300c3ba281e5f793f7ff6f5_329_llvm_7723267163924275956
                       ,&anon_f62b03319300c3ba281e5f793f7ff6f5_59_llvm_7723267163924275956);
          }
        }
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x212e9bc);
        (*pcVar10)();
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar15 = (undefined8 *)__rustc::__rust_alloc(0x22,1);
      uVar8 = _UNK_00e99514;
      uVar7 = _DAT_00e9950c;
      uVar6 = _UNK_00e99504;
      uVar5 = _DAT_00e994fc;
      if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 0212e980 to 0212e98b has its CatchHandler @ 0212e9dc */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x22);
      }
      *(undefined2 *)(puVar15 + 4) = 0x6465;
      puVar15[1] = uVar6;
      *puVar15 = uVar5;
      puVar15[3] = uVar8;
      puVar15[2] = uVar7;
      if ((((uVar13 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
        *(undefined1 *)((long)plVar20 + 0x5c) = 1;
      }
      do {
        lVar17 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(undefined4 *)plVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar17 == 2) {
                    /* try { // try from 0212e8e0 to 0212e8e7 has its CatchHandler @ 0212e9bc */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar1);
      }
      param_1[2] = puVar15;
      *(undefined1 *)(param_1 + 3) = 0x22;
      uVar6 = _UNK_001eb968;
      uVar5 = _DAT_001eb960;
      *(undefined1 *)((long)param_1 + 0x1f) = 0;
      *(undefined2 *)((long)param_1 + 0x1d) = 0;
      *(undefined4 *)((long)param_1 + 0x19) = 0;
      param_1[1] = uVar6;
      *param_1 = uVar5;
      do {
        pppppplVar19 = *local_180;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_180,0x10);
        if (bVar4) {
          *local_180 = (long ******)((long)pppppplVar19 + -1);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((long ******)((long)pppppplVar19 + -1) == (long ******)0x0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 0212e580 to 0212e587 has its CatchHandler @ 0212eacc */
        alloc::sync::Arc<T,A>::drop_slow(&local_180);
      }
      if (local_a0 != (long *******)0x0) {
        __rustc::__rust_dealloc(CONCAT44(uStack_94,iStack_98),local_a0,1);
      }
    }
  }
  else {
    local_d0 = (long *******)0x0;
    ppppppplStack_c8 = (long *******)0x1;
    local_150 = 0x60000020;
    uStack_14c = 0;
    local_160._0_8_ = &local_d0;
    local_c0 = 0;
    uStack_bc = 0;
    local_160._8_8_ = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212e2c0 to 0212e2cb has its CatchHandler @ 0212eb44 */
    local_a0 = ppppppplVar14;
    iVar11 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_a0,local_160);
    if (iVar11 != 0) {
                    /* try { // try from 0212e700 to 0212e723 has its CatchHandler @ 0212eb44 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    iStack_78 = (int)ppppppplStack_c8;
    uStack_74 = (undefined4)((ulong)ppppppplStack_c8 >> 0x20);
    local_80 = local_d0;
    iStack_70 = local_c0;
    uStack_6c = (undefined2)uStack_bc;
    uStack_6a = (undefined2)((uint)uStack_bc >> 0x10);
                    /* try { // try from 0212e2e0 to 0212e2e7 has its CatchHandler @ 0212ea44 */
    core::ptr::drop_in_place<std::io::error::Error>(&local_a0);
    *param_1 = 0x8000000000000000;
    param_1[2] = CONCAT44(uStack_74,iStack_78);
    param_1[1] = local_80;
    param_1[3] = CONCAT26(uStack_6a,CONCAT24(uStack_6c,iStack_70));
  }
  close(__fd);
LAB_0212e658:
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
}

