/* cache_usage @ 021823e4 size=272 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::cache_usage */

undefined1  [16] __rustcall
umiguri_lib::option::audio::cache_usage(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  long local_58;
  long local_50;
  ulong local_48;
  
  local_48 = 0;
  local_58 = 0;
  local_50 = 8;
                    /* try { // try from 02182408 to 0218240f has its CatchHandler @ 021824f4 */
  collect_files(param_1,param_2,&local_58);
  uVar2 = local_48;
  lVar1 = local_50;
  uVar7 = local_48;
  if (local_48 == 0) goto LAB_021824b8;
  if (local_48 == 1) {
    uVar3 = 0;
    uVar7 = 0;
LAB_02182468:
    lVar4 = local_48 - uVar3;
    plVar5 = (long *)(local_50 + uVar3 * 0x30 + 0x18);
    do {
      lVar4 = lVar4 + -1;
      uVar7 = *plVar5 + uVar7;
      plVar5 = plVar5 + 6;
    } while (lVar4 != 0);
  }
  else {
    lVar4 = 0;
    lVar6 = 0;
    uVar3 = local_48 & 0xfffffffffffffffe;
    uVar7 = local_48 & 0xfffffffffffffffe;
    plVar5 = (long *)(local_50 + 0x48);
    do {
      uVar7 = uVar7 - 2;
      lVar4 = plVar5[-6] + lVar4;
      lVar6 = *plVar5 + lVar6;
      plVar5 = plVar5 + 0xc;
    } while (uVar7 != 0);
    uVar7 = lVar6 + lVar4;
    if (local_48 != uVar3) goto LAB_02182468;
  }
  puVar8 = (undefined8 *)(local_50 + 8);
  uVar3 = local_48;
  do {
    if (puVar8[-1] != 0) {
      __rustc::__rust_dealloc(*puVar8,puVar8[-1],1);
    }
    uVar3 = uVar3 - 1;
    puVar8 = puVar8 + 6;
  } while (uVar3 != 0);
LAB_021824b8:
  if (local_58 != 0) {
    __rustc::__rust_dealloc(lVar1,local_58 * 0x30,8);
  }
  auVar9._8_8_ = uVar2;
  auVar9._0_8_ = uVar7;
  return auVar9;
}

