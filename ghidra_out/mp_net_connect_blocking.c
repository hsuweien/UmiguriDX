/* mp_net_connect_blocking @ 02132038 size=3084 */

/* WARNING: Removing unreachable block (ram,0x02132384) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_connect_blocking */

undefined8 * __rustcall
umiguri_lib::multiplayer::mp_net_connect_blocking
          (long *param_1,__fn *param_2,undefined8 *param_3,void *param_4,size_t param_5,
          undefined8 param_6,long param_7,short param_8,void *param_9,code *param_10,void *param_11,
          code *param_12,ulong param_13,ulong param_14)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  void *__src;
  size_t __n;
  short *psVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined7 uVar13;
  code *pcVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long *plVar20;
  undefined4 *puVar21;
  void *pvVar22;
  void ***pppvVar23;
  void *__child_stack;
  size_t sVar24;
  byte bVar25;
  ulong uVar26;
  long lVar27;
  undefined2 uVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  byte bVar32;
  void **ppvVar33;
  undefined8 uVar34;
  void *local_1e0;
  size_t local_1d8;
  undefined8 local_1d0;
  long local_1c8;
  short local_1c0 [2];
  undefined2 local_1bc;
  short local_1ba;
  void *local_1b8;
  int local_1b0;
  int local_1a4;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  char local_170;
  undefined7 uStack_16f;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  void **local_150;
  uint uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  code *local_138;
  short *local_130;
  undefined *puStack_128;
  long *local_d0;
  undefined7 uStack_c8;
  undefined1 uStack_c1;
  undefined7 local_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  undefined8 local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined1 auStack_81 [17];
  
  puVar8 = PTR_fmt_024914d0;
  uStack_148 = 0x21be9a0;
  uStack_144 = 0;
  local_138 = _<&T_as_core::fmt::Display>::fmt;
  puStack_128 = PTR_fmt_024914d0;
  local_1e0 = param_4;
  local_1d8 = param_5;
  local_1d0 = param_6;
  local_1c8 = param_7;
  local_1c0[0] = param_8;
  local_150 = &local_1e0;
  local_130 = local_1c0;
  uStack_140 = &local_1d0;
  std::io::stdio::_eprint(&DAT_001e1336,&local_150);
  __n = local_1d8;
  __src = local_1e0;
  if (((local_1d8 == 0) || (local_1c8 == 0)) || (local_1c0[0] == 0)) {
    uStack_148 = 0x21be9a0;
    uStack_144 = 0;
    local_138 = _<&T_as_core::fmt::Display>::fmt;
    puStack_128 = puVar8;
    local_150 = &local_1e0;
    local_130 = local_1c0;
    uStack_140 = &local_1d0;
    puVar18 = (undefined8 *)std::io::stdio::_eprint(&DAT_001e0949,&local_150);
    *(undefined1 *)(param_1 + 1) = 0;
LAB_021321a8:
    *param_1 = -0x8000000000000000;
    return puVar18;
  }
  plVar30 = (long *)*param_3;
  plVar20 = plVar30 + 4;
  do {
    if ((int)*plVar20 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (plVar30 + 4);
      uVar26 = *(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
      puVar6 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
      goto joined_r0x0213224c;
    }
    cVar15 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
    if (bVar4) {
      *(undefined4 *)plVar20 = 1;
      cVar15 = ExclusiveMonitorsStatus();
    }
  } while (cVar15 != '\0');
  uVar26 = *(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
  puVar6 = (ulong *)PTR_GLOBAL_PANIC_COUNT_02491410;
joined_r0x0213224c:
  PTR_GLOBAL_PANIC_COUNT_02491410 = (undefined *)puVar6;
  if ((uVar26 & 0x7fffffffffffffff) == 0) {
    uVar17 = 0;
    cVar15 = *(char *)((long)plVar30 + 0x24);
  }
  else {
    uVar17 = std::panicking::panic_count::is_zero_slow_path();
    uVar17 = uVar17 ^ 1;
    cVar15 = *(char *)((long)plVar30 + 0x24);
  }
  if (cVar15 != '\0') {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar18 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar7 = _UNK_00e995f7;
    uVar34 = _DAT_00e995e1;
    if (puVar18 != (undefined8 *)0x0) {
      uVar5 = CONCAT62(_UNK_00e995f1,_DAT_00e995ef);
      puVar18[1] = CONCAT26(_DAT_00e995ef,_UNK_00e995e9);
      *puVar18 = uVar34;
      *(undefined8 *)((long)puVar18 + 0x16) = uVar7;
      *(undefined8 *)((long)puVar18 + 0xe) = uVar5;
      if (((uVar17 & 1) == 0) && ((*puVar6 & 0x7fffffffffffffff) != 0)) {
        uVar26 = std::panicking::panic_count::is_zero_slow_path();
        if ((uVar26 & 1) == 0) {
          *(undefined1 *)((long)plVar30 + 0x24) = 1;
        }
      }
      do {
        lVar29 = *plVar20;
        cVar15 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar4) {
          *(undefined4 *)plVar20 = 0;
          cVar15 = ExclusiveMonitorsStatus();
        }
      } while (cVar15 != '\0');
      if ((int)lVar29 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar20);
      }
      *(undefined1 *)((long)param_1 + 0x17) = 0;
      *param_1 = 0x1e;
      param_1[1] = (long)puVar18;
      *(undefined1 *)(param_1 + 2) = 0x1e;
      *(undefined2 *)((long)param_1 + 0x15) = 0;
      *(undefined4 *)((long)param_1 + 0x11) = 0;
      return puVar18;
    }
                    /* try { // try from 02132c10 to 02132c1b has its CatchHandler @ 02132d74 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x1e);
  }
  if (plVar30[8] == 0) {
    local_1ba = 0;
    local_1bc = 0;
  }
  else {
    uVar19 = core::hash::BuildHasher::hash_one(plVar30 + 9,param_9,param_10);
    lVar29 = 0;
    lVar27 = plVar30[5];
    uVar1 = plVar30[6];
    bVar25 = (byte)(uVar19 >> 0x39);
    uVar19 = uVar19 & uVar1;
    uVar34 = *(undefined8 *)(lVar27 + uVar19);
    uVar26 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar25),
                      CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar25),
                               CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar25),
                                        CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar25),
                                                 CONCAT13(-((byte)((ulong)uVar34 >> 0x18) == bVar25)
                                                          ,CONCAT12(-((byte)((ulong)uVar34 >> 0x10)
                                                                     == bVar25),
                                                                    CONCAT11(-((byte)((ulong)uVar34
                                                                                     >> 8) == bVar25
                                                                              ),-((byte)uVar34 ==
                                                                                 bVar25))))))));
    while( true ) {
      for (uVar26 = uVar26 & 0x8080808080808080; uVar26 != 0; uVar26 = uVar26 - 1 & uVar26) {
        uVar3 = (uVar26 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar26 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
        lVar31 = lVar27 + (uVar19 + ((ulong)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) >> 3) & uVar1) *
                          -0x20;
        if (param_10 == *(code **)(lVar31 + -0x10)) {
          iVar16 = memcmp(param_9,*(void **)(lVar31 + -0x18),(size_t)param_10);
          if (iVar16 == 0) {
            local_1ba = *(short *)(lVar31 + -8);
            uVar28 = 1;
            goto LAB_021323a0;
          }
        }
      }
      bVar32 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar34 >> 0x38) == -1),
                                   CONCAT16(-((char)((ulong)uVar34 >> 0x30) == -1),
                                            CONCAT15(-((char)((ulong)uVar34 >> 0x28) == -1),
                                                     CONCAT14(-((char)((ulong)uVar34 >> 0x20) == -1)
                                                              ,CONCAT13(-((char)((ulong)uVar34 >>
                                                                                0x18) == -1),
                                                                        CONCAT12(-((char)((ulong)
                                                  uVar34 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar34 >> 8) == -1),
                                                           -((char)uVar34 == -1)))))))),1);
      if ((bVar32 & 1) != 0) break;
      lVar29 = lVar29 + 8;
      uVar19 = uVar19 + lVar29 & uVar1;
      uVar34 = *(undefined8 *)(lVar27 + uVar19);
      uVar26 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar25),
                        CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar25),
                                 CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar25),
                                          CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar25),
                                                   CONCAT13(-((byte)((ulong)uVar34 >> 0x18) ==
                                                             bVar25),CONCAT12(-((byte)((ulong)uVar34
                                                                                      >> 0x10) ==
                                                                               bVar25),CONCAT11(-((
                                                  byte)((ulong)uVar34 >> 8) == bVar25),
                                                  -((byte)uVar34 == bVar25))))))));
    }
    local_1ba = 0;
    uVar28 = 0;
LAB_021323a0:
    local_1bc = 0;
    if (local_1ba != 0) {
      local_1bc = uVar28;
    }
  }
  if (((uVar17 & 1) == 0) && ((*puVar6 & 0x7fffffffffffffff) != 0)) {
    uVar26 = std::panicking::panic_count::is_zero_slow_path();
    if ((uVar26 & 1) == 0) {
      *(undefined1 *)((long)plVar30 + 0x24) = 1;
    }
  }
  do {
    lVar29 = *plVar20;
    cVar15 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
    if (bVar4) {
      *(undefined4 *)plVar20 = 0;
      cVar15 = ExclusiveMonitorsStatus();
    }
  } while (cVar15 != '\0');
  if ((int)lVar29 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar30 + 4);
  }
  local_150 = (void **)&local_1bc;
  uStack_148 = 0x215e4b0;
  uStack_144 = 0;
  std::io::stdio::_eprint(&DAT_001e5625,&local_150);
  if (param_14 < 0x1f5) {
    param_14 = 500;
  }
  if (9999 < param_14) {
    param_14 = 10000;
  }
  uVar17 = (uint)param_14;
  if ((param_13 & 1) == 0) {
    uVar17 = 4000;
  }
  uVar2 = (uVar17 >> 3) * 0x20c5 >> 0x14;
  local_1b8 = (void *)(ulong)uVar2;
  local_1b0 = (uVar17 + uVar2 * -1000 & 0xffff) * 1000000;
  local_150 = &local_1b8;
  uStack_148 = (uint)PTR_fmt_02491520;
  uStack_144 = (undefined4)((ulong)PTR_fmt_02491520 >> 0x20);
  std::io::stdio::_eprint(&DAT_001e2d05,&local_150);
  std::io::stdio::_eprint(&DAT_00e99648,0x49);
  connect_socket(&local_b0,local_1d0,local_1c8,local_1c0[0],local_1bc,local_1ba,local_1b8,local_1b0)
  ;
  iVar16 = iStack_a8;
  if (CONCAT44(local_b0._4_4_,(uint)local_b0) != -0x8000000000000000) {
    local_150 = (void **)CONCAT44(local_b0._4_4_,(uint)local_b0);
    uStack_140._0_4_ = (int)CONCAT71(uStack_9f,local_a0);
    uStack_140._4_4_ = (undefined4)((uint7)uStack_9f >> 0x18);
    uStack_148 = iStack_a8;
    uStack_144 = uStack_a4;
    local_170 = (char)&local_150;
    uStack_16f = (undefined7)((ulong)&local_150 >> 8);
    uStack_168 = 0xa0;
    uStack_167 = 0x21249;
                    /* try { // try from 0213256c to 0213257b has its CatchHandler @ 02132d44 */
    puVar18 = (undefined8 *)std::io::stdio::_eprint(&DAT_001e68ad,&local_170);
    param_1[1] = CONCAT44(uStack_144,uStack_148);
    *param_1 = (long)local_150;
    param_1[2] = CONCAT44(uStack_140._4_4_,(int)uStack_140);
    return puVar18;
  }
                    /* try { // try from 021324b8 to 021324c7 has its CatchHandler @ 02132d64 */
  std::io::stdio::_eprint(&DAT_00e9966c,0x55);
  local_1a4 = iVar16;
                    /* try { // try from 021324d4 to 021324db has its CatchHandler @ 02132d6c */
  plVar20 = (long *)<std::os::unix::net::datagram::[0]::std::os::unix::net::datagram::UnixDatagram>
                    ::set_read_timeout(&local_1a4,local_1b8,local_1b0);
  if (plVar20 != (long *)0x0) {
    local_b0._0_4_ = 0;
    local_b0._4_4_ = 0;
    iStack_a8 = 1;
    uStack_a4 = 0;
    uStack_140._0_4_ = 0x60000020;
    uStack_140._4_4_ = 0;
    local_150 = (void **)&local_b0;
    local_a0 = 0;
    uStack_9f = 0;
    uStack_148 = 0x243ba68;
    uStack_144 = 0;
                    /* try { // try from 0213250c to 02132517 has its CatchHandler @ 02132d8c */
    local_d0 = plVar20;
    iVar16 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_d0,&local_150);
    if (iVar16 != 0) {
                    /* try { // try from 02132a30 to 02132a53 has its CatchHandler @ 02132d8c */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,auStack_81,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    uStack_168 = (undefined1)iStack_a8;
    uStack_167 = (undefined7)(CONCAT44(uStack_a4,iStack_a8) >> 8);
    local_170 = (char)(uint)local_b0;
    uStack_16f = (undefined7)(CONCAT44(local_b0._4_4_,(uint)local_b0) >> 8);
    local_160 = local_a0;
    uStack_15f = uStack_9f;
                    /* try { // try from 0213252c to 02132533 has its CatchHandler @ 02132d6c */
    core::ptr::drop_in_place<std::io::error::Error>(&local_d0);
    lVar29 = CONCAT71(uStack_167,uStack_168);
    lVar27 = CONCAT71(uStack_15f,local_160);
    ppvVar33 = (void **)CONCAT71(uStack_16f,local_170);
LAB_0213253c:
    param_1[1] = lVar29;
    *param_1 = (long)ppvVar33;
    param_1[2] = lVar27;
    local_b0 = (void ***)CONCAT44(local_b0._4_4_,(uint)local_b0);
    goto LAB_02132544;
  }
                    /* try { // try from 02132590 to 0213259f has its CatchHandler @ 02132d6c */
  std::io::stdio::_eprint(&DAT_00e99696,0x45);
  local_188 = 0;
  local_178 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar21 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puVar21 == (undefined4 *)0x0) {
LAB_02132c20:
                    /* try { // try from 02132c20 to 02132c2b has its CatchHandler @ 02132d3c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,6);
  }
  *(undefined2 *)(puVar21 + 1) = 0x6449;
  *puVar21 = 0x6d6f6f72;
  local_d0 = (long *)0x6;
  uStack_c8 = SUB87(puVar21,0);
  uStack_c1 = (undefined1)((ulong)puVar21 >> 0x38);
  local_c0 = 6;
  uStack_b9 = 0;
  if ((long)param_10 < 0) {
    uVar34 = 0;
LAB_021325e8:
                    /* try { // try from 021325e8 to 021325f3 has its CatchHandler @ 02132db8 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar34,param_10);
  }
  if (param_10 == (code *)0x0) {
    pvVar22 = (void *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar34 = 1;
    pvVar22 = (void *)__rustc::__rust_alloc(param_10,1);
    if (pvVar22 == (void *)0x0) goto LAB_021325e8;
    memcpy(pvVar22,param_9,(size_t)param_10);
  }
  uStack_148 = (uint)param_10;
  uStack_144 = (undefined4)((ulong)param_10 >> 0x20);
  uStack_140._0_4_ = (int)pvVar22;
  uStack_140._4_4_ = (undefined4)((ulong)pvVar22 >> 0x20);
  local_150 = (void **)CONCAT71(local_150._1_7_,3);
                    /* try { // try from 02132644 to 02132657 has its CatchHandler @ 02132d38 */
  local_138 = param_10;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_b0,&local_188,&local_d0,&local_150)
  ;
  if ((char)local_b0 != '\x06') {
                    /* try { // try from 02132664 to 0213266b has its CatchHandler @ 02132d3c */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_b0);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar21 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puVar21 == (undefined4 *)0x0) goto LAB_02132c20;
  *(undefined2 *)(puVar21 + 1) = 0x6449;
  *puVar21 = 0x64726163;
  local_d0 = (long *)0x6;
  uStack_c8 = SUB87(puVar21,0);
  uStack_c1 = (undefined1)((ulong)puVar21 >> 0x38);
  local_c0 = 6;
  uStack_b9 = 0;
  if ((long)param_12 < 0) {
    uVar34 = 0;
LAB_021326ac:
                    /* try { // try from 021326ac to 021326b7 has its CatchHandler @ 02132db4 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar34,param_12);
  }
  if (param_12 == (code *)0x0) {
    pvVar22 = (void *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar34 = 1;
    pvVar22 = (void *)__rustc::__rust_alloc(param_12,1);
    if (pvVar22 == (void *)0x0) goto LAB_021326ac;
    memcpy(pvVar22,param_11,(size_t)param_12);
  }
  uStack_148 = (uint)param_12;
  uStack_144 = (undefined4)((ulong)param_12 >> 0x20);
  uStack_140._0_4_ = (int)pvVar22;
  uStack_140._4_4_ = (undefined4)((ulong)pvVar22 >> 0x20);
  local_150 = (void **)CONCAT71(local_150._1_7_,3);
                    /* try { // try from 02132708 to 0213271b has its CatchHandler @ 02132d24 */
  local_138 = param_12;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_b0,&local_188,&local_d0,&local_150)
  ;
  if ((char)local_b0 != '\x06') {
                    /* try { // try from 02132728 to 0213272f has its CatchHandler @ 02132d3c */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_b0);
  }
  local_170 = '\x05';
  local_160 = (undefined1)uStack_180;
  uStack_15f = (undefined7)((ulong)uStack_180 >> 8);
  uStack_168 = (undefined1)local_188;
  uStack_167 = (undefined7)((ulong)local_188 >> 8);
  uStack_158 = local_178;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  lVar29 = __rustc::__rust_alloc(0x80,1);
  if (lVar29 == 0) {
                    /* try { // try from 02132c30 to 02132c3b has its CatchHandler @ 02132d28 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x80);
  }
  uStack_140._0_4_ = 0;
  uStack_140._4_4_ = 0;
  local_150 = (void **)&DAT_00000080;
  uStack_148 = (uint)lVar29;
  uStack_144 = (undefined4)((ulong)lVar29 >> 0x20);
  local_b0 = &local_150;
                    /* try { // try from 02132770 to 0213277b has its CatchHandler @ 02132d08 */
  lVar29 = serde_json::value::ser::_<impl_serde_core::ser::Serialize_for_serde_json::value::Value>::
           serialize(&local_170,&local_b0);
  ppvVar33 = local_150;
  if (lVar29 == 0) {
    lVar29 = CONCAT44(uStack_144,uStack_148);
    if (local_150 == (void **)0x8000000000000000) goto LAB_021327ac;
                    /* try { // try from 021327d4 to 021327eb has its CatchHandler @ 02132ca8 */
    write_frame(&local_1a0,&local_1a4,1,lVar29,CONCAT44(uStack_140._4_4_,(int)uStack_140));
    if (local_1a0 == -0x8000000000000000) {
      if (ppvVar33 != (void **)0x0) {
        __rustc::__rust_dealloc(lVar29,ppvVar33,1);
      }
                    /* try { // try from 02132810 to 02132833 has its CatchHandler @ 02132d6c */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_170);
      std::io::stdio::_eprint(&DAT_00e996b8,0x49);
      read_frame(&local_150,&local_1a4);
      psVar9 = local_130;
      pcVar14 = local_138;
      if (local_150 == (void **)0x1) {
        local_a0 = SUB81(local_138,0);
        uStack_9f = (undefined7)((ulong)local_138 >> 8);
        iStack_a8 = (int)uStack_140;
        uStack_a4 = uStack_140._4_4_;
        local_b0._0_4_ = uStack_148;
        local_b0._4_4_ = uStack_144;
        local_170 = (char)&local_b0;
        uStack_16f = (undefined7)((ulong)&local_b0 >> 8);
        uStack_168 = 0xa0;
        uStack_167 = 0x21249;
                    /* try { // try from 02132864 to 02132873 has its CatchHandler @ 02132c78 */
        std::io::stdio::_eprint(&DAT_001e424b,&local_170);
        pppvVar23 = (void ***)CONCAT44(local_b0._4_4_,(uint)local_b0);
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = -0x8000000000000000;
        local_b0 = pppvVar23;
        if (pppvVar23 == (void ***)0x0) goto LAB_02132544;
        pcVar14 = (code *)CONCAT44(uStack_a4,iStack_a8);
      }
      else {
        if ((char)uStack_148 == '\x02') {
          pppvVar23 = (void ***)CONCAT44(uStack_140._4_4_,(int)uStack_140);
                    /* try { // try from 021328cc to 02132903 has its CatchHandler @ 02132c8c */
          std::io::stdio::_eprint(&DAT_00e996dc,0x49);
          local_b0._0_4_ = (uint)pcVar14;
          local_b0._4_4_ = (int)((ulong)pcVar14 >> 0x20);
          iStack_a8 = (int)psVar9;
          uStack_a4 = (undefined4)((ulong)psVar9 >> 0x20);
          local_a0 = 0;
          uStack_9f = 0;
          uStack_98 = 0;
          serde_json::de::from_trait(&local_170,&local_b0);
          if (local_170 == '\x06') {
            core::ptr::
            drop_in_place<core::result::Result<serde_json::value::Value,serde_json::error::Error>>
                      (&local_170);
          }
          else {
            local_d0 = (long *)CONCAT17(uStack_168,uStack_16f);
            uStack_c8 = uStack_167;
            uStack_b9 = (undefined1)uStack_158;
            uStack_b8 = (undefined7)((ulong)uStack_158 >> 8);
            uStack_c1 = local_160;
            local_c0 = uStack_15f;
            uStack_98 = uStack_158;
            uStack_a4 = (undefined4)((uint7)uStack_167 >> 0x18);
            local_b0._0_4_ = CONCAT31((int3)uStack_16f,local_170);
            local_b0._4_4_ = (int)((uint7)uStack_16f >> 0x18);
            iStack_a8 = CONCAT31((int3)uStack_167,uStack_168);
            local_a0 = local_160;
            uStack_9f = uStack_15f;
                    /* try { // try from 02132974 to 0213299b has its CatchHandler @ 02132c8c */
            cVar15 = mp_net_connect_blocking::___closure__(&local_b0);
            if (cVar15 == '\x01') {
              std::io::stdio::_eprint(&DAT_00e9972d,0x4d);
              if (pppvVar23 != (void ***)0x0) {
                __rustc::__rust_dealloc(pcVar14,pppvVar23,1);
              }
                    /* try { // try from 021329b0 to 021329cf has its CatchHandler @ 02132d6c */
              lVar29 = <std::os::unix::net::datagram::[0]::std::os::unix::net::datagram::UnixDatagram>
                       ::set_read_timeout(&local_1a4,0x1e,0);
              if (lVar29 == 0) {
                    /* try { // try from 02132a58 to 02132a8b has its CatchHandler @ 02132d6c */
                std::io::stdio::_eprint(&DAT_00e99753,0x4d);
                <std::net::tcp::[7]::std::net::tcp::TcpListener>::try_clone(&local_b0,&local_1a4);
                iVar16 = local_b0._4_4_;
                if ((uint)local_b0 != 1) {
                    /* try { // try from 02132abc to 02132b23 has its CatchHandler @ 02132c60 */
                  register_direct_link
                            (&local_150,param_3,param_9,param_10,local_1e0,local_1d8,local_1a4);
                  plVar20 = (long *)CONCAT44(uStack_144,uStack_148);
                  if (local_150 != (void **)0x8000000000000000) {
                    *param_1 = (long)local_150;
                    param_1[1] = (long)plVar20;
                    param_1[2] = CONCAT44(uStack_140._4_4_,(int)uStack_140);
                    uVar17 = close(iVar16);
                    return (undefined8 *)(ulong)uVar17;
                  }
                  local_b0._0_4_ = uStack_148;
                  local_b0._4_4_ = uStack_144;
                  do {
                    lVar29 = *plVar20;
                    cVar15 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                    if (bVar4) {
                      *plVar20 = lVar29 + -1;
                      cVar15 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar15 != '\0');
                  if (lVar29 + -1 == 0) {
                    DataMemoryBarrier(2,1);
                    alloc::sync::Arc<T,A>::drop_slow(&local_b0);
                  }
                  sVar24 = local_1d8;
                  pvVar22 = param_9;
                  emit_connected(param_2,local_1e0,local_1d8,param_9,param_10,1);
                  _<tauri::app::AppHandle<R>as_core::clone::Clone>::clone
                            (param_2,__child_stack,(int)sVar24,pvVar22,&local_150);
                  do {
                    lVar29 = *plVar30;
                    cVar15 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(plVar30,0x10);
                    if (bVar4) {
                      *plVar30 = lVar29 + 1;
                      cVar15 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar15 != '\0');
                  if (lVar29 < 0) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1,0x2132c60);
                    (*pcVar14)();
                  }
                  local_d0 = plVar30;
                  alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_b0,param_10,0,1,1);
                  uVar13 = uStack_9f;
                  uVar12 = local_a0;
                  iVar10 = iStack_a8;
                  uVar34 = CONCAT44(uStack_a4,iStack_a8);
                  if (((uint)local_b0 & 1) != 0) {
                    /* try { // try from 02132c44 to 02132c4b has its CatchHandler @ 02132cd8 */
                    /* WARNING: Subroutine does not return */
                    alloc::raw_vec::handle_error(uVar34,CONCAT71(uStack_9f,local_a0));
                  }
                  if (param_10 != (code *)0x0) {
                    memcpy((void *)CONCAT71(uStack_9f,local_a0),param_9,(size_t)param_10);
                  }
                  local_170 = (char)iVar10;
                  uStack_16f = (undefined7)((ulong)uVar34 >> 8);
                  uStack_168 = uVar12;
                  uStack_167 = uVar13;
                  local_160 = SUB81(param_10,0);
                  uStack_15f = (undefined7)((ulong)param_10 >> 8);
                  alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_b0,__n,0,1,1);
                  uVar13 = uStack_9f;
                  uVar11 = uStack_a4;
                  iVar10 = iStack_a8;
                  if (((uint)local_b0 & 1) != 0) {
                    /* try { // try from 02132c54 to 02132c5b has its CatchHandler @ 02132cbc */
                    /* WARNING: Subroutine does not return */
                    alloc::raw_vec::handle_error
                              (CONCAT44(uStack_a4,iStack_a8),CONCAT71(uStack_9f,local_a0));
                  }
                  pvVar22 = (void *)CONCAT71(uStack_9f,local_a0);
                  memcpy(pvVar22,__src,__n);
                  local_b0._0_4_ = iVar10;
                  local_b0._4_4_ = uVar11;
                  iStack_a8 = (int)pvVar22;
                  uStack_a4 = (undefined4)((uint7)uVar13 >> 0x18);
                  local_a0 = (undefined1)__n;
                  uStack_9f = (undefined7)(__n >> 8);
                  spawn_direct_reader(&local_150,plVar30,&local_170,&local_b0,iVar16);
                  puVar18 = (undefined8 *)std::io::stdio::_eprint(&DAT_00e99779,0x69);
                  *(undefined1 *)(param_1 + 1) = 1;
                  goto LAB_021321a8;
                }
                connect_socket::___closure__(&local_150,CONCAT44(uStack_a4,iStack_a8));
                *(ulong *)((long)param_1 + 0xc) = CONCAT44((int)uStack_140,uStack_144);
                *(undefined4 *)((long)param_1 + 0x14) = uStack_140._4_4_;
                *param_1 = (long)local_150;
                *(uint *)(param_1 + 1) = uStack_148;
                goto LAB_02132544;
              }
              connect_socket::___closure__(&local_150);
              lVar29 = CONCAT44(uStack_144,uStack_148);
              lVar27 = CONCAT44(uStack_140._4_4_,(int)uStack_140);
              ppvVar33 = local_150;
              goto LAB_0213253c;
            }
          }
                    /* try { // try from 021329dc to 021329eb has its CatchHandler @ 02132c8c */
          std::io::stdio::_eprint(&DAT_00e99700,0x5b);
          *(undefined1 *)(param_1 + 1) = 0;
          *param_1 = -0x8000000000000000;
        }
        else {
          local_170 = (char)uStack_148;
          local_b0 = (void ***)&local_170;
          iStack_a8 = (int)PTR_fmt_02491478;
          uStack_a4 = (undefined4)((ulong)PTR_fmt_02491478 >> 0x20);
                    /* try { // try from 0213291c to 0213292b has its CatchHandler @ 02132c64 */
          std::io::stdio::_eprint(&DAT_001eabb6,&local_b0);
          pppvVar23 = (void ***)CONCAT44(uStack_140._4_4_,(int)uStack_140);
          *(undefined1 *)(param_1 + 1) = 0;
          *param_1 = -0x8000000000000000;
          pcVar14 = local_138;
        }
        if (pppvVar23 == (void ***)0x0) goto LAB_02132544;
      }
      __rustc::__rust_dealloc(pcVar14,pppvVar23,1);
      goto LAB_02132544;
    }
    param_1[1] = lStack_198;
    *param_1 = local_1a0;
    param_1[2] = local_190;
    if (ppvVar33 != (void **)0x0) {
      __rustc::__rust_dealloc(lVar29,ppvVar33,1);
    }
  }
  else {
    if (local_150 != (void **)0x0) {
      __rustc::__rust_dealloc(CONCAT44(uStack_144,uStack_148),local_150,1);
    }
LAB_021327ac:
                    /* try { // try from 021327ac to 021327b7 has its CatchHandler @ 02132d28 */
    mp_net_probe_blocking::___closure__(&local_150,lVar29);
    param_1[1] = CONCAT44(uStack_144,uStack_148);
    *param_1 = (long)local_150;
    param_1[2] = CONCAT44(uStack_140._4_4_,(int)uStack_140);
  }
                    /* try { // try from 021327c8 to 021327cf has its CatchHandler @ 02132d6c */
  core::ptr::drop_in_place<serde_json::value::Value>(&local_170);
LAB_02132544:
  uVar17 = close(local_1a4);
  return (undefined8 *)(ulong)uVar17;
}

