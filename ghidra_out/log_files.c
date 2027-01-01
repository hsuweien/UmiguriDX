/* log_files @ 021cc298 size=1212 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::log_files */

void __rustcall umiguri_lib::diag::log_files(long *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  int local_284;
  long local_278;
  long *local_268;
  long *local_260;
  long local_258;
  long lStack_250;
  long local_248;
  undefined8 local_240 [6];
  undefined8 local_210;
  long *local_1e0;
  char local_1d8;
  long *local_1d0;
  undefined8 *puStack_1c8;
  long *local_1c0;
  undefined8 *puStack_1b8;
  long *local_1b0;
  long local_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  int local_180;
  uint local_178;
  undefined4 uStack_174;
  char local_170;
  undefined7 uStack_16f;
  undefined8 *puStack_168;
  long *local_160;
  undefined8 *puStack_158;
  long *local_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined8 *puStack_e8;
  long *local_e0;
  undefined8 *puStack_d8;
  long *local_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  local_248 = 0;
  local_258 = 0;
  lStack_250 = 8;
                    /* try { // try from 021cc2c8 to 021cc2eb has its CatchHandler @ 021cc820 */
  std::sys::fs::read_dir(&local_178,param_2,param_3);
  local_1e0 = (long *)CONCAT44(uStack_174,local_178);
  if (local_170 == '\x02') {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  else {
    local_240[0] = 0;
    local_210 = 0;
    local_1d8 = local_170;
    do {
                    /* try { // try from 021cc334 to 021cc33f has its CatchHandler @ 021cc834 */
      <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_178,&local_1e0);
      if (CONCAT44(uStack_174,local_178) == 0) {
        if (local_1d8 != '\x02') {
          do {
            lVar10 = *local_1e0;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_1e0,0x10);
            if (bVar2) {
              *local_1e0 = lVar10 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar10 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021cc388 to 021cc38f has its CatchHandler @ 021cc7d8 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1e0);
          }
        }
        local_1d0 = (long *)CONCAT71(uStack_16f,local_170);
        local_1d8 = '\x02';
        puStack_e8 = puStack_158;
        local_f0 = local_160;
        local_e0 = local_150;
        if (CONCAT44(uStack_174,local_178) != 1) break;
      }
      else {
        local_1d0 = (long *)CONCAT71(uStack_16f,local_170);
      }
      local_f0 = local_160;
      puStack_e8 = puStack_158;
      local_e0 = local_150;
      if (local_1d0 == (long *)0x0) {
        if ((1 < ((ulong)puStack_168 & 3) - 2) && (((ulong)puStack_168 & 3) != 0)) {
          puVar11 = (undefined8 *)((long)puStack_168 + -1);
          uVar12 = *puVar11;
          puVar13 = *(undefined8 **)((long)puStack_168 + 7);
          if ((code *)*puVar13 != (code *)0x0) {
                    /* try { // try from 021cc3e4 to 021cc3eb has its CatchHandler @ 021cc7f4 */
            (*(code *)*puVar13)(uVar12);
          }
          if (puVar13[1] != 0) {
            __rustc::__rust_dealloc(uVar12,puVar13[1],puVar13[2]);
          }
          uVar12 = 8;
          plVar8 = (long *)&DAT_00000018;
LAB_021cc324:
          __rustc::__rust_dealloc(puVar11,plVar8,uVar12);
        }
      }
      else {
        puStack_1c8 = puStack_168;
        puStack_1b8 = puStack_158;
        local_1c0 = local_160;
        local_1b0 = local_150;
                    /* try { // try from 021cc418 to 021cc423 has its CatchHandler @ 021cc7b4 */
        <std::fs::[C]::std::fs::DirEntry>::path(&local_1a0,&local_1d0);
        lVar5 = lStack_190;
        lVar10 = local_198;
                    /* try { // try from 021cc428 to 021cc443 has its CatchHandler @ 021cc7d0 */
        iVar6 = <std::path::[16]::std::path::Path>::is_file(local_198,lStack_190);
        if (iVar6 == 0) {
LAB_021cc564:
          if (local_1a0 != 0) {
            __rustc::__rust_dealloc(lVar10,local_1a0,1);
          }
          do {
            lVar10 = *local_1d0;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
            if (bVar2) {
              *local_1d0 = lVar10 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar10 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021cc594 to 021cc59b has its CatchHandler @ 021cc794 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1d0);
          }
        }
        else {
          <std::fs::[C]::std::fs::DirEntry>::file_name(&local_178,&local_1d0);
          uVar12 = CONCAT71(uStack_16f,local_170);
                    /* try { // try from 021cc448 to 021cc453 has its CatchHandler @ 021cc7ac */
          uVar7 = <alloc::string::alloc::string::String>::from_utf8_lossy
                            (&local_f0,uVar12,puStack_168);
          plVar8 = local_e0;
          puVar11 = puStack_e8;
          if ((long)local_e0 < 0) {
            uVar12 = 0;
LAB_021cc744:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 021cc744 to 021cc747 has its CatchHandler @ 021cc83c */
            alloc::raw_vec::handle_error(uVar12,local_268);
          }
          if (local_e0 == (long *)0x0) {
            local_260 = (long *)0x1;
            local_268 = local_260;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar7,local_268);
            local_268 = (long *)__rustc::__rust_alloc(plVar8,1);
            if (local_268 == (long *)0x0) {
              uVar12 = 1;
              local_268 = plVar8;
              goto LAB_021cc744;
            }
            memcpy(local_268,puVar11,(size_t)plVar8);
          }
          if (0 < (long)local_f0) {
            __rustc::__rust_dealloc(puVar11,local_f0,1);
          }
          if (CONCAT44(uStack_174,local_178) != 0) {
            __rustc::__rust_dealloc(uVar12,CONCAT44(uStack_174,local_178),1);
          }
          if (plVar8 != (long *)&DAT_0000000c) {
            if ((long *)0x3 < plVar8) goto LAB_021cc52c;
            if (plVar8 == (long *)0x0) goto LAB_021cc564;
LAB_021cc554:
            __rustc::__rust_dealloc(local_268,plVar8,1);
            goto LAB_021cc564;
          }
          if (*local_268 == 0x2e6e6f6973736573 && (int)local_268[1] == 0x6e65706f)
          goto LAB_021cc554;
LAB_021cc52c:
          if ((*(int *)((undefined1 *)((long)local_268 + (long)plVar8) + -4) != 0x676f6c2e) &&
             (*(int *)((undefined1 *)((long)local_268 + (long)plVar8) + -4) != 0x7478742e))
          goto LAB_021cc554;
                    /* try { // try from 021cc5d0 to 021cc66f has its CatchHandler @ 021cc784 */
          <std::fs::[C]::std::fs::DirEntry>::metadata(&local_178,&local_1d0);
          if ((local_178 & 1) == 0) {
            local_278 = local_140;
          }
          else {
            core::ptr::drop_in_place<std::io::error::Error>(CONCAT71(uStack_16f,local_170));
            local_278 = 0;
          }
          <std::fs::[C]::std::fs::DirEntry>::metadata(&local_178,&local_1d0);
          if (CONCAT44(uStack_174,local_178) == 1) {
            lVar14 = CONCAT71(uStack_16f,local_170);
LAB_021cc668:
            core::ptr::drop_in_place<std::io::error::Error>(lVar14);
            local_284 = 0;
            lVar14 = 0;
          }
          else {
            uStack_a8 = uStack_128;
            local_b0 = local_130;
            uStack_98 = uStack_118;
            uStack_a0 = local_120;
            local_f0 = (long *)CONCAT71(uStack_16f,local_170);
            uStack_88 = uStack_108;
            local_90 = local_110;
            uStack_78 = uStack_f8;
            uStack_80 = local_100;
            puStack_e8 = puStack_168;
            puStack_d8 = puStack_158;
            local_e0 = local_160;
            uStack_c8 = uStack_148;
            local_d0 = local_150;
            uStack_b8 = uStack_138;
            lStack_c0 = local_140;
            <std::fs::[o]::std::fs::Metadata>::modified(&local_188,&local_f0);
            lVar14 = local_188;
            if (local_180 == 1000000000) goto LAB_021cc668;
            local_284 = local_180;
          }
          lVar4 = local_1a0;
          lVar3 = local_248;
          if (local_248 == local_258) {
                    /* try { // try from 021cc698 to 021cc69f has its CatchHandler @ 021cc75c */
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_258);
          }
          plVar9 = (long *)(lStack_250 + lVar3 * 0x30);
          *plVar9 = lVar4;
          plVar9[1] = lVar10;
          plVar9[2] = lVar5;
          plVar9[3] = local_278;
          local_248 = lVar3 + 1;
          plVar9[4] = lVar14;
          *(int *)(plVar9 + 5) = local_284;
          __rustc::__rust_dealloc(local_268,plVar8,1);
          do {
            lVar10 = *local_1d0;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
            if (bVar2) {
              *local_1d0 = lVar10 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar10 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021cc6fc to 021cc703 has its CatchHandler @ 021cc758 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1d0);
          }
        }
        *(undefined1 *)puStack_1c8 = 0;
        if (local_1c0 != (long *)0x0) {
          uVar12 = 1;
          puVar11 = puStack_1c8;
          plVar8 = local_1c0;
          goto LAB_021cc324;
        }
      }
    } while (local_1d8 != '\x02');
                    /* try { // try from 021cc708 to 021cc70f has its CatchHandler @ 021cc7bc */
    core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(local_240);
  }
  param_1[1] = lStack_250;
  *param_1 = local_258;
  param_1[2] = local_248;
  return;
}

