/* clear_cache @ 02182508 size=340 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::clear_cache */

void __rustcall umiguri_lib::option::audio::clear_cache(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long local_a0;
  long *local_98;
  long local_90;
  long *local_88;
  long *local_80;
  long local_78;
  long *plStack_70;
  long local_68;
  
  local_a0 = 0;
  local_98 = (long *)&DAT_00000008;
  local_90 = 0;
                    /* try { // try from 0218253c to 02182543 has its CatchHandler @ 0218265c */
  collect_files(param_1,param_2,&local_a0);
  plVar3 = local_98;
  lVar2 = local_a0;
  plVar10 = local_98 + local_90 * 6;
  local_88 = local_98;
  local_80 = local_98;
  local_78 = local_a0;
  plVar6 = local_98;
  plVar7 = local_98;
  plStack_70 = plVar10;
  if (local_90 != 0) {
    do {
      plVar5 = plVar7 + 6;
      lVar8 = *plVar7;
      plVar6 = plVar5;
      if (lVar8 == -0x8000000000000000) break;
      lVar1 = plVar7[1];
                    /* try { // try from 02182598 to 0218259f has its CatchHandler @ 0218267c */
      lVar4 = std::sys::fs::remove_file(lVar1,plVar7[2]);
      if (lVar8 != 0) {
        __rustc::__rust_dealloc(lVar1,lVar8,1);
      }
      local_68 = lVar4;
      if (lVar4 != 0) {
                    /* try { // try from 021825c0 to 021825c7 has its CatchHandler @ 02182670 */
        core::ptr::drop_in_place<std::io::error::Error>(&local_68);
      }
      plVar6 = plVar10;
      plVar7 = plVar5;
    } while (plVar5 != plVar10);
  }
  local_80 = plVar6;
  if ((long)plVar10 - (long)plVar6 != 0) {
    plVar7 = plVar6 + 1;
    uVar9 = (ulong)((long)plVar10 - (long)plVar6) / 0x30;
    do {
      if (plVar7[-1] != 0) {
        __rustc::__rust_dealloc(*plVar7,plVar7[-1],1);
      }
      uVar9 = uVar9 - 1;
      plVar7 = plVar7 + 6;
    } while (uVar9 != 0);
  }
  if (lVar2 != 0) {
    __rustc::__rust_dealloc(plVar3,lVar2 * 0x30,8);
  }
  remove_stale_temp_files(param_1,param_2);
  return;
}

