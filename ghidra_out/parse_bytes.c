/* parse_bytes @ 020e6510 size=132 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::parse_bytes */

void __rustcall umiguri_lib::option::c2s::parse_bytes(undefined8 *param_1)

{
  long local_50;
  long lStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  decode_text(&local_50);
  if (local_50 == 1) {
    param_1[2] = local_40;
    param_1[3] = uStack_38;
    *param_1 = 0x8000000000000000;
    param_1[1] = lStack_48;
  }
  else {
                    /* try { // try from 020e6550 to 020e655b has its CatchHandler @ 020e6594 */
    parse(param_1,local_40);
    if (lStack_48 != 0) {
      __rustc::__rust_dealloc(local_40,lStack_48,1);
      return;
    }
  }
  return;
}

