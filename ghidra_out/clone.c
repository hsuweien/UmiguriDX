/* clone @ 021c2050 size=340 */

/* WARNING: Unknown calling convention: __rustcall -- yet parameter storage is locked */
/* _<umiguri_lib::option::OptionAudioSource as core::clone::Clone>::clone */

int __rustcall
_<umiguri_lib::option::OptionAudioSource_as_core::clone::Clone>::clone
          (__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  int iVar1;
  void *__dest;
  void *__child_stack_00;
  long lVar2;
  undefined8 uVar3;
  size_t __n;
  void *pvVar4;
  size_t __n_00;
  void *unaff_x24;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  <alloc::string::String_as_core::clone::Clone>::clone
            ((__fn *)((long)__child_stack + 0x18),__child_stack,__flags,__arg,&local_80);
                    /* try { // try from 021c2080 to 021c208b has its CatchHandler @ 021c21ac */
  iVar1 = <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)((long)__child_stack + 0x30),__child_stack_00,__flags,__arg,&local_68);
  __n = *(size_t *)((long)__child_stack + 0x58);
  if ((long)__n < 0) {
    unaff_x24 = (void *)0x0;
LAB_021c2098:
                    /* try { // try from 021c2098 to 021c20a3 has its CatchHandler @ 021c21d0 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(unaff_x24,__n);
  }
  if (__n == 0) {
    __dest = (void *)0x1;
    lVar2 = *(long *)((long)__child_stack + 0x60);
  }
  else {
    pvVar4 = *(void **)((long)__child_stack + 0x50);
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    unaff_x24 = (void *)0x1;
    __dest = (void *)__rustc::__rust_alloc(__n,1);
    if (__dest == (void *)0x0) goto LAB_021c2098;
    pvVar4 = memcpy(__dest,pvVar4,__n);
    iVar1 = (int)pvVar4;
    lVar2 = *(long *)((long)__child_stack + 0x60);
  }
  if (lVar2 == -0x8000000000000000) {
    __n_00 = 0x8000000000000000;
  }
  else {
    __n_00 = *(size_t *)((long)__child_stack + 0x70);
    if ((long)__n_00 < 0) {
      uVar3 = 0;
LAB_021c210c:
                    /* try { // try from 021c210c to 021c2117 has its CatchHandler @ 021c21b4 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar3,__n_00);
    }
    if (__n_00 == 0) {
      unaff_x24 = (void *)0x1;
    }
    else {
      pvVar4 = *(void **)((long)__child_stack + 0x68);
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar3 = 1;
      unaff_x24 = (void *)__rustc::__rust_alloc(__n_00,1);
      if (unaff_x24 == (void *)0x0) goto LAB_021c210c;
      pvVar4 = memcpy(unaff_x24,pvVar4,__n_00);
      iVar1 = (int)pvVar4;
    }
  }
  *(void **)(__fn + 0x50) = __dest;
  *(size_t *)(__fn + 0x58) = __n;
  *(size_t *)(__fn + 0x60) = __n_00;
  *(void **)(__fn + 0x68) = unaff_x24;
  *(undefined8 *)(__fn + 0x20) = uStack_78;
  *(undefined8 *)(__fn + 0x18) = local_80;
  *(undefined8 *)(__fn + 0x28) = local_70;
  *(undefined8 *)(__fn + 0x38) = uStack_60;
  *(undefined8 *)(__fn + 0x30) = local_68;
                    /* WARNING: Load size is inaccurate */
  uVar6 = *(undefined8 *)((long)__child_stack + 8);
  uVar5 = *__child_stack;
  *(undefined8 *)(__fn + 0x40) = local_58;
  *(size_t *)(__fn + 0x48) = __n;
  uVar3 = *(undefined8 *)((long)__child_stack + 0x10);
  *(size_t *)(__fn + 0x70) = __n_00;
  *(undefined8 *)(__fn + 8) = uVar6;
  *(undefined8 *)__fn = uVar5;
  *(undefined8 *)(__fn + 0x10) = uVar3;
  return iVar1;
}

