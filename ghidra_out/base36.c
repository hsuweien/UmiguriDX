/* base36 @ 02051774 size=288 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::base36 */

void __rustcall umiguri_lib::option::ugc::base36(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar4;
  uint uVar5;
  long lVar7;
  long local_68;
  long local_60;
  long local_58;
  ulong uVar6;
  
  if ((int)param_2 < 1) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar4 = (undefined1 *)__rustc::__rust_alloc(1,1);
    if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,1);
    }
    *puVar4 = 0x30;
    *param_1 = 1;
    param_1[1] = puVar4;
    param_1[2] = 1;
  }
  else {
    lVar7 = 0;
    local_68 = 0;
    local_60 = 4;
    local_58 = 0;
    uVar6 = (ulong)param_2;
    do {
      lVar3 = local_58;
      uVar5 = (uint)uVar6;
      uVar2 = uVar5 + (int)(uVar6 / 0x24) * -0x24;
      uVar1 = uVar2 | 0x30;
      if (9 < uVar2) {
        uVar1 = uVar2 + 0x37;
      }
      if (local_58 == local_68) {
                    /* try { // try from 0205180c to 02051813 has its CatchHandler @ 02051898 */
        alloc::raw_vec::RawVec<T,A>::grow_one(&local_68);
      }
      lVar7 = lVar7 + -4;
      *(uint *)(local_60 + lVar3 * 4) = uVar1;
      local_58 = lVar3 + 1;
      uVar6 = uVar6 / 0x24;
    } while (0x23 < uVar5);
                    /* try { // try from 02051820 to 02051827 has its CatchHandler @ 02051894 */
    _<alloc::string::String_as_core::iter::traits::collect::FromIterator<&char>>::from_iter
              (param_1,local_60,local_60 - lVar7);
    if (local_68 != 0) {
      __rustc::__rust_dealloc(local_60,local_68 << 2,4);
    }
  }
  return;
}

