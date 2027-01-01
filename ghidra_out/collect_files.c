/* collect_files @ 02182e60 size=936 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::collect_files */

void __rustcall
umiguri_lib::option::audio::collect_files(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined8 local_230 [6];
  undefined8 local_200;
  long *local_1d0;
  char local_1c8;
  long *local_1c0;
  undefined8 *puStack_1b8;
  long local_1b0;
  undefined8 *puStack_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long lStack_188;
  long local_180;
  undefined8 *puStack_178;
  long local_170;
  undefined8 *puStack_168;
  long local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  uint local_f8;
  undefined4 uStack_f4;
  int local_f0;
  undefined4 uStack_ec;
  undefined8 *puStack_e8;
  long local_e0;
  undefined8 *puStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  std::sys::fs::read_dir(&local_f8);
  local_1d0 = (long *)CONCAT44(uStack_f4,local_f8);
  puStack_178 = (undefined8 *)CONCAT71(puStack_178._1_7_,(char)local_f0);
  if ((char)local_f0 == '\x02') {
    core::ptr::drop_in_place<std::io::error::Error>(&local_180);
  }
  else {
    local_230[0] = 0;
    local_200 = 0;
    local_1c8 = (char)local_f0;
    do {
                    /* try { // try from 02182ef8 to 02182f03 has its CatchHandler @ 021832b0 */
      <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_f8,&local_1d0);
      if (CONCAT44(uStack_f4,local_f8) == 0) {
        if (local_1c8 != '\x02') {
          do {
            lVar11 = *local_1d0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
            if (bVar3) {
              *local_1d0 = lVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar11 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 02182f4c to 02182f53 has its CatchHandler @ 02183268 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1d0);
          }
        }
        local_1c0 = (long *)CONCAT44(uStack_ec,local_f0);
        local_1c8 = '\x02';
        puStack_178 = puStack_d8;
        local_180 = local_e0;
        local_170 = local_d0;
        if (CONCAT44(uStack_f4,local_f8) != 1) break;
      }
      else {
        local_1c0 = (long *)CONCAT44(uStack_ec,local_f0);
      }
      local_180 = local_e0;
      puStack_178 = puStack_d8;
      local_170 = local_d0;
      if (local_1c0 == (long *)0x0) {
        if ((1 < ((ulong)puStack_e8 & 3) - 2) && (((ulong)puStack_e8 & 3) != 0)) {
          puVar12 = (undefined8 *)((long)puStack_e8 + -1);
          uVar13 = *puVar12;
          puVar14 = *(undefined8 **)((long)puStack_e8 + 7);
          if ((code *)*puVar14 != (code *)0x0) {
                    /* try { // try from 02182fa8 to 02182faf has its CatchHandler @ 02183284 */
            (*(code *)*puVar14)(uVar13);
          }
          if (puVar14[1] != 0) {
            __rustc::__rust_dealloc(uVar13,puVar14[1],puVar14[2]);
          }
          uVar13 = 8;
          lVar11 = 0x18;
LAB_02182ee8:
          __rustc::__rust_dealloc(puVar12,lVar11,uVar13);
        }
      }
      else {
        puStack_1b8 = puStack_e8;
        puStack_1a8 = puStack_d8;
        local_1b0 = local_e0;
        local_1a0 = local_d0;
                    /* try { // try from 02182fdc to 02182fe7 has its CatchHandler @ 0218323c */
        <std::fs::[C]::std::fs::DirEntry>::path(&local_198,&local_1c0);
        lVar6 = lStack_188;
        lVar11 = local_190;
                    /* try { // try from 02182fec to 0218300b has its CatchHandler @ 02183244 */
        uVar8 = <std::path::[16]::std::path::Path>::is_dir(local_190,lStack_188);
        if ((uVar8 & 1) == 0) {
                    /* try { // try from 02183058 to 021830df has its CatchHandler @ 02183244 */
          auVar18 = <std::path::[16]::std::path::Path>::extension(lVar11,lVar6);
          pbVar9 = auVar18._0_8_;
          if ((pbVar9 == (byte *)0x0) || (auVar18._8_8_ != 3)) goto LAB_0218300c;
          uVar16 = 0x20;
          uVar17 = uVar16;
          if (0x19 < *pbVar9 - 0x41) {
            uVar17 = 0;
          }
          if ((uVar17 | *pbVar9) != 0x77) goto LAB_0218300c;
          if (0x19 < pbVar9[1] - 0x41) {
            uVar16 = 0;
          }
          if ((uVar16 | pbVar9[1]) != 0x61) goto LAB_0218300c;
          uVar17 = 0x20;
          if (0x19 < pbVar9[2] - 0x41) {
            uVar17 = 0;
          }
          if ((uVar17 | pbVar9[2]) != 0x76) goto LAB_0218300c;
          <std::fs::[C]::std::fs::DirEntry>::metadata(&local_f8,&local_1c0);
          lVar7 = local_c0;
          lVar5 = local_198;
          if ((local_f8 & 1) == 0) {
            uStack_138 = uStack_a8;
            local_140 = local_b0;
            uStack_128 = uStack_98;
            uStack_130 = local_a0;
            uStack_118 = uStack_88;
            local_120 = local_90;
            uStack_108 = uStack_78;
            uStack_110 = local_80;
            local_180 = CONCAT44(uStack_ec,local_f0);
            uStack_158 = uStack_c8;
            local_160 = local_d0;
            uStack_148 = uStack_b8;
            local_150 = local_c0;
            puStack_178 = puStack_e8;
            puStack_168 = puStack_d8;
            local_170 = local_e0;
                    /* try { // try from 02183158 to 02183193 has its CatchHandler @ 02183210 */
            <std::fs::[o]::std::fs::Metadata>::modified(&local_f8,&local_180);
            lVar4 = CONCAT44(uStack_f4,local_f8);
            iVar1 = 0;
            if (local_f0 != 1000000000) {
              iVar1 = local_f0;
            }
            if (local_f0 == 1000000000) {
              core::ptr::drop_in_place<std::io::error::Error>(&local_f8);
              lVar4 = 0;
            }
            lVar15 = param_3[2];
            if (lVar15 == *param_3) {
                    /* try { // try from 021831a4 to 021831ab has its CatchHandler @ 02183208 */
              alloc::raw_vec::RawVec<T,A>::grow_one(param_3);
            }
            plVar10 = (long *)(param_3[1] + lVar15 * 0x30);
            plVar10[2] = lVar6;
            plVar10[3] = lVar7;
            *plVar10 = lVar5;
            plVar10[1] = lVar11;
            plVar10[4] = lVar4;
            *(int *)(plVar10 + 5) = iVar1;
            param_3[2] = lVar15 + 1;
            goto LAB_02183024;
          }
          core::ptr::drop_in_place<std::io::error::Error>(&local_f0);
          if (local_198 != 0) {
            __rustc::__rust_dealloc(lVar11,local_198,1);
          }
          do {
            lVar11 = *local_1c0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
            if (bVar3) {
              *local_1c0 = lVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar11 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 02183110 to 02183117 has its CatchHandler @ 0218320c */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1c0);
          }
        }
        else {
          collect_files(lVar11,lVar6,param_3);
LAB_0218300c:
          if (local_198 != 0) {
            __rustc::__rust_dealloc(lVar11,local_198,1);
          }
LAB_02183024:
          do {
            lVar11 = *local_1c0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
            if (bVar3) {
              *local_1c0 = lVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar11 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 0218303c to 02183043 has its CatchHandler @ 02183224 */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_1c0);
          }
        }
        *(undefined1 *)puStack_1b8 = 0;
        if (local_1b0 != 0) {
          uVar13 = 1;
          puVar12 = puStack_1b8;
          lVar11 = local_1b0;
          goto LAB_02182ee8;
        }
      }
    } while (local_1c8 != '\x02');
    core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(local_230);
  }
  return;
}

