/* touch_cache_file @ 021a9c54 size=280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::touch_cache_file */

ulong __rustcall umiguri_lib::option::touch_cache_file(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined2 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined1 local_50 [12];
  
  uVar1 = _s__001edf58;
  local_64 = 0;
  local_70 = _s__001edf58;
  local_68 = 0x100;
  <std::fs::[l]::std::fs::OpenOptions>::_open(&local_80,&local_70,param_1,param_2);
  if (local_80 == 1) {
    local_60 = uVar1;
    local_54 = 0;
    local_58 = 1;
                    /* try { // try from 021a9cc4 to 021a9cd7 has its CatchHandler @ 021a9d6c */
    <std::fs::[l]::std::fs::OpenOptions>::_open(&local_90,&local_60,param_1,param_2);
    core::ptr::drop_in_place<std::io::error::Error>(uStack_78);
    if ((local_90 & 1) != 0) {
LAB_021a9d4c:
      uVar4 = core::ptr::drop_in_place<std::io::error::Error>(uStack_88);
      return uVar4;
    }
  }
  else {
    local_90 = CONCAT44(uStack_7c,local_80);
    uStack_88 = uStack_78;
    if ((local_80 & 1) != 0) goto LAB_021a9d4c;
  }
  local_70 = CONCAT44(local_70._4_4_,local_90._4_4_);
                    /* try { // try from 021a9cf0 to 021a9d1b has its CatchHandler @ 021a9d84 */
  local_50 = <std::time::[5]::std::time::SystemTime>::now();
  local_58 = 1000000000;
  lVar3 = <std::fs::[2]::std::fs::File>::set_times(&local_70,&local_60);
  if (lVar3 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  uVar2 = close(local_90._4_4_);
  return (ulong)uVar2;
}

