/* scan @ 021cff54 size=1572 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::archive::scan */

void __rustcall
umiguri_lib::archive::scan
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,long *param_6)

{
  char cVar1;
  bool bVar2;
  void *__src;
  char *__n;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  char *local_2a8;
  undefined8 auStack_290 [6];
  undefined8 local_260;
  long *local_230;
  char local_228;
  long *local_220;
  undefined8 *puStack_218;
  long local_210;
  void *pvStack_208;
  char *local_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long local_1e0;
  void *pvStack_1d8;
  char *local_1d0;
  long local_1c8;
  void *pvStack_1c0;
  char *local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  int local_158;
  uint uStack_154;
  int local_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  long local_140;
  void *pvStack_138;
  char *local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  std::sys::fs::read_dir(&local_158,param_4,param_5);
  local_230 = (long *)CONCAT44(uStack_154,local_158);
  if ((char)local_150 == '\x02') {
    core::ptr::drop_in_place<std::io::error::Error>();
    return;
  }
  auStack_290[0] = 0;
  local_260 = 0;
  local_228 = (char)local_150;
  do {
                    /* try { // try from 021d000c to 021d0017 has its CatchHandler @ 021d0640 */
    <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_158,&local_230);
    if (CONCAT44(uStack_154,local_158) == 0) {
      if (local_228 != '\x02') {
        do {
          lVar7 = *local_230;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_230,0x10);
          if (bVar2) {
            *local_230 = lVar7 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (lVar7 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021d0060 to 021d0067 has its CatchHandler @ 021d05f8 */
          <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                    (&local_230);
        }
      }
      puStack_218 = (undefined8 *)CONCAT44(uStack_144,uStack_148);
      local_220 = (long *)CONCAT44(uStack_14c,local_150);
      local_228 = '\x02';
      pvStack_1d8 = pvStack_138;
      local_1e0 = local_140;
      local_1d0 = local_130;
      if (CONCAT44(uStack_154,local_158) != 1) break;
    }
    else {
      puStack_218 = (undefined8 *)CONCAT44(uStack_144,uStack_148);
      local_220 = (long *)CONCAT44(uStack_14c,local_150);
    }
    local_1e0 = local_140;
    pvStack_1d8 = pvStack_138;
    local_1d0 = local_130;
    if (local_220 == (long *)0x0) {
      if ((1 < ((ulong)puStack_218 & 3) - 2) && (((ulong)puStack_218 & 3) != 0)) {
        uVar11 = *(undefined8 *)((long)puStack_218 + -1);
        puVar12 = *(undefined8 **)((long)puStack_218 + 7);
        if ((code *)*puVar12 != (code *)0x0) {
                    /* try { // try from 021d00bc to 021d00c3 has its CatchHandler @ 021d0614 */
          (*(code *)*puVar12)(uVar11);
        }
        if (puVar12[1] != 0) {
          __rustc::__rust_dealloc(uVar11,puVar12[1],puVar12[2]);
        }
        uVar11 = 8;
        puStack_218 = (undefined8 *)((long)puStack_218 + -1);
        lVar7 = 0x18;
LAB_021cfffc:
        __rustc::__rust_dealloc(puStack_218,lVar7,uVar11);
      }
    }
    else {
      pvStack_208 = pvStack_138;
      local_210 = local_140;
      local_200 = local_130;
                    /* try { // try from 021d00f8 to 021d0103 has its CatchHandler @ 021d05f0 */
      <std::fs::[C]::std::fs::DirEntry>::file_name(&local_158,&local_220);
      uVar11 = CONCAT44(uStack_14c,local_150);
                    /* try { // try from 021d0108 to 021d0113 has its CatchHandler @ 021d05e8 */
      uVar4 = <alloc::string::alloc::string::String>::from_utf8_lossy
                        (&local_1e0,uVar11,CONCAT44(uStack_144,uStack_148));
      __n = local_1d0;
      __src = pvStack_1d8;
      if ((long)local_1d0 < 0) {
        uVar11 = 0;
LAB_021d0568:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 021d0568 to 021d056b has its CatchHandler @ 021d0648 */
        alloc::raw_vec::handle_error(uVar11,local_2a8);
      }
      if (local_1d0 == (char *)0x0) {
        local_2a8 = (char *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar4,local_2a8);
        local_2a8 = (char *)__rustc::__rust_alloc(__n,1);
        if (local_2a8 == (char *)0x0) {
          uVar11 = 1;
          local_2a8 = __n;
          goto LAB_021d0568;
        }
        memcpy(local_2a8,__src,(size_t)__n);
      }
      if (0 < local_1e0) {
        __rustc::__rust_dealloc(__src,local_1e0,1);
      }
      if (CONCAT44(uStack_154,local_158) != 0) {
        __rustc::__rust_dealloc(uVar11,CONCAT44(uStack_154,local_158),1);
      }
      if ((__n == (char *)0x0) || (*local_2a8 != '.')) {
                    /* try { // try from 021d0198 to 021d01a3 has its CatchHandler @ 021d05b8 */
        <std::fs::[C]::std::fs::DirEntry>::path(&local_1f8,&local_220);
                    /* try { // try from 021d01a4 to 021d01c3 has its CatchHandler @ 021d05c0 */
        <std::fs::[C]::std::fs::DirEntry>::file_type(&local_158,&local_220);
        if (local_158 == 1) {
          core::ptr::drop_in_place<std::io::error::Error>(CONCAT44(uStack_14c,local_150));
          if (local_1f8 != 0) {
            __rustc::__rust_dealloc(lStack_1f0,local_1f8,1);
          }
          if (__n != (char *)0x0) goto LAB_021d01e0;
          goto LAB_021d01f0;
        }
        if ((uStack_154 & 0xf000) == 0x8000) {
          <std::fs::[C]::std::fs::DirEntry>::metadata(&local_158,&local_220);
          lVar7 = local_120;
          if (CONCAT44(uStack_154,local_158) == 1) {
            local_1e0 = 0;
            core::ptr::drop_in_place<std::io::error::Error>(CONCAT44(uStack_14c,local_150));
            lVar7 = 0;
            uVar5 = 0;
          }
          else {
            uStack_1a0 = uStack_118;
            local_1a8 = local_120;
            uStack_160 = uStack_d8;
            local_168 = local_e0;
            uStack_170 = uStack_e8;
            local_178 = local_f0;
            uStack_180 = uStack_f8;
            local_188 = local_100;
            local_1d0 = (char *)CONCAT44(uStack_144,uStack_148);
            pvStack_1d8 = (void *)CONCAT44(uStack_14c,local_150);
            uStack_190 = uStack_108;
            local_198 = local_110;
            pvStack_1c0 = pvStack_138;
            local_1c8 = local_140;
            uStack_1b0 = uStack_128;
            local_1b8 = local_130;
            local_1e0 = 1;
            <std::fs::[o]::std::fs::Metadata>::modified(&local_158,&pvStack_1d8);
            if (local_150 == 1000000000) {
              core::ptr::drop_in_place<std::io::error::Error>(CONCAT44(uStack_154,local_158));
            }
            else {
              local_d0 = CONCAT44(uStack_154,local_158);
              lStack_c8 = CONCAT44(lStack_c8._4_4_,local_150);
              <std::time::[5]::std::time::SystemTime>::duration_since(&local_158,&local_d0,0,0);
              if (CONCAT44(uStack_154,local_158) != 1) {
                uVar5 = CONCAT44(uStack_14c,local_150) * 1000 + (ulong)uStack_148 / 1000000;
                goto LAB_021d03a4;
              }
            }
            uVar5 = 0;
          }
LAB_021d03a4:
          *param_1 = *param_1 + 1;
          if (uVar5 <= (ulong)param_1[1]) {
            uVar5 = param_1[1];
          }
          param_1[1] = uVar5;
          param_1[2] = param_1[2] + lVar7;
          lVar7 = <std::path::[16]::std::path::Path>::_strip_prefix
                            (lStack_1f0,local_1e8,param_2,param_3);
          if (lVar7 == 0) {
LAB_021d047c:
            lVar10 = 0;
            lVar8 = 0;
            lVar9 = 1;
          }
          else {
            <std::path::[16]::std::path::Path>::components(&local_158);
            _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
            from_iter(&local_a0,&local_158);
            lVar7 = lStack_90;
            lVar3 = local_98;
                    /* try { // try from 021d03f0 to 021d040b has its CatchHandler @ 021d058c */
            alloc::str::join_generic_copy(&local_88,local_98,lStack_90,&DAT_01e69943,1);
            lVar8 = local_78;
            lVar9 = lStack_80;
            lVar10 = local_88;
            if (lVar7 != 0) {
              puVar12 = (undefined8 *)(lVar3 + 8);
              do {
                if (puVar12[-1] != 0) {
                  __rustc::__rust_dealloc(*puVar12,puVar12[-1],1);
                }
                lVar7 = lVar7 + -1;
                puVar12 = puVar12 + 3;
              } while (lVar7 != 0);
            }
            if (local_a0 != 0) {
              __rustc::__rust_dealloc(lVar3,local_a0 * 0x18,8);
            }
            if (lVar10 == -0x8000000000000000) goto LAB_021d047c;
          }
          lVar7 = param_6[2];
          lStack_b0 = lStack_1f0;
          lStack_b8 = local_1f8;
          lStack_a8 = local_1e8;
          local_d0 = lVar10;
          lStack_c8 = lVar9;
          local_c0 = lVar8;
          if (lVar7 == *param_6) {
                    /* try { // try from 021d04bc to 021d04c3 has its CatchHandler @ 021d057c */
            alloc::raw_vec::RawVec<T,A>::grow_one(param_6);
          }
          plVar6 = (long *)(param_6[1] + lVar7 * 0x30);
          plVar6[1] = lStack_c8;
          *plVar6 = local_d0;
          plVar6[3] = lStack_b8;
          plVar6[2] = local_c0;
          plVar6[5] = lStack_a8;
          plVar6[4] = lStack_b0;
          param_6[2] = lVar7 + 1;
        }
        else {
          if ((uStack_154 & 0xf000) == 0x4000) {
                    /* try { // try from 021d0250 to 021d03eb has its CatchHandler @ 021d05c0 */
            scan(&local_158,param_2,param_3,lStack_1f0,local_1e8,param_6);
            param_1[2] = param_1[2] + CONCAT44(uStack_144,uStack_148);
            uVar5 = CONCAT44(uStack_14c,local_150);
            if (CONCAT44(uStack_14c,local_150) <= (ulong)param_1[1]) {
              uVar5 = param_1[1];
            }
            *param_1 = *param_1 + CONCAT44(uStack_154,local_158);
            param_1[1] = uVar5;
          }
          if (local_1f8 != 0) {
            __rustc::__rust_dealloc(lStack_1f0,local_1f8,1);
          }
        }
        if (__n != (char *)0x0) {
          __rustc::__rust_dealloc(local_2a8,__n,1);
        }
        do {
          lVar7 = *local_220;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_220,0x10);
          if (bVar2) {
            *local_220 = lVar7 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (lVar7 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021d0520 to 021d0527 has its CatchHandler @ 021d059c */
          <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                    (&local_220);
        }
      }
      else {
LAB_021d01e0:
        __rustc::__rust_dealloc(local_2a8,__n,1);
LAB_021d01f0:
        do {
          lVar7 = *local_220;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_220,0x10);
          if (bVar2) {
            *local_220 = lVar7 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (lVar7 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021d0208 to 021d020f has its CatchHandler @ 021d05a0 */
          <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                    (&local_220);
        }
      }
      *(undefined1 *)puStack_218 = 0;
      if (local_210 != 0) {
        uVar11 = 1;
        lVar7 = local_210;
        goto LAB_021cfffc;
      }
    }
  } while (local_228 != '\x02');
  core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(auStack_290);
  return;
}

