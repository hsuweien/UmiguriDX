/* sanitize_relative_path @ 02181d54 size=588 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::sanitize_relative_path */

void __rustcall
umiguri_lib::theme::sanitize_relative_path(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  ushort *puVar6;
  void *__dest;
  ulong uVar7;
  long lVar8;
  short *psVar9;
  ulong uVar10;
  void *__src;
  undefined8 uVar11;
  ulong local_b0;
  undefined1 local_a0 [16];
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined2 local_70;
  long local_68;
  long local_60;
  ulong uStack_58;
  
  local_a0 = core::str::_<impl_str>::trim_matches(param_2,param_3);
  uVar10 = local_a0._8_8_;
  puVar6 = local_a0._0_8_;
  if (uVar10 < 2) {
    lVar8 = 0;
joined_r0x02181dc8:
    if (uVar10 == 0) goto LAB_02181e1c;
    local_a0._8_8_ = uVar10;
    local_a0._0_8_ = (char *)((long)puVar6 + lVar8);
    cVar1 = *(char *)((long)puVar6 + lVar8);
  }
  else {
    if ((ushort)(*puVar6 >> 8 | *puVar6 << 8) == 0x2e2f) {
      lVar8 = 2;
      uVar10 = uVar10 - 2;
      goto joined_r0x02181dc8;
    }
    cVar1 = (char)*puVar6;
  }
  if (cVar1 == '/') {
LAB_02181e1c:
    *param_1 = 0x8000000000000000;
    return;
  }
  uVar10 = local_a0._8_8_;
  __src = local_a0._0_8_;
  auVar3 = local_a0;
  if (uVar10 < 0x10) {
    do {
      if (*auVar3._0_8_ == '\\') goto LAB_02181e1c;
      lVar8 = auVar3._8_8_ + -1;
      auVar4._8_8_ = lVar8;
      auVar4._0_8_ = auVar3._0_8_ + 1;
      auVar3 = auVar4;
    } while (lVar8 != 0);
  }
  else {
    lVar8 = core::slice::memchr::memchr_aligned(0x5c,__src,uVar10);
    if (lVar8 == 1) goto LAB_02181e1c;
  }
  uVar7 = 0;
  do {
    bVar2 = *(byte *)((long)__src + uVar7);
    if (((9 < bVar2 - 0x30 && 0x19 < (bVar2 & 0xffffffdf) - 0x41) && (2 < bVar2 - 0x2d)) &&
       (bVar2 != 0x5f)) goto LAB_02181e1c;
    uVar7 = uVar7 + 1;
  } while (uVar10 != uVar7);
  local_b0 = 0;
  local_90 = 0;
  local_80 = 0x2f0000002f;
  local_78 = 1;
  local_70 = 1;
  uStack_88 = uVar10;
  do {
    uVar11 = local_a0._0_8_;
    <core::str::pattern::CharSearcher_as_core::str::pattern::Searcher>::next_match
              (&local_68,local_a0);
    uVar5 = local_70;
    if (local_68 == 1) {
      lVar8 = local_60 - local_b0;
      psVar9 = (short *)(uVar11 + local_b0);
      local_b0 = uStack_58;
      if (lVar8 == 1) goto LAB_02181f48;
LAB_02181f04:
      if (lVar8 == 2) {
        if (*psVar9 == 0x2e2e) goto LAB_02181e1c;
      }
      else if (lVar8 == 0) goto LAB_02181e1c;
    }
    else {
      if ((local_70 & 0x100) != 0) break;
      local_70 = CONCAT11(1,(undefined1)local_70);
      if (((uVar5 & 1) == 0) && (uVar10 == local_b0)) break;
      lVar8 = uVar10 - local_b0;
      psVar9 = (short *)(local_a0._0_8_ + local_b0);
      if (lVar8 != 1) goto LAB_02181f04;
LAB_02181f48:
      if ((char)*psVar9 == '.') goto LAB_02181e1c;
    }
  } while (local_70._1_1_ != '\x01');
  if ((long)uVar10 < 0) {
    uVar11 = 0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar11 = 1;
    __dest = (void *)__rustc::__rust_alloc(uVar10,1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,__src,uVar10);
      *param_1 = uVar10;
      param_1[1] = (ulong)__dest;
      param_1[2] = uVar10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar11,uVar10);
}

