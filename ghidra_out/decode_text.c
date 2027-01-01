/* decode_text @ 020e6140 size=932 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::decode_text */

void __rustcall
umiguri_lib::option::c2s::decode_text(undefined8 *param_1,short *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  undefined *puVar9;
  char *pcVar10;
  void *pvVar11;
  long lVar12;
  undefined **ppuVar13;
  ulong uVar14;
  size_t sVar15;
  undefined8 uVar16;
  byte *pbVar17;
  long local_78;
  long local_70;
  byte *pbStack_68;
  ulong local_60;
  long lStack_58;
  byte *local_50;
  byte local_48;
  
  core::str::converts::from_utf8(&local_78);
  if (local_78 != 1) {
    pbVar8 = (byte *)0x0;
    do {
      while( true ) {
        pbVar17 = pbVar8;
        if (pbVar17 == pbStack_68) {
          sVar15 = 0;
          pbVar17 = pbStack_68;
          goto LAB_020e6294;
        }
        pbVar1 = pbVar17 + local_70;
        bVar3 = *pbVar1;
        if ((-1 < (char)bVar3) || (bVar3 < 0xe0)) goto LAB_020e6224;
        uVar2 = pbVar1[2] & 0x3f | (pbVar1[1] & 0x3f) << 6;
        if (0xef < bVar3) break;
        pbVar8 = pbVar1 + -local_70 + 3;
        if ((uVar2 | (bVar3 & 0x1f) << 0xc) != 0xfeff) goto LAB_020e6224;
      }
      pbVar8 = pbVar1 + -local_70 + 4;
    } while ((pbVar1[3] & 0x3f | uVar2 << 6 | (bVar3 & 7) << 0x12) == 0xfeff);
LAB_020e6224:
    sVar15 = (long)pbStack_68 - (long)pbVar17;
    if (-1 < (long)sVar15) {
LAB_020e6294:
      if (pbStack_68 == pbVar17) {
        pvVar11 = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar16 = 1;
        pvVar11 = (void *)__rustc::__rust_alloc(sVar15,1);
        if (pvVar11 == (void *)0x0) goto LAB_020e6230;
        memcpy(pvVar11,pbVar17 + local_70,sVar15);
      }
      param_1[2] = pvVar11;
      param_1[3] = sVar15;
      *param_1 = 0;
      param_1[1] = sVar15;
      return;
    }
    uVar16 = 0;
LAB_020e6230:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar16,sVar15);
  }
  puVar9 = *(undefined **)PTR_SHIFT_JIS_024914e0;
  if (param_3 < 3) {
    if (param_3 == 2) {
LAB_020e6258:
      if (*param_2 == -0x101) {
        ppuVar13 = &encoding_rs::UTF_16LE;
      }
      else {
        if (*param_2 != -2) goto LAB_020e630c;
        ppuVar13 = &encoding_rs::UTF_16BE;
      }
      uVar14 = param_3 - 2;
      lVar12 = 2;
      if (param_3 < 2) {
LAB_020e6438:
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail
                  (lVar12,param_3,param_3,
                   &PTR_anon_5ad8413fea423da538949330b0d117fe_7_llvm_12929581964485202077_0243a288);
      }
      goto LAB_020e6300;
    }
  }
  else {
    if (*param_2 != -0x4411 || (char)param_2[1] != -0x41) goto LAB_020e6258;
    lVar12 = 3;
    uVar14 = param_3 - 3;
    ppuVar13 = (undefined **)PTR_UTF_8_024914f8;
    if (param_3 < 3) goto LAB_020e6438;
LAB_020e6300:
    puVar9 = *ppuVar13;
    param_2 = (short *)((long)param_2 + lVar12);
    param_3 = uVar14;
  }
