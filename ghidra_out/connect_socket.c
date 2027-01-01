/* connect_socket @ 0212eb84 size=1032 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::connect_socket */

ulong __rustcall umiguri_lib::multiplayer::connect_socket(long *param_1)

{
  sa_family_t sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  socklen_t __len;
  ulong in_x4;
  undefined2 in_w5;
  undefined8 in_x6;
  undefined4 in_w7;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  uint6 local_180;
  undefined2 uStack_17a;
  undefined4 uStack_178;
  undefined2 uStack_174;
  undefined2 uStack_172;
  undefined4 uStack_170;
  undefined2 uStack_16c;
  undefined2 uStack_16a;
  undefined6 uStack_168;
  ushort local_15c [9];
  undefined6 uStack_14a;
  int local_13c;
  ushort local_138;
  uint local_136;
  undefined2 local_132;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined2 local_11c;
  sockaddr local_118;
  undefined2 uStack_108;
  undefined6 uStack_106;
  long local_100;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  long lStack_68;
  long local_60;
  undefined1 uStack_51;
  
  uVar5 = socket_address(&local_118);
  sVar1 = local_118.sa_family;
  if (local_118.sa_family == 2) {
    param_1[1] = CONCAT62(uStack_106,uStack_108);
    *param_1 = CONCAT62(local_118.sa_data._8_6_,local_118.sa_data._6_2_);
    param_1[2] = local_100;
  }
  else {
    uStack_178 = local_118.sa_data._8_4_;
    uStack_174 = local_118.sa_data._12_2_;
    local_180._0_1_ = local_118.sa_data[0];
    local_180._1_1_ = local_118.sa_data[1];
    local_180._2_1_ = local_118.sa_data[2];
    local_180._3_1_ = local_118.sa_data[3];
    local_180._4_1_ = local_118.sa_data[4];
    local_180._5_1_ = local_118.sa_data[5];
    uStack_17a._0_1_ = local_118.sa_data[6];
    uStack_17a._1_1_ = local_118.sa_data[7];
    uVar7 = 10;
    if ((local_118.sa_family & 1) == 0) {
      uVar7 = 2;
    }
    uStack_16a = (undefined2)local_100;
    uStack_168 = (undefined6)((ulong)local_100 >> 0x10);
    uStack_172 = uStack_108;
    uStack_170 = (undefined4)uStack_106;
    uStack_16c = (undefined2)((uint6)uStack_106 >> 0x20);
    __len = 1;
    local_15c[0] = local_118.sa_family;
    uStack_14a = (undefined6)(CONCAT26(uStack_16c,CONCAT42(uStack_170,uStack_108)) >> 0x10);
    socket2::socket::Socket::new(&local_70,uVar7,1,1,6);
    if ((int)local_70 == 1) {
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_16a = 0;
      local_180 = 0;
      uStack_17a = 0;
      uStack_178 = 1;
      uStack_174 = 0;
      uStack_172 = 0;
      local_90 = lStack_68;
      uStack_108 = 0x20;
      uStack_106 = 0x6000;
      local_118.sa_family = (sa_family_t)&local_180;
      local_118.sa_data._0_6_ = SUB86((ulong)&local_180 >> 0x10,0);
      local_118.sa_data[6] = 'h';
      local_118.sa_data[7] = -0x46;
      local_118.sa_data[8] = 'C';
      local_118.sa_data[9] = '\x02';
      local_118.sa_data[10] = '\0';
      local_118.sa_data[0xb] = '\0';
      local_118.sa_data[0xc] = '\0';
      local_118.sa_data[0xd] = '\0';
                    /* try { // try from 0212ec68 to 0212ec73 has its CatchHandler @ 0212f02c */
      iVar2 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_118);
      uVar7 = uStack_178;
      if (iVar2 != 0) {
                    /* try { // try from 0212eefc to 0212ef1f has its CatchHandler @ 0212f02c */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,&uStack_51,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      lVar6 = CONCAT26(uStack_17a,local_180);
      *(ulong *)((long)param_1 + 0xc) = CONCAT44(uStack_170,CONCAT22(uStack_172,uStack_174));
      *(uint *)((long)param_1 + 0x14) = CONCAT22(uStack_16a,uStack_16c);
      uVar5 = core::ptr::drop_in_place<std::io::error::Error>(&local_90);
      *param_1 = lVar6;
      *(undefined4 *)(param_1 + 1) = uVar7;
    }
    else {
      iVar2 = local_70._4_4_;
      local_13c = local_70._4_4_;
                    /* try { // try from 0212ecac to 0212ecb7 has its CatchHandler @ 0212efa0 */
      lVar6 = socket2::socket::Socket::set_reuse_address(&local_13c,1);
      if (lVar6 == 0) {
        if ((in_x4 & 1) != 0) {
          if (sVar1 != 1) {
            local_136 = 0;
            local_132 = in_w5;
          }
          else {
            local_136 = local_136 & 0xffff;
            local_130 = 0;
            uStack_128 = 0;
            local_120 = 0;
            local_132 = 0;
            local_11c = in_w5;
          }
          local_138 = (ushort)(sVar1 == 1);
          _<socket2::sockaddr::SockAddr_as_core::convert::From<core::net::socket_addr::SocketAddr>>
          ::from(&local_118,&local_138);
          uVar4 = socket2::socket::Socket::bind((int)&local_13c,&local_118,__len);
          local_180 = (uint6)uVar4;
          uStack_17a._0_1_ = '\0';
          uStack_17a._1_1_ = '\0';
          if (uVar4 != 0) {
            core::ptr::drop_in_place<std::io::error::Error>(&local_180);
          }
        }
        _<socket2::sockaddr::SockAddr_as_core::convert::From<core::net::socket_addr::SocketAddr>>::
        from(&local_118,local_15c);
        lVar6 = socket2::socket::Socket::connect_timeout(&local_13c,&local_118,in_x6,in_w7);
        if (lVar6 == 0) {
          iVar2 = socket2::socket::
                  _<impl_core::convert::From<socket2::socket::Socket>for_std::net::udp::UdpSocket>::
                  from(iVar2);
          local_78 = CONCAT44(local_78._4_4_,iVar2);
                    /* try { // try from 0212ee34 to 0212ee3f has its CatchHandler @ 0212ef9c */
          lVar6 = <std::net::tcp::std::net::tcp::TcpStream>::set_nodelay(&local_78,1);
          if (lVar6 == 0) {
            lVar6 = <std::os::unix::net::datagram::[0]::std::os::unix::net::datagram::UnixDatagram>
                    ::set_read_timeout(&local_78,0x1e,0);
            if (lVar6 == 0) {
              lVar6 = <std::os::unix::net::datagram::[0]::std::os::unix::net::datagram::UnixDatagram>
                      ::set_write_timeout(&local_78,10,0);
              if (lVar6 == 0) {
                *(int *)(param_1 + 1) = iVar2;
                *param_1 = -0x8000000000000000;
                return 0;
              }
              connect_socket::___closure__(&local_118);
            }
            else {
              connect_socket::___closure__(&local_118);
            }
            lVar9 = CONCAT62(local_118.sa_data._8_6_,local_118.sa_data._6_2_);
            lVar6 = CONCAT62(local_118.sa_data._0_6_,local_118.sa_family);
            lVar8 = CONCAT62(uStack_106,uStack_108);
          }
          else {
            local_180 = 0;
            uStack_17a._0_1_ = '\0';
            uStack_17a._1_1_ = '\0';
            uStack_178 = 1;
            uStack_174 = 0;
            uStack_172 = 0;
            uStack_108 = 0x20;
            uStack_106 = 0x6000;
            uStack_170 = 0;
            uStack_16c = 0;
            uStack_16a = 0;
            local_118.sa_family = (sa_family_t)&local_180;
            local_118.sa_data._0_6_ = SUB86((ulong)&local_180 >> 0x10,0);
            local_118.sa_data[6] = 'h';
            local_118.sa_data[7] = -0x46;
            local_118.sa_data[8] = 'C';
            local_118.sa_data[9] = '\x02';
            local_118.sa_data[10] = '\0';
            local_118.sa_data[0xb] = '\0';
            local_118.sa_data[0xc] = '\0';
            local_118.sa_data[0xd] = '\0';
                    /* try { // try from 0212ee70 to 0212ee7b has its CatchHandler @ 0212efa8 */
            local_90 = lVar6;
            iVar3 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_118);
            if (iVar3 != 0) {
                    /* try { // try from 0212ef74 to 0212ef97 has its CatchHandler @ 0212efa8 */
                    /* WARNING: Subroutine does not return */
              core::result::unwrap_failed
                        ("a Display implementation returned an error unexpectedly",0x37,&uStack_51,
                         &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                         &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
            }
            lStack_68 = CONCAT26(uStack_172,CONCAT24(uStack_174,uStack_178));
            local_70 = CONCAT26(uStack_17a,local_180);
            local_60 = CONCAT26(uStack_16a,CONCAT24(uStack_16c,uStack_170));
                    /* try { // try from 0212ee90 to 0212eedf has its CatchHandler @ 0212ef9c */
            core::ptr::drop_in_place<std::io::error::Error>(&local_90);
            lVar8 = local_60;
            lVar6 = local_70;
            lVar9 = lStack_68;
          }
        }
        else {
          lStack_68 = 1;
          local_60 = 0;
          local_70 = 0;
          uStack_170 = 0x60000020;
          uStack_16c = 0;
          uStack_16a = 0;
          local_180 = (uint6)&local_70;
          uStack_17a = (undefined2)((ulong)&local_70 >> 0x30);
          uStack_178 = 0x243ba68;
          uStack_174 = 0;
          uStack_172 = 0;
                    /* try { // try from 0212edc8 to 0212edd3 has its CatchHandler @ 0212efd0 */
          local_78 = lVar6;
          iVar3 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_78,&local_180);
          if (iVar3 != 0) {
                    /* try { // try from 0212ef4c to 0212ef6f has its CatchHandler @ 0212efd0 */
                    /* WARNING: Subroutine does not return */
            core::result::unwrap_failed
                      ("a Display implementation returned an error unexpectedly",0x37,&uStack_51,
                       &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                       &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
          }
          lStack_88 = lStack_68;
          local_90 = local_70;
          local_80 = local_60;
                    /* try { // try from 0212ede8 to 0212edef has its CatchHandler @ 0212efa0 */
          core::ptr::drop_in_place<std::io::error::Error>(&local_78);
          lVar8 = local_80;
          lVar6 = local_90;
          lVar9 = lStack_88;
        }
      }
      else {
        local_180 = 0;
        uStack_17a._0_1_ = '\0';
        uStack_17a._1_1_ = '\0';
        uStack_178 = 1;
        uStack_174 = 0;
        uStack_172 = 0;
        uStack_108 = 0x20;
        uStack_106 = 0x6000;
        uStack_170 = 0;
        uStack_16c = 0;
        uStack_16a = 0;
        local_118.sa_family = (sa_family_t)&local_180;
        local_118.sa_data._0_6_ = SUB86((ulong)&local_180 >> 0x10,0);
        local_118.sa_data[6] = 'h';
        local_118.sa_data[7] = -0x46;
        local_118.sa_data[8] = 'C';
        local_118.sa_data[9] = '\x02';
        local_118.sa_data[10] = '\0';
        local_118.sa_data[0xb] = '\0';
        local_118.sa_data[0xc] = '\0';
        local_118.sa_data[0xd] = '\0';
                    /* try { // try from 0212ece8 to 0212ecf3 has its CatchHandler @ 0212eff8 */
        local_90 = lVar6;
        iVar3 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_118);
        if (iVar3 != 0) {
                    /* try { // try from 0212ef24 to 0212ef47 has its CatchHandler @ 0212eff8 */
                    /* WARNING: Subroutine does not return */
          core::result::unwrap_failed
                    ("a Display implementation returned an error unexpectedly",0x37,&uStack_51,
                     &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                     &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
        }
        lStack_68 = CONCAT26(uStack_172,CONCAT24(uStack_174,uStack_178));
        local_70 = CONCAT26(uStack_17a,local_180);
        local_60 = CONCAT26(uStack_16a,CONCAT24(uStack_16c,uStack_170));
                    /* try { // try from 0212ed08 to 0212ed9b has its CatchHandler @ 0212efa0 */
        core::ptr::drop_in_place<std::io::error::Error>(&local_90);
        lVar8 = local_60;
        lVar6 = local_70;
        lVar9 = lStack_68;
      }
      param_1[1] = lVar9;
      *param_1 = lVar6;
      param_1[2] = lVar8;
      uVar4 = close(iVar2);
      uVar5 = (ulong)uVar4;
    }
  }
  return uVar5;
}

