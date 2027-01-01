/* resolve_missing_audio @ 021b7e78 size=1504 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::resolve_missing_audio */

void __rustcall
umiguri_lib::option::resolve_missing_audio(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  ulong uVar17;
  code *pcVar18;
  long local_270;
  long local_258;
  long local_250;
  long local_248;
  undefined8 local_240 [6];
  undefined8 local_210;
  code *local_1e0;
  char local_1d8;
  long local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  code *local_1b0;
  code *pcStack_1a8;
  code *local_1a0;
  code *pcStack_198;
  code **local_190;
  code *pcStack_188;
  long lStack_180;
  undefined8 local_178;
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  code *local_130;
  code *pcStack_128;
  code *local_120;
  code *pcStack_118;
  code **local_110;
  code *pcStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  code *local_b8;
  code *local_b0;
  ulong uStack_a8;
  char local_80;
  char local_7f;
  undefined1 auStack_71 [17];
  
  if (param_2 == 0) {
    return;
  }
  lVar8 = param_1 + param_2 * 0x48;
  lVar13 = param_1;
  do {
    plVar9 = (long *)(lVar13 + 0x38);
    plVar11 = (long *)(lVar13 + 0x40);
    lVar13 = lVar13 + 0x48;
    lVar10 = *plVar11 * 0x1c0;
    plVar9 = (long *)*plVar9;
    while (plVar11 = plVar9, lVar10 != 0) {
      lVar10 = lVar10 + -0x1c0;
      plVar9 = plVar11 + 0x38;
      if ((*plVar11 == 2) && (-1 < (int)plVar11[0x37])) {
        local_248 = 0;
        local_258 = 0;
        local_250 = 8;
        if (param_4 == 0) goto LAB_021b80f0;
        lVar13 = param_3 + param_4 * 0x18;
        goto LAB_021b7f34;
      }
    }
    if (lVar13 == lVar8) {
      return;
    }
  } while( true );
LAB_021b7f34:
  std::sys::fs::read_dir(&local_130,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  if ((char)pcStack_128 == '\x02') {
                    /* try { // try from 021b7f24 to 021b7f3f has its CatchHandler @ 021b8490 */
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  else {
    local_240[0] = 0;
    local_210 = 0;
    local_1e0 = local_130;
    local_1d8 = (char)pcStack_128;
                    /* try { // try from 021b7f60 to 021b7f6b has its CatchHandler @ 021b847c */
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_b8,local_240);
    uVar17 = uStack_a8;
    pcVar5 = local_b0;
    if (1 < uStack_a8) {
      if (uStack_a8 < 0x15) {
        lVar10 = uStack_a8 * 0x18 + -0x18;
        pcVar16 = local_b0;
        do {
                    /* try { // try from 021b80c0 to 021b80cb has its CatchHandler @ 021b845c */
          pcVar16 = pcVar16 + 0x18;
          core::slice::sort::shared::smallsort::insert_tail(pcVar5,pcVar16);
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
      }
      else {
                    /* try { // try from 021b80dc to 021b80eb has its CatchHandler @ 021b8458 */
        core::slice::sort::stable::driftsort_main(local_b0,uStack_a8,auStack_71);
      }
    }
    pcVar6 = local_b8;
    pcVar18 = pcVar5 + uVar17 * 0x18;
    local_130 = pcVar5;
    pcStack_128 = pcVar5;
    local_120 = local_b8;
    pcVar15 = pcVar5;
    pcVar16 = pcVar5;
    pcStack_118 = pcVar18;
    if (uVar17 != 0) {
      do {
        pcVar14 = pcVar16 + 0x18;
        lVar10 = *(long *)pcVar16;
        pcVar15 = pcVar14;
        if (lVar10 == -0x8000000000000000) break;
        lVar1 = *(long *)(pcVar16 + 8);
                    /* try { // try from 021b7fc4 to 021b7fdb has its CatchHandler @ 021b84c8 */
        <std::path::[16]::std::path::Path>::_join
                  (&local_1b0,lVar1,*(long *)(pcVar16 + 0x10),&DAT_01e68f7f,7);
        lVar2 = local_248;
        if (local_248 == local_258) {
                    /* try { // try from 021b7fec to 021b7ff3 has its CatchHandler @ 021b84a8 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_258);
        }
        plVar9 = (long *)(local_250 + lVar2 * 0x18);
        local_248 = lVar2 + 1;
        plVar9[1] = (long)pcStack_1a8;
        *plVar9 = (long)local_1b0;
        plVar9[2] = (long)local_1a0;
        if (lVar10 != 0) {
          __rustc::__rust_dealloc(lVar1,lVar10,1);
        }
        pcVar15 = pcVar18;
        pcVar16 = pcVar14;
      } while (pcVar14 != pcVar18);
    }
    pcStack_128 = pcVar15;
    if ((long)pcVar18 - (long)pcVar15 != 0) {
      pcVar16 = pcVar15 + 8;
      uVar17 = (ulong)((long)pcVar18 - (long)pcVar15) / 0x18;
      do {
        if (*(long *)(pcVar16 + -8) != 0) {
          __rustc::__rust_dealloc(*(long *)pcVar16,*(long *)(pcVar16 + -8),1);
        }
        uVar17 = uVar17 - 1;
        pcVar16 = pcVar16 + 0x18;
      } while (uVar17 != 0);
    }
    if (pcVar6 != (code *)0x0) {
      __rustc::__rust_dealloc(pcVar5,(long)pcVar6 * 0x18,8);
    }
  }
  param_3 = param_3 + 0x18;
  if (param_3 == lVar13) {
LAB_021b80f0:
    local_270 = 0;
    local_1d0 = 0;
    do {
                    /* try { // try from 021b811c to 021b812f has its CatchHandler @ 021b8494 */
      <std::path::[16]::std::path::Path>::_join
                (&local_1c8,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                 &DAT_01e68f7f,7);
      if (*(long *)(param_1 + 0x40) != 0) {
        plVar9 = *(long **)(param_1 + 0x38);
        plVar11 = plVar9 + *(long *)(param_1 + 0x40) * 0x38;
        do {
          uVar4 = uStack_1b8;
          uVar3 = local_1c0;
          if (((*plVar9 == 2) && (-1 < (int)plVar9[0x37])) && (local_248 != 0)) {
            lVar13 = local_248 * 0x18;
            puVar12 = (undefined8 *)(local_250 + 0x10);
            do {
                    /* try { // try from 021b81a4 to 021b8233 has its CatchHandler @ 021b8510 */
              <std::path::[16]::std::path::Path>::components(&local_b8,puVar12[-1],*puVar12);
              <std::path::[16]::std::path::Path>::components(&local_1b0,uVar3,uVar4);
              if (((local_b0 != pcStack_1a8) || (local_80 != (char)local_178)) ||
                 ((local_7f != '\x02' ||
                  ((local_178._1_1_ != '\x02' ||
                   (iVar7 = memcmp(local_b8,local_1b0,(size_t)local_b0), iVar7 != 0)))))) {
                pcStack_128 = pcStack_1a8;
                local_130 = local_1b0;
                pcStack_118 = pcStack_198;
                local_120 = local_1a0;
                pcStack_108 = pcStack_188;
                local_110 = local_190;
                lStack_f8 = local_178;
                lStack_100 = lStack_180;
                uVar17 = core::iter::traits::iterator::Iterator::eq_by(&local_b8,&local_130);
                if (((uVar17 & 1) == 0) &&
                   (find_cue_dir(&local_130,puVar12[-1],*puVar12,(int)plVar9[0x37]),
                   pcVar6 = local_120, pcVar16 = pcStack_128, pcVar5 = local_130,
                   local_130 != (code *)0x8000000000000000)) {
                    /* try { // try from 021b8250 to 021b8263 has its CatchHandler @ 021b84f4 */
                  audio_from_cue_dir(&local_130,pcStack_128,local_120,plVar9[0x10],plVar9[0x11],
                                     plVar9[0x13],plVar9[0x14],plVar9[0x2e],plVar9[0x2f]);
                  if (local_130 != (code *)0x2) {
                    local_b8 = pcVar16;
                    local_b0 = pcVar6;
                    lStack_168 = lStack_e8;
                    local_170 = local_f0;
                    lStack_158 = lStack_d8;
                    lStack_160 = lStack_e0;
                    lStack_148 = lStack_c8;
                    local_150 = local_d0;
                    local_140 = local_c0;
                    pcStack_1a8 = pcStack_128;
                    local_1b0 = local_130;
                    pcStack_198 = pcStack_118;
                    local_1a0 = local_120;
                    pcStack_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    pcStack_128 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    pcStack_188 = pcStack_108;
                    local_190 = local_110;
                    local_178 = lStack_f8;
                    lStack_180 = lStack_100;
                    pcStack_108 = <std::path::Display_as_core::fmt::Display>::fmt;
                    /* try { // try from 021b82e0 to 021b82ef has its CatchHandler @ 021b8480 */
                    local_130 = (code *)(plVar9 + 0xf);
                    local_120 = (code *)(plVar9 + 0x12);
                    local_110 = &local_b8;
                    std::io::stdio::_eprint(&DAT_001e8839,&local_130);
                    if (*plVar9 != 2) {
                      if (plVar9[3] != 0) {
                        __rustc::__rust_dealloc(plVar9[4],plVar9[3],1);
                      }
                      if (plVar9[6] != 0) {
                        __rustc::__rust_dealloc(plVar9[7],plVar9[6],1);
                      }
                      if (plVar9[9] != 0) {
                        __rustc::__rust_dealloc(plVar9[10],plVar9[9],1);
                      }
                      lVar13 = plVar9[0xc];
                      if ((lVar13 != -0x8000000000000000) && (lVar13 != 0)) {
                        __rustc::__rust_dealloc(plVar9[0xd],lVar13,1);
                      }
                    }
                    plVar9[0xe] = local_140;
                    plVar9[9] = lStack_168;
                    plVar9[8] = local_170;
                    plVar9[0xb] = lStack_158;
                    plVar9[10] = lStack_160;
                    local_270 = local_270 + 1;
                    plVar9[0xd] = lStack_148;
                    plVar9[0xc] = local_150;
                    plVar9[1] = (long)pcStack_1a8;
                    *plVar9 = (long)local_1b0;
                    plVar9[3] = (long)pcStack_198;
                    plVar9[2] = (long)local_1a0;
                    plVar9[5] = (long)pcStack_188;
                    plVar9[4] = (long)local_190;
                    plVar9[7] = local_178;
                    plVar9[6] = lStack_180;
                    local_1d0 = local_270;
                    if (pcVar5 != (code *)0x0) {
                      __rustc::__rust_dealloc(pcVar16,pcVar5,1);
                    }
                    break;
                  }
                  if (pcVar5 != (code *)0x0) {
                    __rustc::__rust_dealloc(pcVar16,pcVar5,1);
                  }
                }
              }
              lVar13 = lVar13 + -0x18;
              puVar12 = puVar12 + 3;
            } while (lVar13 != 0);
          }
          plVar9 = plVar9 + 0x38;
        } while (plVar9 != plVar11);
      }
      if (local_1c8 != 0) {
        __rustc::__rust_dealloc(local_1c0,local_1c8,1);
      }
      param_1 = param_1 + 0x48;
      if (param_1 == lVar8) {
        if (local_270 != 0) {
          local_130 = (code *)&local_1d0;
          pcStack_128 = (code *)PTR_fmt_024913f0;
                    /* try { // try from 021b83d4 to 021b83e3 has its CatchHandler @ 021b8478 */
          std::io::stdio::_eprint(&DAT_001e69ba,&local_130);
        }
        if (local_248 != 0) {
          puVar12 = (undefined8 *)(local_250 + 8);
          lVar13 = local_248;
          do {
            if (puVar12[-1] != 0) {
              __rustc::__rust_dealloc(*puVar12,puVar12[-1],1);
            }
            lVar13 = lVar13 + -1;
            puVar12 = puVar12 + 3;
          } while (lVar13 != 0);
        }
        if (local_258 != 0) {
          __rustc::__rust_dealloc(local_250,local_258 * 0x18,8);
        }
        return;
      }
    } while( true );
  }
  goto LAB_021b7f34;
}

