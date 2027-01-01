/* audio_cache_root @ 021a59d4 size=148 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio_cache_root */

void __rustcall umiguri_lib::option::audio_cache_root(undefined8 param_1)

{
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  paths::data_root(&local_48);
                    /* try { // try from 021a59f8 to 021a5a0f has its CatchHandler @ 021a5a84 */
  <std::path::[16]::std::path::Path>::_join
            (&local_60,local_40,uStack_38,
             &anon_599c2f1c3ff6b6cbfb7380242762acfc_137_llvm_11980568656972168758,5);
                    /* try { // try from 021a5a14 to 021a5a2b has its CatchHandler @ 021a5a68 */
  <std::path::[16]::std::path::Path>::_join
            (param_1,local_58,uStack_50,
             &anon_599c2f1c3ff6b6cbfb7380242762acfc_138_llvm_11980568656972168758,0xc);
  if (local_60 != 0) {
    __rustc::__rust_dealloc(local_58,local_60,1);
  }
  if (local_48 != 0) {
    __rustc::__rust_dealloc(local_40,local_48,1);
  }
  return;
}

