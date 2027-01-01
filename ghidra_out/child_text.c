/* child_text @ 021a1fa8 size=232 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::child_text */

void __rustcall umiguri_lib::option::child_text(size_t *param_1)

{
  long *plVar1;
  void *__dest;
  size_t __n;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  child_node(&local_78);
  if (local_78 != 0) {
    uStack_58 = uStack_70;
    local_60 = local_78;
    local_50 = local_68;
    plVar1 = (long *)roxmltree::Node::text_storage(&local_60);
    if (((plVar1 != (long *)0x0) &&
        (auVar3 = core::str::_<impl_str>::trim_matches(plVar1[1] + *plVar1 * 0x10,plVar1[2]),
        __n = auVar3._8_8_, auVar3._0_8_ != (void *)0x0)) && (__n != 0)) {
      if ((long)__n < 0) {
        uVar2 = 0;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar2 = 1;
        __dest = (void *)__rustc::__rust_alloc(__n,1);
        if (__dest != (void *)0x0) {
          memcpy(__dest,auVar3._0_8_,__n);
          *param_1 = __n;
          param_1[1] = (size_t)__dest;
          param_1[2] = __n;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar2,__n);
    }
  }
  *param_1 = 0x8000000000000000;
  return;
}

