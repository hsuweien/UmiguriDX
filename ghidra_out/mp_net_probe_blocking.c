/* mp_net_probe_blocking @ 02130ef8 size=2748 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_probe_blocking */

undefined8 * __rustcall
umiguri_lib::multiplayer::mp_net_probe_blocking
          (undefined8 *param_1,long *param_2,long param_3,undefined8 param_4,undefined2 param_5,
          void *param_6,code *param_7,void *param_8,code *param_9,void *param_10,long *param_11)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  void *pvVar21;
  long *plVar22;
  long *plVar23;
  char *pcVar24;
  undefined4 uVar25;
  byte bVar26;
  long lVar27;
  long lVar28;
  code *pcVar29;
  long lVar30;
  long *plVar31;
  undefined2 uVar32;
  size_t __n;
  char *__src;
  byte bVar33;
  undefined8 uVar34;
  long local_1a8;
  undefined8 uStack_1a0;
  undefined2 local_198 [2];
  int local_194;
  long local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  long *local_168;
  char local_160;
  undefined7 uStack_15f;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  long *local_148;
  undefined7 uStack_140;
  undefined1 local_139;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  long *local_129;
  long *local_120;
  undefined7 uStack_118;
  undefined1 uStack_111;
  undefined7 local_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  long *local_100;
  undefined8 uStack_f8;
  long *local_f0;
  code *local_e8;
  long *local_e0;
  size_t sStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined2 uStack_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  long *plStack_90;
  undefined1 auStack_81 [17];
  
  local_100 = &local_1a8;
  uStack_f8 = _<&T_as_core::fmt::Display>::fmt;
  local_f0 = (long *)local_198;
  local_e8 = (code *)PTR_fmt_024914d0;
  pcVar29 = param_7;
  local_1a8 = param_3;
  uStack_1a0 = param_4;
  local_198[0] = param_5;
  std::io::stdio::_eprint(&DAT_001e7c42,&local_100);
  lVar30 = *param_2;
  piVar1 = (int *)(lVar30 + 0x20);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar30 + 0x20);
      break;
    }
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar15 = 0;
    cVar5 = *(char *)(lVar30 + 0x24);
  }
  else {
    uVar15 = std::panicking::panic_count::is_zero_slow_path();
    uVar15 = uVar15 ^ 1;
    cVar5 = *(char *)(lVar30 + 0x24);
  }
  if (cVar5 != '\0') {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar16 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar8 = _UNK_00e995f7;
    uVar34 = _DAT_00e995e1;
    if (puVar16 != (undefined8 *)0x0) {
      uVar7 = CONCAT62(_UNK_00e995f1,_DAT_00e995ef);
      puVar16[1] = CONCAT26(_DAT_00e995ef,_UNK_00e995e9);
      *puVar16 = uVar34;
      *(undefined8 *)((long)puVar16 + 0x16) = uVar8;
      *(undefined8 *)((long)puVar16 + 0xe) = uVar7;
      if ((((uVar15 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar30 + 0x24) = 1;
      }
      do {
        iVar14 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar14 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      param_1[2] = puVar16;
      *(undefined1 *)(param_1 + 3) = 0x1e;
      uVar8 = _UNK_001ed588;
      uVar34 = _DAT_001ed580;
      *(undefined1 *)((long)param_1 + 0x1f) = 0;
      *(undefined2 *)((long)param_1 + 0x1d) = 0;
      *(undefined4 *)((long)param_1 + 0x19) = 0;
      param_1[1] = uVar8;
      *param_1 = uVar34;
      return puVar16;
    }
                    /* try { // try from 02131988 to 02131993 has its CatchHandler @ 02131ae4 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x1e);
  }
  if (*(long *)(lVar30 + 0x40) == 0) {
    uVar9 = false;
    uVar13 = false;
  }
  else {
    uVar18 = core::hash::BuildHasher::hash_one(lVar30 + 0x48,param_8,param_9);
    lVar27 = 0;
    lVar2 = *(long *)(lVar30 + 0x28);
    uVar3 = *(ulong *)(lVar30 + 0x30);
    bVar26 = (byte)(uVar18 >> 0x39);
    uVar18 = uVar18 & uVar3;
    uVar34 = *(undefined8 *)(lVar2 + uVar18);
    uVar17 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar26),
                      CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar26),
                               CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar26),
                                        CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar26),
                                                 CONCAT13(-((byte)((ulong)uVar34 >> 0x18) == bVar26)
                                                          ,CONCAT12(-((byte)((ulong)uVar34 >> 0x10)
                                                                     == bVar26),
                                                                    CONCAT11(-((byte)((ulong)uVar34
                                                                                     >> 8) == bVar26
                                                                              ),-((byte)uVar34 ==
                                                                                 bVar26)))))))) &
             0x8080808080808080;
    while( true ) {
      while (uVar17 == 0) {
        bVar33 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar34 >> 0x38) == -1),
                                     CONCAT16(-((char)((ulong)uVar34 >> 0x30) == -1),
                                              CONCAT15(-((char)((ulong)uVar34 >> 0x28) == -1),
                                                       CONCAT14(-((char)((ulong)uVar34 >> 0x20) ==
                                                                 -1),CONCAT13(-((char)((ulong)uVar34
                                                                                      >> 0x18) == -1
                                                                               ),CONCAT12(-((char)((
                                                  ulong)uVar34 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar34 >> 8) == -1),
                                                           -((char)uVar34 == -1)))))))),1);
        if ((bVar33 & 1) != 0) {
          uVar9 = false;
          uVar13 = false;
          goto joined_r0x021311c8;
        }
        lVar27 = lVar27 + 8;
        uVar18 = uVar18 + lVar27 & uVar3;
        uVar34 = *(undefined8 *)(lVar2 + uVar18);
        uVar17 = CONCAT17(-((byte)((ulong)uVar34 >> 0x38) == bVar26),
                          CONCAT16(-((byte)((ulong)uVar34 >> 0x30) == bVar26),
                                   CONCAT15(-((byte)((ulong)uVar34 >> 0x28) == bVar26),
                                            CONCAT14(-((byte)((ulong)uVar34 >> 0x20) == bVar26),
                                                     CONCAT13(-((byte)((ulong)uVar34 >> 0x18) ==
                                                               bVar26),CONCAT12(-((byte)((ulong)
                                                  uVar34 >> 0x10) == bVar26),
                                                  CONCAT11(-((byte)((ulong)uVar34 >> 8) == bVar26),
                                                           -((byte)uVar34 == bVar26)))))))) &
                 0x8080808080808080;
      }
      uVar4 = (uVar17 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar17 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      lVar28 = lVar2 + (uVar18 + ((ulong)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) >> 3) & uVar3) *
                       -0x20;
      if ((param_9 == *(code **)(lVar28 + -0x10)) &&
         (iVar14 = memcmp(param_8,*(void **)(lVar28 + -0x18),(size_t)param_9), iVar14 == 0)) break;
      uVar17 = uVar17 - 1 & uVar17;
    }
    pcVar29 = (code *)(ulong)*(ushort *)(lVar28 + -8);
    uVar9 = true;
    uVar13 = *(ushort *)(lVar28 + -8) != 0;
  }
joined_r0x021311c8:
  if (((uVar15 & 1) == 0) &&
     ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) {
    pcVar29 = (code *)((ulong)pcVar29 & 0xffffffff);
    uVar17 = std::panicking::panic_count::is_zero_slow_path();
    if ((uVar17 & 1) == 0) {
      *(undefined1 *)(lVar30 + 0x24) = 1;
    }
  }
  do {
    uVar25 = SUB84(pcVar29,0);
    iVar14 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar14 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
  }
  connect_socket(&local_a8,local_1a8,uStack_1a0,local_198[0],uVar13);
  iVar14 = iStack_a0;
  if (CONCAT17(local_a8._7_1_,CONCAT43(local_a8._3_4_,CONCAT21(local_a8._1_2_,(char)local_a8))) !=
      -0x8000000000000000) {
    local_f0 = (long *)CONCAT71(uStack_97,uStack_98);
    uStack_f8 = (code *)CONCAT44(uStack_9c,iStack_a0);
    local_100 = (long *)CONCAT17(local_a8._7_1_,
                                 CONCAT43(local_a8._3_4_,CONCAT21(local_a8._1_2_,(char)local_a8)));
    local_160 = '\0';
    uStack_15f = (undefined7)((ulong)&local_100 >> 8);
    local_158 = 0xa0;
    uStack_157 = 0x21249;
                    /* try { // try from 021312b8 to 021312c7 has its CatchHandler @ 02131a74 */
    puVar16 = (undefined8 *)std::io::stdio::_eprint(&DAT_001e3d0c,&local_160);
    *param_1 = 0x8000000000000000;
    param_1[2] = uStack_f8;
    param_1[1] = local_100;
    param_1[3] = local_f0;
    return puVar16;
  }
                    /* try { // try from 02131228 to 02131237 has its CatchHandler @ 02131a94 */
  std::io::stdio::_eprint(&DAT_00e9961f,0x53);
  local_194 = iVar14;
  local_178 = 0;
  local_168 = (long *)0x0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar19 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puVar19 == (undefined4 *)0x0) {
LAB_02131998:
                    /* try { // try from 02131998 to 021319a3 has its CatchHandler @ 02131adc */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,6);
  }
  *(undefined2 *)(puVar19 + 1) = 0x7465;
  *puVar19 = 0x6b636974;
  local_120 = (long *)0x6;
  uStack_118 = SUB87(puVar19,0);
  uStack_111 = (undefined1)((ulong)puVar19 >> 0x38);
  local_110 = 6;
  uStack_109 = 0;
  if ((long)param_7 < 0) {
    uVar34 = 0;
LAB_02131288:
                    /* try { // try from 02131288 to 02131293 has its CatchHandler @ 02131b44 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar34,param_7);
  }
  if (param_7 == (code *)0x0) {
    puVar20 = (undefined2 *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar34 = 1;
    puVar20 = (undefined2 *)__rustc::__rust_alloc(param_7,1);
    if (puVar20 == (undefined2 *)0x0) goto LAB_02131288;
    memcpy(puVar20,param_6,(size_t)param_7);
  }
  local_100 = (long *)CONCAT71(local_100._1_7_,3);
                    /* try { // try from 02131348 to 0213135b has its CatchHandler @ 02131a70 */
  uStack_f8 = param_7;
  local_f0 = (long *)puVar20;
  local_e8 = param_7;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
            (&local_a8,&local_178,&local_120,&local_100);
  if ((char)local_a8 != '\x06') {
                    /* try { // try from 02131368 to 0213136f has its CatchHandler @ 02131adc */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_a8);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar19 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puVar19 == (undefined4 *)0x0) goto LAB_02131998;
  *(undefined2 *)(puVar19 + 1) = 0x6449;
  *puVar19 = 0x6d6f6f72;
  local_120 = (long *)0x6;
  uStack_118 = SUB87(puVar19,0);
  uStack_111 = (undefined1)((ulong)puVar19 >> 0x38);
  local_110 = 6;
  uStack_109 = 0;
  if ((long)param_9 < 0) {
    uVar34 = 0;
LAB_021313b0:
                    /* try { // try from 021313b0 to 021313bb has its CatchHandler @ 02131b38 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar34,param_9);
  }
  if (param_9 == (code *)0x0) {
    puVar20 = (undefined2 *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar34 = 1;
    puVar20 = (undefined2 *)__rustc::__rust_alloc(param_9,1);
    if (puVar20 == (undefined2 *)0x0) goto LAB_021313b0;
    memcpy(puVar20,param_8,(size_t)param_9);
  }
  local_100 = (long *)CONCAT71(local_100._1_7_,3);
                    /* try { // try from 02131408 to 0213141b has its CatchHandler @ 02131a6c */
  uStack_f8 = param_9;
  local_f0 = (long *)puVar20;
  local_e8 = param_9;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
            (&local_a8,&local_178,&local_120,&local_100);
  if ((char)local_a8 != '\x06') {
                    /* try { // try from 02131428 to 0213142f has its CatchHandler @ 02131adc */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_a8);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar19 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puVar19 == (undefined4 *)0x0) goto LAB_02131998;
  *(undefined2 *)(puVar19 + 1) = 0x6449;
  *puVar19 = 0x64726163;
  local_120 = (long *)&DAT_00000006;
  uStack_118 = SUB87(puVar19,0);
  uStack_111 = (undefined1)((ulong)puVar19 >> 0x38);
  local_110 = 6;
  uStack_109 = 0;
  if ((long)param_11 < 0) {
    uVar34 = 0;
LAB_02131470:
                    /* try { // try from 02131470 to 0213147b has its CatchHandler @ 02131b2c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar34,param_11);
  }
  if (param_11 == (long *)0x0) {
    pvVar21 = (void *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar34 = 1;
    pvVar21 = (void *)__rustc::__rust_alloc(param_11,1);
    if (pvVar21 == (void *)0x0) goto LAB_02131470;
    memcpy(pvVar21,param_10,(size_t)param_11);
  }
  local_100 = (long *)CONCAT71(local_100._1_7_,3);
                    /* try { // try from 021314c4 to 021314d7 has its CatchHandler @ 02131a5c */
  uStack_f8 = (code *)param_11;
  local_f0 = (long *)pvVar21;
  local_e8 = (code *)param_11;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
            (&local_a8,&local_178,&local_120,&local_100);
  if ((char)local_a8 != '\x06') {
                    /* try { // try from 021314e4 to 021314eb has its CatchHandler @ 02131adc */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_a8);
  }
  local_160 = '\x05';
  uStack_150 = (undefined1)uStack_170;
  uStack_14f = (undefined7)((ulong)uStack_170 >> 8);
  local_158 = (undefined1)local_178;
  uStack_157 = (undefined7)((ulong)local_178 >> 8);
  local_148 = local_168;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  plVar22 = (long *)__rustc::__rust_alloc(0x80,1);
  if (plVar22 == (long *)0x0) {
                    /* try { // try from 021319c8 to 021319d3 has its CatchHandler @ 02131a54 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x80);
  }
  local_f0 = (long *)0x0;
  local_100 = (long *)&DAT_00000080;
  local_a8._0_1_ = '\0';
  local_a8._1_2_ = (undefined2)((ulong)&local_100 >> 8);
  local_a8._3_4_ = (undefined4)((ulong)&local_100 >> 0x18);
  local_a8._7_1_ = (undefined1)((ulong)&local_100 >> 0x38);
                    /* try { // try from 0213152c to 02131537 has its CatchHandler @ 02131a38 */
  uStack_f8 = (code *)plVar22;
  plVar23 = (long *)serde_json::value::ser::
                    _<impl_serde_core::ser::Serialize_for_serde_json::value::Value>::serialize
                              (&local_160,&local_a8);
  plVar31 = (long *)uStack_f8;
  plVar22 = local_100;
  if (plVar23 == (long *)0x0) {
    plVar23 = (long *)uStack_f8;
    if (local_100 == (long *)0x8000000000000000) goto LAB_02131568;
                    /* try { // try from 0213160c to 02131623 has its CatchHandler @ 02131a10 */
    write_frame(&local_190,&local_194,0x10,uStack_f8,local_f0);
    if (local_190 == -0x8000000000000000) {
      if (plVar22 != (long *)0x0) {
        __rustc::__rust_dealloc(plVar31,plVar22,1);
      }
                    /* try { // try from 02131648 to 0213165b has its CatchHandler @ 02131a60 */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_160);
      read_frame(&local_100,&local_194);
      pcVar29 = local_e8;
      plVar22 = local_f0;
      if (local_100 == (long *)0x1) {
        local_a8._3_4_ = uStack_f8._4_4_;
        local_a8._0_1_ = (char)((ulong)uStack_f8 >> 8);
        local_a8._1_2_ = (undefined2)((ulong)uStack_f8 >> 0x10);
        *(undefined1 *)(param_1 + 1) = (undefined1)uStack_f8;
        *(undefined4 *)((long)param_1 + 9) = uStack_f8._1_4_;
        *(undefined4 *)((long)param_1 + 0xc) = local_a8._3_4_;
        *param_1 = 0x8000000000000000;
        param_1[2] = local_f0;
        param_1[3] = local_e8;
      }
      else {
        local_f0 = (long *)0x0;
        local_e8 = (code *)0x0;
        local_100 = (long *)pcVar29;
        uStack_f8 = (code *)local_e0;
                    /* try { // try from 021316e0 to 02131703 has its CatchHandler @ 02131a04 */
        serde_json::de::from_trait(&local_a8,&local_100);
        if ((char)local_a8 == '\x06') {
          mp_net_probe_blocking::___closure__(&local_100,CONCAT44(uStack_9c,iStack_a0));
          param_1[3] = local_f0;
          uStack_131 = SUB81(uStack_f8,0);
          uStack_130 = (undefined7)((ulong)uStack_f8 >> 8);
          local_139 = SUB81(local_100,0);
          uStack_138 = (undefined7)((ulong)local_100 >> 8);
          param_1[2] = uStack_f8;
          param_1[1] = local_100;
          *param_1 = 0x8000000000000000;
          local_129 = local_f0;
        }
        else {
          uStack_157 = CONCAT43(uStack_9c,iStack_a0._1_3_);
          uStack_15f = CONCAT16(local_a8._7_1_,CONCAT42(local_a8._3_4_,local_a8._1_2_));
          local_120 = (long *)CONCAT17((undefined1)iStack_a0,uStack_15f);
          local_160 = (char)local_a8;
          uStack_109 = SUB81(plStack_90,0);
          uStack_108 = (undefined7)((ulong)plStack_90 >> 8);
          uStack_111 = uStack_98;
          local_110 = uStack_97;
          local_148 = plStack_90;
          local_139 = (undefined1)iStack_a0;
          uStack_131 = uStack_98;
          uStack_130 = uStack_97;
          local_158 = (undefined1)iStack_a0;
          uStack_150 = uStack_98;
          uStack_14f = uStack_97;
                    /* try { // try from 02131760 to 021317a7 has its CatchHandler @ 02131ab8 */
          uStack_140 = uStack_15f;
          uStack_138 = uStack_157;
          local_129 = local_148;
          uStack_118 = uStack_157;
          pcVar24 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                      ("port",4,&local_160);
          if (((pcVar24 == (char *)0x0) || (*pcVar24 != '\x02')) || (*(long *)(pcVar24 + 8) != 0)) {
            uVar32 = 0;
          }
          else {
            uVar32 = *(undefined2 *)(pcVar24 + 0x10);
          }
          pcVar24 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                      (&
                                       anon_f62b03319300c3ba281e5f793f7ff6f5_71_llvm_7723267163924275956
                                       ,7,&local_160);
          if ((pcVar24 == (char *)0x0) || (*pcVar24 != '\x03')) {
            plVar31 = (long *)0x0;
            pvVar21 = (void *)0x1;
          }
          else {
            pvVar21 = *(void **)(pcVar24 + 0x10);
            plVar31 = *(long **)(pcVar24 + 0x18);
          }
          alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_100,plVar31,0,1,1);
          plVar11 = local_f0;
          plVar23 = (long *)uStack_f8;
          if (local_100 == (long *)0x1) {
                    /* try { // try from 021319ac to 021319b3 has its CatchHandler @ 02131ab8 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uStack_f8,local_f0);
          }
          if (plVar31 != (long *)0x0) {
            memcpy(local_f0,pvVar21,(size_t)plVar31);
          }
                    /* try { // try from 02131804 to 02131817 has its CatchHandler @ 02131a9c */
          pcVar24 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                      (&
                                       anon_f62b03319300c3ba281e5f793f7ff6f5_73_llvm_7723267163924275956
                                       ,6,&local_160);
          if ((pcVar24 == (char *)0x0) || (*pcVar24 != '\x03')) {
            __src = "ipv40017";
            __n = 4;
          }
          else {
            __src = *(char **)(pcVar24 + 0x10);
            __n = *(size_t *)(pcVar24 + 0x18);
          }
          alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_100,__n,0,1,1);
          plVar12 = local_f0;
          plVar10 = (long *)uStack_f8;
          if (local_100 == (long *)0x1) {
                    /* try { // try from 021319bc to 021319c3 has its CatchHandler @ 02131a9c */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uStack_f8,local_f0);
          }
          if (__n != 0) {
            memcpy(local_f0,__src,__n);
          }
          if (!(bool)uVar9) {
            uVar25 = 0;
          }
                    /* try { // try from 02131888 to 02131893 has its CatchHandler @ 021319e8 */
          local_addresses(&local_a8,&local_194,uVar25);
          local_c0 = CONCAT71(uStack_97,uStack_98);
          uStack_c8 = CONCAT44(uStack_9c,iStack_a0);
          local_d0 = CONCAT17(local_a8._7_1_,
                              CONCAT43(local_a8._3_4_,CONCAT21(local_a8._1_2_,(char)local_a8)));
          local_e0 = plVar12;
          local_a8._0_1_ = '\0';
          local_a8._1_2_ = (undefined2)((ulong)&local_100 >> 8);
          local_a8._3_4_ = (undefined4)((ulong)&local_100 >> 0x18);
          local_a8._7_1_ = (undefined1)((ulong)&local_100 >> 0x38);
          iStack_a0 = 0x21249a0;
          uStack_9c = 0;
          local_100 = plVar23;
          uStack_f8 = (code *)plVar11;
          local_e8 = (code *)plVar10;
          uStack_98 = SUB81(&uStack_b8,0);
          uStack_97 = (undefined7)((ulong)&uStack_b8 >> 8);
          plStack_90 = (long *)PTR_fmt_024914d0;
                    /* try { // try from 021318dc to 021318eb has its CatchHandler @ 021319d8 */
          local_f0 = plVar31;
          sStack_d8 = __n;
          uStack_b8 = uVar32;
          std::io::stdio::_eprint(&DAT_001e687e,&local_a8);
          param_1[9] = CONCAT62(uStack_b6,uStack_b8);
          param_1[8] = local_c0;
          param_1[5] = sStack_d8;
          param_1[4] = local_e0;
          param_1[7] = uStack_c8;
          param_1[6] = local_d0;
          param_1[1] = uStack_f8;
          *param_1 = local_100;
          param_1[3] = local_e8;
          param_1[2] = local_f0;
                    /* try { // try from 02131904 to 0213190f has its CatchHandler @ 02131a04 */
          core::ptr::drop_in_place<serde_json::value::Value>(&local_160);
        }
        if (plVar22 != (long *)0x0) {
          __rustc::__rust_dealloc(pcVar29,plVar22,1);
        }
      }
      goto LAB_02131600;
    }
    *param_1 = 0x8000000000000000;
    param_1[2] = uStack_188;
    param_1[1] = local_190;
    param_1[3] = local_180;
    if (plVar22 != (long *)0x0) {
      __rustc::__rust_dealloc(plVar31,plVar22,1);
    }
  }
  else {
    if (local_100 != (long *)0x0) {
      __rustc::__rust_dealloc(uStack_f8,local_100,1);
    }
LAB_02131568:
    local_a8._0_1_ = '\0';
    local_a8._1_2_ = 0;
    local_a8._3_4_ = 0;
    local_a8._7_1_ = 0;
    iStack_a0 = 1;
    uStack_9c = 0;
    local_f0 = (long *)&DAT_60000020;
    local_100 = &local_a8;
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_f8 = (code *)&anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 02131594 to 0213159f has its CatchHandler @ 02131afc */
    local_120 = plVar23;
    iVar14 = _<serde_json::error::Error_as_core::fmt::Display>::fmt(&local_120,&local_100);
    if (iVar14 != 0) {
                    /* try { // try from 02131960 to 02131983 has its CatchHandler @ 02131afc */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,auStack_81,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    uVar34 = CONCAT17(local_a8._7_1_,
                      CONCAT43(local_a8._3_4_,CONCAT21(local_a8._1_2_,(char)local_a8)));
    uVar8 = CONCAT44(uStack_9c,iStack_a0);
    uVar7 = CONCAT71(uStack_97,uStack_98);
    if (*plVar23 == 1) {
                    /* try { // try from 021315d4 to 021315db has its CatchHandler @ 02131a24 */
      core::ptr::drop_in_place<std::io::error::Error>(plVar23 + 1);
    }
    else if ((*plVar23 == 0) && (plVar23[2] != 0)) {
      __rustc::__rust_dealloc(plVar23[1],plVar23[2],1);
    }
    __rustc::__rust_dealloc(plVar23,0x28,8);
    param_1[2] = uVar8;
    param_1[3] = uVar7;
    *param_1 = 0x8000000000000000;
    param_1[1] = uVar34;
  }
                    /* try { // try from 021315f8 to 021315ff has its CatchHandler @ 02131a60 */
  core::ptr::drop_in_place<serde_json::value::Value>(&local_160);
LAB_02131600:
  uVar15 = close(local_194);
  return (undefined8 *)(ulong)uVar15;
}

