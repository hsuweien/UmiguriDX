/* emit_air_carrier @ 02051118 size=448 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::emit_air_carrier */

void __rustcall umiguri_lib::option::ugc::emit_air_carrier(long *param_1,long *param_2,byte param_3)

{
  long lVar1;
  long lVar2;
  long local_c0;
  long lStack_b8;
  long local_b0;
  undefined8 local_a8;
  uint local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  uint *local_80;
  undefined *puStack_78;
  long *local_70;
  undefined *puStack_68;
  long *local_60;
  code *pcStack_58;
  uint *local_50;
  code *pcStack_48;
  undefined4 *local_40;
  undefined *puStack_38;
  undefined4 local_14;
  
  lVar1 = *param_2 % 0x780;
  local_c0 = *param_2 / 0x780 + (lVar1 >> 0x3f);
  lStack_b8 = lVar1 + 0x780;
  if (-1 < lVar1) {
    lStack_b8 = lVar1;
  }
  if (param_3 != 8) {
    lVar1 = param_1[2];
    if ((ulong)(*param_1 - lVar1) < 0xc) {
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(param_1,lVar1,0xc,1,1);
      lVar1 = param_1[2];
    }
    lVar2 = param_1[1];
    local_98 = *(uint *)(param_2 + 1);
    *(undefined8 *)(lVar2 + lVar1) = DAT_00e95fe9;
    *(undefined4 *)((undefined8 *)(lVar2 + lVar1) + 1) = 0xa524549;
    param_1[2] = lVar1 + 0xc;
    if (local_98 < 0x24) {
      base36(&local_b0,local_98);
    }
    else {
      local_80 = &local_98;
      puStack_78 = PTR_fmt_02491480;
      alloc::fmt::format::format_inner(&local_b0,&DAT_001df762,&local_80);
    }
                    /* try { // try from 02051204 to 0205120f has its CatchHandler @ 020512f4 */
    base36(&local_98,*(undefined4 *)((long)param_2 + 0xc));
    local_14 = *(undefined4 *)(&DAT_001f2a28 + (ulong)param_3 * 4);
    local_70 = &lStack_b8;
    puStack_78 = PTR_fmt_02491488;
    puStack_68 = PTR_fmt_02491488;
    local_60 = &local_b0;
    pcStack_58 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_40 = &local_14;
    pcStack_48 = <alloc::string::String_as_core::fmt::Display>::fmt;
    puStack_38 = PTR_fmt_02491490;
    local_80 = (uint *)&local_c0;
    local_50 = &local_98;
                    /* try { // try from 02051260 to 0205127b has its CatchHandler @ 020512d8 */
    core::fmt::write((int)param_1,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1e1928);
    if (CONCAT44(uStack_94,local_98) != 0) {
      __rustc::__rust_dealloc(local_90,CONCAT44(uStack_94,local_98),1);
    }
    if (local_b0 != 0) {
      __rustc::__rust_dealloc(local_a8,local_b0,1);
    }
  }
  return;
}

