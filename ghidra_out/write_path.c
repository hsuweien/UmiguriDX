/* write_path @ 02046b14 size=172 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::write_path */

void __rustcall
umiguri_lib::paths::write_path(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  data_root(&local_70);
                    /* try { // try from 02046b44 to 02046b53 has its CatchHandler @ 02046bdc */
  vpath_to_rel(&local_58,param_2,param_3);
                    /* try { // try from 02046b58 to 02046b6b has its CatchHandler @ 02046bc0 */
  <std::path::[16]::std::path::Path>::_join(param_1,local_68,uStack_60,local_50,uStack_48);
  if (local_58 != 0) {
    __rustc::__rust_dealloc(local_50,local_58,1);
  }
  if (local_70 != 0) {
    __rustc::__rust_dealloc(local_68,local_70,1);
    return;
  }
  return;
}

