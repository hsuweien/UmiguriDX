/* trim_cache @ 02181fa0 size=1008 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::trim_cache */

void __rustcall
umiguri_lib::option::audio::trim_cache
          (undefined8 param_1,undefined8 param_2,ulong param_3,long param_4,undefined8 param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long local_178;
  ulong *local_170;
  ulong local_168;
  ulong *local_160;
  ulong *local_158;
  long local_150;
  ulong *puStack_148;
  void *local_140;
  size_t local_138;
  char local_108;
  char local_107;
  undefined1 *local_100;
  size_t sStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  char cStack_c8;
  char cStack_c7;
  undefined1 *local_c0;
  size_t sStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_71 [17];
  
  local_178 = 0;
  local_170 = (ulong *)&DAT_00000008;
  local_168 = 0;
                    /* try { // try from 02181fd4 to 02181fdb has its CatchHandler @ 02182394 */
  collect_files(param_1,param_2,&local_178);
  uVar13 = local_168;
  puVar1 = local_170;
  if (local_168 == 0) goto LAB_021821e8;
  if (local_168 == 1) {
    uVar6 = 0;
    uVar16 = 0;
LAB_02182030:
    lVar7 = local_168 - uVar6;
    puVar8 = local_170 + uVar6 * 6 + 3;
    do {
      lVar7 = lVar7 + -1;
      uVar16 = *puVar8 + uVar16;
      puVar8 = puVar8 + 6;
    } while (lVar7 != 0);
  }
  else {
    lVar7 = 0;
    lVar9 = 0;
    uVar6 = local_168 & 0xfffffffffffffffe;
    uVar16 = local_168 & 0xfffffffffffffffe;
    puVar8 = local_170 + 9;
    do {
      uVar16 = uVar16 - 2;
      lVar7 = puVar8[-6] + lVar7;
      lVar9 = *puVar8 + lVar9;
      puVar8 = puVar8 + 0xc;
    } while (uVar16 != 0);
    uVar16 = lVar9 + lVar7;
    if (local_168 != uVar6) goto LAB_02182030;
  }
  if (param_3 < uVar16) {
    local_c0 = auStack_71;
    if (local_168 != 1) {
      if (local_168 < 0x15) {
        core::slice::sort::shared::smallsort::insertion_sort_shift_left
                  (local_170,local_168,1,&local_c0);
      }
      else {
                    /* try { // try from 0218237c to 0218238b has its CatchHandler @ 02182394 */
        core::slice::sort::stable::driftsort_main(local_170,local_168,&local_c0);
      }
    }
    lVar7 = local_178;
    local_160 = puVar1;
    local_158 = puVar1;
    puVar15 = puVar1 + uVar13 * 6;
    local_150 = local_178;
    puVar12 = puVar1;
    puVar8 = puVar1;
    puStack_148 = puVar15;
    if (param_4 != 0) {
LAB_0218208c:
      if (param_3 < uVar16) {
        do {
          puVar12 = puVar8 + 6;
          uVar13 = *puVar8;
          puVar10 = puVar12;
          puVar2 = puVar12;
          if (uVar13 == 0x8000000000000000) goto LAB_021822dc;
                    /* try { // try from 021820c4 to 02182153 has its CatchHandler @ 021823b4 */
          uVar6 = puVar8[1];
          uVar14 = puVar8[2];
          uVar11 = puVar8[3];
          <std::path::[16]::std::path::Path>::components(&local_140,param_4,param_5);
          <std::path::[16]::std::path::Path>::components(&local_100,uVar6,uVar14);
          puVar8 = puVar12;
          if ((((local_138 != sStack_f8) || (local_108 != cStack_c8)) || (local_107 != '\x02')) ||
             ((cStack_c7 != '\x02' || (iVar4 = memcmp(local_140,local_100,local_138), iVar4 != 0))))
          {
            sStack_b8 = sStack_f8;
            local_c0 = local_100;
            uStack_a8 = uStack_e8;
            uStack_b0 = local_f0;
            uStack_98 = uStack_d8;
            local_a0 = uStack_e0;
            uStack_90 = local_d0;
            uVar5 = core::iter::traits::iterator::Iterator::eq_by(&local_140,&local_c0);
            if ((uVar5 & 1) == 0) goto LAB_02182170;
          }
          if (uVar13 != 0) {
            __rustc::__rust_dealloc(uVar6,uVar13,1);
          }
          puVar10 = puVar15;
          puVar2 = puVar15;
          if (puVar12 == puVar15) goto LAB_021822dc;
        } while( true );
      }
      goto LAB_021822a8;
    }
    do {
      uVar13 = *puVar12;
      puVar8 = puVar12 + 6;
      puVar10 = puVar8;
      puVar2 = puVar8;
      if (uVar13 == 0x8000000000000000) goto LAB_021822dc;
      uVar6 = puVar12[3];
      uVar14 = puVar12[1];
                    /* try { // try from 02182244 to 0218225b has its CatchHandler @ 021823a8 */
      local_c0 = (undefined1 *)std::sys::fs::remove_file(uVar14,puVar12[2]);
      if (local_c0 == (undefined1 *)0x0) {
        bVar3 = uVar6 <= uVar16;
        uVar6 = uVar16 - uVar6;
        uVar16 = 0;
        if (bVar3) {
          uVar16 = uVar6;
        }
      }
      else {
        core::ptr::drop_in_place<std::io::error::Error>(&local_c0);
      }
      if (uVar13 != 0) {
        __rustc::__rust_dealloc(uVar14,uVar13,1);
      }
      puVar10 = puVar15;
      puVar2 = puVar15;
      if (puVar12 + 6 == puVar15) goto LAB_021822dc;
      puVar12 = puVar12 + 6;
    } while (param_3 < uVar16);
LAB_021822a8:
    puVar10 = puVar8 + 6;
    puVar2 = puVar10;
    if ((*puVar8 & 0x7fffffffffffffff) != 0) {
      local_158 = puVar10;
      __rustc::__rust_dealloc(puVar8[1],*puVar8,1);
      puVar2 = local_158;
    }
LAB_021822dc:
    local_158 = puVar2;
    if ((long)puVar15 - (long)puVar10 != 0) {
      puVar8 = puVar10 + 1;
      uVar13 = (ulong)((long)puVar15 - (long)puVar10) / 0x30;
      do {
        if (puVar8[-1] != 0) {
          __rustc::__rust_dealloc(*puVar8,puVar8[-1],1);
        }
        uVar13 = uVar13 - 1;
        puVar8 = puVar8 + 6;
      } while (uVar13 != 0);
    }
LAB_02182320:
    if (lVar7 == 0) {
      return;
    }
    __rustc::__rust_dealloc(puVar1,lVar7 * 0x30,8);
    return;
  }
  puVar8 = local_170 + 1;
  do {
    if (puVar8[-1] != 0) {
      __rustc::__rust_dealloc(*puVar8,puVar8[-1],1);
    }
    uVar13 = uVar13 - 1;
    puVar8 = puVar8 + 6;
  } while (uVar13 != 0);
LAB_021821e8:
  if (local_178 == 0) {
    return;
  }
  __rustc::__rust_dealloc(puVar1,local_178 * 0x30,8);
  return;
LAB_02182170:
                    /* try { // try from 02182170 to 0218218b has its CatchHandler @ 02182390 */
  local_c0 = (undefined1 *)std::sys::fs::remove_file(uVar6,uVar14);
  if (local_c0 == (undefined1 *)0x0) {
    bVar3 = uVar11 <= uVar16;
    uVar11 = uVar16 - uVar11;
    uVar16 = 0;
    if (bVar3) {
      uVar16 = uVar11;
    }
  }
  else {
    core::ptr::drop_in_place<std::io::error::Error>(&local_c0);
  }
  if (uVar13 != 0) {
    __rustc::__rust_dealloc(uVar6,uVar13,1);
  }
  if (puVar12 == puVar15) goto LAB_02182320;
  goto LAB_0218208c;
}