LAB_020e630c:
  encoding_rs::Encoding::decode_without_bom_handling(&local_60,puVar9,param_2,param_3);
  if ((local_48 & 1) == 0) {
    pbVar8 = (byte *)0x0;
    do {
      while( true ) {
        pbVar17 = pbVar8;
        if (pbVar17 == local_50) {
          sVar15 = 0;
          pbVar17 = local_50;
          goto LAB_020e645c;
        }
        pbVar1 = pbVar17 + lStack_58;
        bVar3 = *pbVar1;
        if ((-1 < (char)bVar3) || (bVar3 < 0xe0)) goto LAB_020e6408;
        uVar2 = pbVar1[2] & 0x3f | (pbVar1[1] & 0x3f) << 6;
        if (0xef < bVar3) break;
        pbVar8 = pbVar1 + -lStack_58 + 3;
        if ((uVar2 | (bVar3 & 0x1f) << 0xc) != 0xfeff) goto LAB_020e6408;
      }
      pbVar8 = pbVar1 + -lStack_58 + 4;
    } while ((pbVar1[3] & 0x3f | uVar2 << 6 | (bVar3 & 7) << 0x12) == 0xfeff);
LAB_020e6408:
    sVar15 = (long)local_50 - (long)pbVar17;
    if (-1 < (long)sVar15) {
LAB_020e645c:
      if (sVar15 == 0) {
        param_1[2] = 1;
        param_1[3] = 0;
        *param_1 = 0;
        param_1[1] = 0;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar16 = 1;
        pvVar11 = (void *)__rustc::__rust_alloc(sVar15,1);
        if (pvVar11 == (void *)0x0) goto LAB_020e6414;
        memcpy(pvVar11,pbVar17 + lStack_58,sVar15);
        param_1[2] = pvVar11;
        param_1[3] = sVar15;
        *param_1 = 0;
        param_1[1] = sVar15;
      }
joined_r0x020e64c0:
      if ((local_60 & 0x7fffffffffffffff) == 0) {
        s_chart_is_neither_00e97872[0] = (char)s_chart_is_neither_00e97872._0_8_;
        s_chart_is_neither_00e97872[1] = SUB81(s_chart_is_neither_00e97872._0_8_,1);
        s_chart_is_neither_00e97872[2] = SUB81(s_chart_is_neither_00e97872._0_8_,2);
        s_chart_is_neither_00e97872[3] = SUB81(s_chart_is_neither_00e97872._0_8_,3);
        s_chart_is_neither_00e97872[4] = SUB81(s_chart_is_neither_00e97872._0_8_,4);
        s_chart_is_neither_00e97872[5] = SUB81(s_chart_is_neither_00e97872._0_8_,5);
        s_chart_is_neither_00e97872[6] = SUB81(s_chart_is_neither_00e97872._0_8_,6);
        s_chart_is_neither_00e97872[7] = SUB81(s_chart_is_neither_00e97872._0_8_,7);
        s_chart_is_neither_00e97872[8] = (char)s_chart_is_neither_00e97872._8_8_;
        s_chart_is_neither_00e97872[9] = SUB81(s_chart_is_neither_00e97872._8_8_,1);
        s_chart_is_neither_00e97872[10] = SUB81(s_chart_is_neither_00e97872._8_8_,2);
        s_chart_is_neither_00e97872[0xb] = SUB81(s_chart_is_neither_00e97872._8_8_,3);
        s_chart_is_neither_00e97872[0xc] = SUB81(s_chart_is_neither_00e97872._8_8_,4);
        s_chart_is_neither_00e97872[0xd] = SUB81(s_chart_is_neither_00e97872._8_8_,5);
        s_chart_is_neither_00e97872[0xe] = SUB81(s_chart_is_neither_00e97872._8_8_,6);
        s_chart_is_neither_00e97872[0xf] = SUB81(s_chart_is_neither_00e97872._8_8_,7);
        s_UTF_8_nor_Shift_JIS_00e97882[0] = (char)s_UTF_8_nor_Shift_JIS_00e97882._0_8_;
        s_UTF_8_nor_Shift_JIS_00e97882[1] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,1);
        s_UTF_8_nor_Shift_JIS_00e97882[2] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,2);
        s_UTF_8_nor_Shift_JIS_00e97882[3] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,3);
        s_UTF_8_nor_Shift_JIS_00e97882[4] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,4);
        s_UTF_8_nor_Shift_JIS_00e97882[5] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,5);
        s_UTF_8_nor_Shift_JIS_00e97882[6] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,6);
        s_UTF_8_nor_Shift_JIS_00e97882[7] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._0_8_,7);
        s_UTF_8_nor_Shift_JIS_00e97882[8] = (char)s_UTF_8_nor_Shift_JIS_00e97882._8_8_;
        s_UTF_8_nor_Shift_JIS_00e97882[9] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,1);
        s_UTF_8_nor_Shift_JIS_00e97882[10] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,2);
        s_UTF_8_nor_Shift_JIS_00e97882[0xb] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,3);
        s_UTF_8_nor_Shift_JIS_00e97882[0xc] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,4);
        s_UTF_8_nor_Shift_JIS_00e97882[0xd] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,5);
        s_UTF_8_nor_Shift_JIS_00e97882[0xe] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,6);
        s_UTF_8_nor_Shift_JIS_00e97882[0xf] = SUB81(s_UTF_8_nor_Shift_JIS_00e97882._8_8_,7);
        return;
      }
      __rustc::__rust_dealloc(lStack_58,local_60,1);
      return;
    }
    uVar16 = 0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    sVar15 = 0x24;
    uVar16 = 1;
    pcVar10 = (char *)__rustc::__rust_alloc(0x24,1);
    uVar7 = s_UTF_8_nor_Shift_JIS_00e97882._8_8_;
    uVar6 = s_UTF_8_nor_Shift_JIS_00e97882._0_8_;
    uVar5 = s_chart_is_neither_00e97872._8_8_;
    uVar4 = s_chart_is_neither_00e97872._0_8_;
    if (pcVar10 != (char *)0x0) {
      pcVar10[0x20] = '-';
      pcVar10[0x21] = 'J';
      pcVar10[0x22] = 'I';
      pcVar10[0x23] = 'S';
      *(undefined8 *)(pcVar10 + 8) = uVar5;
      *(undefined8 *)pcVar10 = uVar4;
      *(undefined8 *)(pcVar10 + 0x18) = uVar7;
      *(undefined8 *)(pcVar10 + 0x10) = uVar6;
      param_1[2] = pcVar10;
      param_1[3] = 0x24;
      *param_1 = 1;
      param_1[1] = 0x24;
      goto joined_r0x020e64c0;
    }
  }
LAB_020e6414:
                    /* try { // try from 020e6414 to 020e641f has its CatchHandler @ 020e64e8 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar16,sVar15);
}

