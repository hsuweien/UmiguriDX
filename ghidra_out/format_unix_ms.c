/* format_unix_ms @ 021ea7e8 size=672 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::format_unix_ms */

void __rustcall umiguri_lib::guard::format_unix_ms(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  long local_80;
  long lStack_78;
  long *local_70;
  code *pcStack_68;
  long *local_60;
  code *local_58;
  long *plStack_50;
  code *local_48;
  undefined1 *puStack_40;
  code *local_38;
  ulong *puStack_30;
  code *local_28;
  ulong *puStack_20;
  code *local_18;
  
  puStack_40 = (undefined1 *)&local_a0;
  lVar4 = param_2 / 1000 + (param_2 % 1000 >> 0x3f);
  uVar3 = lVar4 % 0x15180;
  lVar4 = lVar4 / 0x15180 + ((long)uVar3 >> 0x3f);
  uVar1 = (ulong)((int)uVar3 + 0x15180);
  if (-1 < (long)uVar3) {
    uVar1 = uVar3;
  }
  lVar2 = lVar4 + 0xafa6c;
  if (lVar4 < -0xafa6c) {
    lVar2 = lVar4 + 0x8bfbc;
  }
  uVar3 = uVar1 & 0xffffffff;
  lVar4 = lVar4 + 0xafa6c + (lVar2 / 0x23ab1) * -0x23ab1;
  lVar6 = SUB168(SEXT816(lVar4) * SEXT816(-0x2ce33e6c02ce33e7),8);
  lVar5 = SUB168(SEXT816(lVar4) * SEXT816(0x1a537e05fff1a537),8) - lVar4;
  lVar7 = ((lVar6 >> 8) - (lVar6 >> 0x3f)) + ((lVar5 >> 0x11) - (lVar5 >> 0x3f)) +
          lVar4 / 0x8eac + lVar4;
  lVar5 = SUB168(SEXT816(lVar7) * SEXT816(-0x2ce33e6c02ce33e7),8);
  lVar5 = ((lVar5 >> 8) - (lVar5 >> 0x3f)) + lVar4 + lVar7 / 0x8e94 + (lVar7 / 0x16d) * -0x16d;
  local_80 = (lVar5 * 5 + 2) / 0x99;
  local_a0 = uVar3 / 0xe10;
  local_18 = <isize_as_core::fmt::Display>::fmt;
  local_70 = &lStack_78;
  pcStack_68 = <isize_as_core::fmt::Display>::fmt;
  plStack_50 = &local_88;
  local_58 = <isize_as_core::fmt::Display>::fmt;
  local_90 = (ulong)(uint)((int)uVar1 + (int)(uVar3 / 0x3c) * -0x3c);
  puStack_30 = &local_98;
  local_48 = <isize_as_core::fmt::Display>::fmt;
  local_38 = <isize_as_core::fmt::Display>::fmt;
  lVar6 = SUB168(SEXT816(local_80 * 0x99 + 2) * SEXT816(-0x6666666666666667),8);
  local_60 = &local_80;
  lStack_78 = lVar7 / 0x16d + (lVar2 / 0x23ab1) * 400;
  lVar4 = 3;
  if (0x131 < lVar5) {
    lVar4 = -9;
  }
  local_98 = (ulong)((uint)(((int)uVar1 + (int)(uVar3 / 0xe10) * -0xe10) * 0x8889) >> 0x15);
  local_80 = local_80 + lVar4;
  if (local_80 < 3) {
    lStack_78 = lStack_78 + 1;
  }
  local_88 = lVar5 + ((lVar6 >> 1) - (lVar6 >> 0x3f)) + 1;
  puStack_20 = &local_90;
  local_28 = <isize_as_core::fmt::Display>::fmt;
  alloc::fmt::format::format_inner(param_1,&DAT_01e6b23e,&local_70);
  return;
}

