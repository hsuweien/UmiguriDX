/* on_signal @ 021cb85c size=144 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::signals::on_signal */

int __rustcall umiguri_lib::diag::signals::on_signal(int param_1)

{
  undefined1 *__buf;
  uint uVar1;
  __pid_t __pid;
  int iVar2;
  size_t __n;
  
  uVar1 = param_1 - 4;
  if (uVar1 < 8) {
    __n = *(size_t *)(&DAT_01e6ad48 + (ulong)uVar1 * 8);
    __buf = &DAT_01e6ad88 + *(int *)(&DAT_01e6ad88 + (ulong)uVar1 * 4);
  }
  else {
    __buf = &DAT_01e69918;
    __n = 0x12;
  }
  if ((-1 < FD) && (CRASH_ENABLED != '\0')) {
    ::write(FD,__buf,__n);
  }
  signal(param_1,(__sighandler_t)0x0);
  __pid = getpid();
  iVar2 = kill(__pid,param_1);
  return iVar2;
}

