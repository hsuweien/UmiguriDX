/* drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::{{closure}}::{{closure}}>>> @ 02100fa0 size=128 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::{{closure}}::{{closure}}>>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::run::__closure__::__closure__>>>
          (int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == 1) {
    if ((*(long *)(param_1 + 2) != 0) && (lVar1 = *(long *)(param_1 + 4), lVar1 != 0)) {
      puVar2 = *(undefined8 **)(param_1 + 6);
      if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 02100ff0 to 02100ff7 has its CatchHandler @ 02101020 */
        (*(code *)*puVar2)(lVar1);
      }
      if (puVar2[1] != 0) {
        __rustc::__rust_dealloc(lVar1,puVar2[1],puVar2[2]);
        return;
      }
    }
  }
  else if (*param_1 == 0) {
    if (*(long *)(param_1 + 2) != 3) {
      drop_in_place<umiguri_lib::run::__closure__::__closure__>();
      return;
    }
  }
  return;
}

