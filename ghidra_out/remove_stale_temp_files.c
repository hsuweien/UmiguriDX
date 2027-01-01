/* remove_stale_temp_files @ 02184008 size=696 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::remove_stale_temp_files */

void __rustcall umiguri_lib::option::audio::remove_stale_temp_files(void)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long *local_138;
  char local_130;
  undefined8 local_108;
  long *local_d8;
  char local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  long *plStack_a8;
  long *local_a0;
  long *local_90;
  long *plStack_88;
  long *plStack_80;
  long *plStack_78;
  long *plStack_70;
  long *local_68;
  
  std::sys::fs::read_dir(&local_138);
  local_d8 = local_138;
  local_90 = local_138;
  plStack_88 = (long *)CONCAT71(plStack_88._1_7_,local_130);
  if (local_130 == '\x02') {
    core::ptr::drop_in_place<std::io::error::Error>(&local_90);
  }
  else {
    local_138 = (long *)0x0;
    local_108 = 0;
    local_d0 = local_130;
    do {
                    /* try { // try from 0218409c to 021840a7 has its CatchHandler @ 02184350 */
      <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_90,&local_d8);
      if (local_90 == (long *)0x0) {
        if (local_d0 != '\x02') {
          do {
            lVar9 = *local_d8;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_d8,0x10);
            if (bVar2) {
              *local_d8 = lVar9 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar9 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021840f0 to 021840f7 has its CatchHandler @ 021842e4 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_d8);
          }
        }
        local_d0 = '\x02';
        plStack_a8 = plStack_70;
        local_b0 = plStack_78;
        local_a0 = local_68;
        if (local_90 != (long *)0x1) break;
      }
      plStack_a8 = plStack_70;
      local_b0 = plStack_78;
      plVar8 = plStack_88;
      local_a0 = local_68;
      if (plStack_88 == (long *)0x0) {
        if ((1 < ((ulong)plStack_80 & 3) - 2) && (((ulong)plStack_80 & 3) != 0)) {
          plVar8 = (long *)((long)plStack_80 + -1);
          lVar9 = *plVar8;
          puVar10 = *(undefined8 **)((long)plStack_80 + 7);
          if ((code *)*puVar10 != (code *)0x0) {
                    /* try { // try from 0218414c to 02184153 has its CatchHandler @ 02184324 */
            (*(code *)*puVar10)(lVar9);
          }
          if (puVar10[1] != 0) {
            __rustc::__rust_dealloc(lVar9,puVar10[1],puVar10[2]);
          }
          uVar7 = 8;
          plVar6 = (long *)&DAT_00000018;
LAB_0218408c:
          __rustc::__rust_dealloc(plVar8,plVar6,uVar7);
        }
      }
      else {
        plStack_88 = plStack_80;
        local_90 = plVar8;
        plStack_78 = plStack_70;
        plStack_80 = local_b0;
        plStack_70 = local_68;
                    /* try { // try from 02184180 to 0218418b has its CatchHandler @ 021842dc */
        <std::fs::[C]::std::fs::DirEntry>::path(&local_c8,&local_90);
        uVar3 = uStack_b8;
        uVar7 = local_c0;
                    /* try { // try from 02184190 to 021841ab has its CatchHandler @ 02184300 */
        uVar5 = <std::path::[16]::std::path::Path>::is_dir(local_c0,uStack_b8);
        if ((uVar5 & 1) == 0) {
                    /* try { // try from 021841e8 to 0218424b has its CatchHandler @ 02184300 */
          lVar9 = <std::path::[16]::std::path::Path>::file_name(uVar7,uVar3);
          if (lVar9 == 0) {
            plVar8 = (long *)0x1;
            plVar6 = (long *)0x0;
          }
          else {
            core::str::converts::from_utf8(&local_b0);
            plVar8 = plStack_a8;
            plVar6 = local_a0;
            if ((int)local_b0 != 0) {
              plVar8 = (long *)0x1;
              plVar6 = (long *)0x0;
            }
          }
          iVar4 = <&str_as_core::str::pattern::Pattern>::is_contained_in
                            (".wav.tmp-",9,plVar8,plVar6);
          if ((iVar4 != 0) &&
             (local_b0 = (long *)std::sys::fs::remove_file(uVar7,uVar3), local_b0 != (long *)0x0)) {
            core::ptr::drop_in_place<std::io::error::Error>(&local_b0);
          }
          if (local_c8 != 0) {
            __rustc::__rust_dealloc(uVar7,local_c8,1);
          }
          do {
            lVar9 = *local_90;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_90,0x10);
            if (bVar2) {
              *local_90 = lVar9 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar9 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 0218427c to 02184283 has its CatchHandler @ 021842c4 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_90);
          }
        }
        else {
          remove_stale_temp_files(uVar7,uVar3);
          if (local_c8 != 0) {
            __rustc::__rust_dealloc(uVar7,local_c8,1);
          }
          do {
            lVar9 = *local_90;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_90,0x10);
            if (bVar2) {
              *local_90 = lVar9 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (lVar9 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 021841dc to 021841e3 has its CatchHandler @ 021842c0 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_90);
          }
        }
        *(undefined1 *)plStack_88 = 0;
        if (plStack_80 != (long *)0x0) {
          uVar7 = 1;
          plVar8 = plStack_88;
          plVar6 = plStack_80;
          goto LAB_0218408c;
        }
      }
    } while (local_d0 != '\x02');
    core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(&local_138);
  }
  return;
}

