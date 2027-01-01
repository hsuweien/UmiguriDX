/* resolved_mime_path @ 02048a94 size=432 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::resolved_mime_path */

void __rustcall umiguri_lib::paths::resolved_mime_path(size_t *param_1)

{
  void *pvVar1;
  ulong uVar2;
  size_t sVar3;
  ulong uVar4;
  void *__dest;
  long lVar5;
  undefined8 uVar6;
  ulong local_150;
  void *pvStack_148;
  size_t local_140;
  size_t local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong local_d8;
  void *pvStack_d0;
  size_t local_c8;
  size_t sStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  resolve_src(&local_d8);
  sVar3 = local_c8;
  uVar2 = local_d8;
  if (local_d8 == 8) {
    *param_1 = 0x8000000000000000;
  }
  else {
    uStack_e8 = uStack_70;
    local_f0 = local_78;
    pvStack_148 = pvStack_d0;
    local_150 = local_d8;
    local_138 = sStack_c0;
    local_140 = local_c8;
    uStack_128 = uStack_b0;
    local_130 = uStack_b8;
    uStack_118 = uStack_a0;
    uStack_120 = local_a8;
    lVar5 = local_d8 - 2;
    local_e0 = local_68;
    uStack_108 = uStack_90;
    local_110 = local_98;
    uStack_f8 = uStack_80;
    uStack_100 = uStack_88;
    if (local_d8 < 2) {
      lVar5 = 3;
    }
    if (lVar5 == 0) {
                    /* try { // try from 02048b40 to 02048b4b has its CatchHandler @ 02048c50 */
      uVar4 = <std::path::[16]::std::path::Path>::is_file(local_c8,sStack_c0);
      pvVar1 = pvStack_148;
      if ((uVar4 & 1) == 0) {
        *param_1 = 0x8000000000000000;
        if (pvStack_148 == (void *)0x0) {
          return;
        }
        __rustc::__rust_dealloc(local_140,pvStack_148,1);
        return;
      }
                    /* try { // try from 02048b54 to 02048b63 has its CatchHandler @ 02048c48 */
      <alloc::string::alloc::string::String>::from_utf8_lossy(&local_d8,sVar3,sStack_c0);
      if ((long)local_c8 < 0) {
        uVar6 = 0;
LAB_02048b70:
                    /* try { // try from 02048b70 to 02048b7b has its CatchHandler @ 02048c74 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar6,local_c8);
      }
      if (local_c8 == 0) {
        __dest = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar6 = 1;
        __dest = (void *)__rustc::__rust_alloc(local_c8,1);
        if (__dest == (void *)0x0) goto LAB_02048b70;
        memcpy(__dest,pvStack_d0,local_c8);
      }
      *param_1 = local_c8;
      param_1[1] = (size_t)__dest;
      param_1[2] = local_c8;
      if (0 < (long)local_d8) {
        __rustc::__rust_dealloc(pvStack_d0,local_d8,1);
      }
      if (pvVar1 != (void *)0x0) {
        __rustc::__rust_dealloc(sVar3,pvVar1,1);
      }
      if ((uVar2 & 6) == 2) {
        return;
      }
    }
    else {
      if (lVar5 == 1) {
        param_1[1] = local_c8;
        *param_1 = (size_t)pvStack_d0;
        param_1[2] = sStack_c0;
        return;
      }
      *param_1 = 0x8000000000000000;
    }
    core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_150);
  }
  return;
}

