/* float @ 020e6c8c size=288 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::float */

undefined1  [16] __rustcall
umiguri_lib::option::c2s::float(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong extraout_x1;
  bool bVar4;
  long in_x9;
  ulong uVar5;
  ulong extraout_d0;
  ulong uVar6;
  undefined1 auVar7 [16];
  byte local_40 [8];
  ulong local_38;
  
  if (param_3 < param_2) {
    plVar1 = (long *)(param_1 + param_3 * 0x10);
    lVar3 = *plVar1;
    in_x9 = plVar1[1];
  }
  else {
    lVar3 = 0;
  }
  lVar2 = 0;
  if (in_x9 != 0) {
    lVar2 = lVar3;
  }
  if (lVar2 == 0) {
    lVar2 = 1;
    in_x9 = 0;
  }
  lVar3 = core::str::_<impl_str>::trim_start_matches(lVar2,in_x9);
  uVar6 = extraout_d0;
  if (extraout_x1 == 0) {
LAB_020e6d30:
    bVar4 = false;
  }
  else {
    uVar5 = extraout_x1 - 1;
    if (uVar5 == 0) {
LAB_020e6ce4:
      uVar6 = <f64_as_core::str::traits::FromStr>::from_str(local_40,lVar3,1);
      if ((local_40[0] & 1) != 0) goto LAB_020e6d30;
    }
    else {
      uVar6 = <f64_as_core::str::traits::FromStr>::from_str(local_40,lVar3,extraout_x1);
      if (local_40[0] == 1) {
        local_40[0] = 1;
        for (; 1 < uVar5; uVar5 = uVar5 - 1) {
          if (((uVar5 < extraout_x1) &&
              (*(char *)(lVar3 + uVar5) + 0x40 < 0 == SCARRY4((int)*(char *)(lVar3 + uVar5),0x40)))
             && (uVar6 = <f64_as_core::str::traits::FromStr>::from_str(local_40,lVar3,uVar5),
                local_40[0] != 1)) goto LAB_020e6d74;
        }
        if (*(char *)(lVar3 + 1) + 0x40 < 0 != SCARRY4((int)*(char *)(lVar3 + 1),0x40))
        goto LAB_020e6d30;
        goto LAB_020e6ce4;
      }
    }
LAB_020e6d74:
    bVar4 = (local_38 & 0x7fffffffffffffff) < 0x7ff0000000000000;
    uVar6 = local_38;
  }
  if (!bVar4) {
    uVar6 = 0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar6;
  return auVar7;
}

