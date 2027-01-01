/* safe_name @ 021cc8a4 size=652 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::safe_name */

void __rustcall umiguri_lib::diag::safe_name(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  void *__dest;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong __n;
  undefined1 auVar11 [16];
  byte *local_68;
  ulong uStack_60;
  ulong local_58;
  void *pvStack_50;
  ulong local_48;
  byte **local_40;
  code *pcStack_38;
  
  auVar11 = core::str::_<impl_str>::trim_matches(param_2,param_3);
  pbVar5 = auVar11._8_8_;
  lVar4 = auVar11._0_8_;
  pbVar1 = pbVar5 + lVar4;
  pbVar8 = (byte *)0x0;
  do {
    pbVar6 = pbVar5;
    if (pbVar8 == pbVar5) break;
    pbVar10 = pbVar8 + lVar4 + 1;
    bVar2 = pbVar8[lVar4];
    uVar7 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      if (uVar7 < 0xe0) {
        uVar7 = pbVar8[lVar4 + 1] & 0x3f | (uVar7 & 0x1f) << 6;
        pbVar10 = pbVar8 + lVar4 + 2;
      }
      else {
        uVar3 = pbVar8[lVar4 + 2] & 0x3f | (pbVar8[lVar4 + 1] & 0x3f) << 6;
        if (uVar7 < 0xf0) {
          uVar7 = uVar3 | (uVar7 & 0x1f) << 0xc;
          pbVar10 = pbVar8 + lVar4 + 3;
        }
        else {
          uVar7 = pbVar8[lVar4 + 3] & 0x3f | uVar3 << 6 | (uVar7 & 7) << 0x12;
          pbVar10 = pbVar8 + lVar4 + 4;
        }
      }
    }
    pbVar6 = pbVar8;
    pbVar8 = pbVar10 + ((long)pbVar5 - (long)pbVar1);
  } while (uVar7 == 0x2f);
  __n = (long)pbVar5 - (long)pbVar6;
  pbVar8 = pbVar6 + lVar4;
  pbVar10 = pbVar8;
  if (0xffffffffffffffbf < __n - 0x41) {
    do {
      if (pbVar10 == pbVar1) {
LAB_021cca4c:
        local_68 = pbVar8;
        uStack_60 = __n;
        if (pbVar5 != pbVar6) {
          if (*pbVar8 == 0x2e) break;
          if ((3 < __n) &&
             ((*(int *)(pbVar1 + -4) == 0x676f6c2e || (*(int *)(pbVar1 + -4) == 0x7478742e)))) {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            __dest = (void *)__rustc::__rust_alloc(__n,1);
            if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(1,__n);
            }
            memcpy(__dest,pbVar8,__n);
            local_58 = __n;
            pvStack_50 = __dest;
            local_48 = __n;
            goto LAB_021cca78;
          }
        }
        local_40 = &local_68;
        pcStack_38 = _<&T_as_core::fmt::Display>::fmt;
        alloc::fmt::format::format_inner(&local_58,&DAT_001e144f,&local_40);
LAB_021cca78:
        param_1[1] = (ulong)pvStack_50;
        *param_1 = local_58;
        param_1[2] = local_48;
        return;
      }
      pbVar9 = pbVar10 + 1;
      uVar7 = (uint)*pbVar10;
      if ((char)*pbVar10 < '\0') {
        if (uVar7 < 0xe0) {
          uVar7 = pbVar10[1] & 0x3f | (uVar7 & 0x1f) << 6;
          pbVar9 = pbVar10 + 2;
        }
        else {
          uVar3 = pbVar10[2] & 0x3f | (pbVar10[1] & 0x3f) << 6;
          if (uVar7 < 0xf0) {
            uVar7 = uVar3 | (uVar7 & 0x1f) << 0xc;
            pbVar9 = pbVar10 + 3;
          }
          else {
            uVar7 = pbVar10[3] & 0x3f | uVar3 << 6 | (uVar7 & 7) << 0x12;
            if (uVar7 == 0x110000) goto LAB_021cca4c;
            pbVar9 = pbVar10 + 4;
          }
        }
      }
      pbVar10 = pbVar9;
    } while ((((uVar7 == 0x2d) || (uVar7 == 0x5f)) || (uVar7 == 0x2e)) ||
            ((0xfffffff5 < uVar7 - 0x3a || (0xffffffe5 < (uVar7 & 0xffffffdf) - 0x5b))));
  }
  *param_1 = 0x8000000000000000;
  return;
}

