/* connect @ 021337b0 size=64 */

/* WARNING: Unknown calling convention: __rustcall -- yet parameter storage is locked */
/* umiguri_lib::hardware::serial::connect */

int __rustcall umiguri_lib::hardware::serial::connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *in_x8;
  
  if ((__fd != 0) && (__addr != (sockaddr *)0x0)) {
    uVar2 = anyhow::error::_<impl_anyhow::Error>::msg
                      (&anon_f62b03319300c3ba281e5f793f7ff6f5_105_llvm_7723267163924275956,0x1d);
    *in_x8 = 0x8000000000000000;
    in_x8[1] = uVar2;
    return (int)uVar2;
  }
  iVar1 = connect_auto(__fd,__addr,__len);
  return iVar1;
}

