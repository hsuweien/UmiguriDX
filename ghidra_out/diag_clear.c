/* diag_clear @ 021c71d8 size=1064 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_clear */

undefined8 __rustcall umiguri_lib::diag::diag_clear(void)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  void *__src;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long local_170;
  undefined8 local_168;
  long *plStack_160;
  long *local_158;
  char local_150;
  long *local_148;
  char local_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 local_118;
  long *local_e8;
  char local_e0;
  long local_d8;
  void *local_d0;
  long *plStack_c8;
  long *local_c0;
  long *plStack_b8;
  long *local_b0;
  long *local_a0;
  long *plStack_98;
  long *plStack_90;
  long *plStack_88;
  long *plStack_80;
  long *local_78;
  
  paths::data_root(&local_148);
  uVar8 = CONCAT71(uStack_13f,local_140);
                    /* try { // try from 021c7204 to 021c721b has its CatchHandler @ 021c7680 */
  <std::path::[16]::std::path::Path>::_join(&local_170,uVar8,uStack_138,"logs",4);
  if (local_148 != (long *)0x0) {
    __rustc::__rust_dealloc(uVar8,local_148,1);
  }
  uVar8 = local_168;
  local_148 = (long *)CONCAT35(local_148._5_3_,0x1000001ff);
                    /* try { // try from 021c7244 to 021c726b has its CatchHandler @ 021c76c0 */
  lVar4 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_148,local_168,plStack_160);
  if (lVar4 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  std::sys::fs::read_dir(&local_148,uVar8,plStack_160);
  plVar5 = local_148;
  local_158 = local_148;
  local_150 = local_140;
  if (local_140 != '\x02') {
    uVar8 = 1;
    local_148 = (long *)0x0;
    local_118 = 0;
    local_e8 = plVar5;
    local_e0 = local_140;
    plVar5 = plStack_160;
    do {
                    /* try { // try from 021c72c8 to 021c72d3 has its CatchHandler @ 021c76c8 */
      <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_a0,&local_e8);
      if (local_a0 == (long *)0x0) {
        if (local_e0 != '\x02') {
          do {
            lVar4 = *local_e8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_e8,0x10);
            if (bVar3) {
              *local_e8 = lVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar4 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021c731c to 021c7323 has its CatchHandler @ 021c7664 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_e8);
          }
        }
        local_e0 = '\x02';
        plStack_b8 = plStack_80;
        local_c0 = plStack_88;
        local_b0 = local_78;
        if (local_a0 != (long *)0x1) break;
      }
      plStack_b8 = plStack_80;
      local_c0 = plStack_88;
      plVar9 = plStack_98;
      local_b0 = local_78;
      if (plStack_98 == (long *)0x0) {
        if ((1 < ((ulong)plStack_90 & 3) - 2) && (((ulong)plStack_90 & 3) != 0)) {
          plVar9 = (long *)((long)plStack_90 + -1);
          lVar4 = *plVar9;
          puVar10 = *(undefined8 **)((long)plStack_90 + 7);
          if ((code *)*puVar10 != (code *)0x0) {
                    /* try { // try from 021c7378 to 021c737f has its CatchHandler @ 021c7694 */
            (*(code *)*puVar10)(lVar4);
          }
          if (puVar10[1] != 0) {
            __rustc::__rust_dealloc(lVar4,puVar10[1],puVar10[2]);
          }
          uVar7 = 8;
          plVar6 = (long *)&DAT_00000018;
LAB_021c72b8:
          __rustc::__rust_dealloc(plVar9,plVar6,uVar7);
        }
      }
      else {
        plStack_98 = plStack_90;
        local_a0 = plVar9;
        plStack_88 = plStack_80;
        plStack_90 = local_c0;
        plStack_80 = local_78;
                    /* try { // try from 021c73ac to 021c73b7 has its CatchHandler @ 021c7654 */
        <std::fs::[C]::std::fs::DirEntry>::file_name(&local_c0,&local_a0);
        plVar6 = plStack_b8;
                    /* try { // try from 021c73bc to 021c73c7 has its CatchHandler @ 021c764c */
        <alloc::string::alloc::string::String>::from_utf8_lossy(&local_d8,plStack_b8,local_b0);
        plVar9 = plStack_c8;
        __src = local_d0;
        if ((long)plStack_c8 < 0) {
          uVar8 = 0;
          plVar9 = plVar5;
LAB_021c75ec:
                    /* try { // try from 021c75ec to 021c75f7 has its CatchHandler @ 021c76d0 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar8,plVar9);
        }
        if (plStack_c8 == (long *)0x0) {
          plVar5 = (long *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          plVar5 = (long *)__rustc::__rust_alloc(plVar9,1);
          if (plVar5 == (long *)0x0) goto LAB_021c75ec;
          memcpy(plVar5,__src,(size_t)plVar9);
        }
        if (0 < local_d8) {
          __rustc::__rust_dealloc(__src,local_d8,1);
        }
        if (local_c0 != (long *)0x0) {
          __rustc::__rust_dealloc(plVar6,local_c0,1);
        }
        if (plVar9 == (long *)&DAT_0000000c) {
          if (*plVar5 != 0x2e6e6f6973736573 || (int)plVar5[1] != 0x6e65706f) {
LAB_021c74a4:
            puVar1 = (undefined1 *)((long)plVar5 + (long)plVar9);
            if (((*(int *)(puVar1 + -4) == 0x676f6c2e) || (*(int *)(puVar1 + -4) == 0x7478742e)) ||
               ((&DAT_00000005 < plVar9 &&
                (*(int *)(puVar1 + -6) == 0x676f6c2e && *(short *)(puVar1 + -2) == 0x312e)))) {
                    /* try { // try from 021c74f8 to 021c7503 has its CatchHandler @ 021c763c */
              <std::fs::[C]::std::fs::DirEntry>::path(&local_c0,&local_a0);
              plVar6 = plStack_b8;
                    /* try { // try from 021c7508 to 021c750f has its CatchHandler @ 021c7608 */
              lVar4 = std::sys::fs::remove_file(plStack_b8,local_b0);
              if (local_c0 != (long *)0x0) {
                __rustc::__rust_dealloc(plVar6,local_c0,1);
              }
              if (lVar4 != 0) {
                    /* try { // try from 021c752c to 021c7533 has its CatchHandler @ 021c763c */
                core::ptr::drop_in_place<std::io::error::Error>(lVar4);
              }
            }
LAB_021c7534:
            __rustc::__rust_dealloc(plVar5,plVar9,1);
            goto LAB_021c7548;
          }
          __rustc::__rust_dealloc(plVar5,0xc,1);
          do {
            lVar4 = *local_a0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_a0,0x10);
            if (bVar3) {
              *local_a0 = lVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar4 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021c7488 to 021c748f has its CatchHandler @ 021c7604 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_a0);
          }
        }
        else {
          if ((long *)0x3 < plVar9) goto LAB_021c74a4;
          if (plVar9 != (long *)0x0) goto LAB_021c7534;
LAB_021c7548:
          do {
            lVar4 = *local_a0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_a0,0x10);
            if (bVar3) {
              *local_a0 = lVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar4 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021c7560 to 021c7567 has its CatchHandler @ 021c7624 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_a0);
          }
        }
        *(undefined1 *)plStack_98 = 0;
        if (plStack_90 != (long *)0x0) {
          uVar7 = 1;
          plVar9 = plStack_98;
          plVar6 = plStack_90;
          goto LAB_021c72b8;
        }
      }
    } while (local_e0 != '\x02');
                    /* try { // try from 021c7594 to 021c759b has its CatchHandler @ 021c765c */
    core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(&local_148);
    if (local_150 != '\x02') goto LAB_021c75b0;
  }
                    /* try { // try from 021c75ac to 021c75af has its CatchHandler @ 021c76c0 */
  core::ptr::drop_in_place<std::io::error::Error>(local_158);
LAB_021c75b0:
  if (local_170 != 0) {
    __rustc::__rust_dealloc(local_168,local_170,1);
  }
  return 1;
}

