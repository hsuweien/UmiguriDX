/* stage_remote_audio @ 021b4d2c size=2532 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::stage_remote_audio */

void __rustcall
umiguri_lib::option::stage_remote_audio
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *******param_4,
          long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *******pppppppcVar3;
  char *******pppppppcVar4;
  char ******ppppppcVar5;
  char ******ppppppcVar6;
  char *******pppppppcVar7;
  char ******ppppppcVar8;
  char *******pppppppcVar9;
  int iVar10;
  undefined4 uVar11;
  char ******ppppppcVar12;
  char *******pppppppcVar13;
  undefined8 *puVar14;
  char ******ppppppcVar15;
  char ******ppppppcVar16;
  char ******ppppppcVar17;
  char ******ppppppcVar18;
  byte *pbVar19;
  long lVar20;
  char ******ppppppcVar21;
  char *******pppppppcVar22;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  char *****pppppcVar23;
  byte bVar31;
  undefined8 uVar24;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  char *****pppppcVar32;
  byte bVar39;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  char *****pppppcVar40;
  byte bVar49;
  ulong uVar41;
  undefined8 uVar42;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  char *****pppppcVar50;
  byte bVar57;
  char ******local_218;
  char ******local_210;
  char ******local_200;
  long local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  char *******local_1c0;
  char ******local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ulong local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  char *******local_178;
  char ******local_170;
  char ******ppppppcStack_168;
  undefined1 auStack_160 [24];
  char *******local_148;
  char ******local_140;
  char ******local_138;
  char *****local_130 [2];
  char ******local_120;
  char ******ppppppcStack_118;
  char *******local_110;
  char ******local_108;
  char ******local_100;
  undefined *puStack_f8;
  char ******local_d8;
  undefined1 uStack_71;
  
  audio_cache_root(&local_1c0);
                    /* try { // try from 021b4d74 to 021b4d87 has its CatchHandler @ 021b5828 */
  <std::path::[16]::std::path::Path>::_join(&local_1d8,local_1b8,uStack_1b0,&DAT_01e693f9,2);
  uVar42 = local_1d0;
                    /* try { // try from 021b4d8c to 021b4d9b has its CatchHandler @ 021b5838 */
  safe_cache_segment(&local_110,param_2,param_3);
  ppppppcVar8 = local_108;
  pppppppcVar7 = local_110;
  if (local_110 == (char *******)0x8000000000000000) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    ppppppcVar12 = (char ******)__rustc::__rust_alloc(0x11,1);
    pppppcVar32 = _UNK_01e69565;
    pppppcVar23 = _DAT_01e6955d;
    if (ppppppcVar12 == (char ******)0x0) {
                    /* try { // try from 021b56e8 to 021b56f3 has its CatchHandler @ 021b5838 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x11);
    }
    ppppppcVar21 = (char ******)&DAT_00000011;
    pppppppcVar22 = (char *******)&DAT_00000011;
    *(undefined1 *)(ppppppcVar12 + 2) = 0x79;
    ppppppcVar12[1] = pppppcVar32;
    *ppppppcVar12 = pppppcVar23;
  }
  else {
    if (param_5 == 0) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      ppppppcVar12 = (char ******)__rustc::__rust_alloc(0xe,1);
      if (ppppppcVar12 == (char ******)0x0) {
                    /* try { // try from 021b56f8 to 021b5703 has its CatchHandler @ 021b5810 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0xe);
      }
      uVar42 = CONCAT62(_UNK_01e6954c,DAT_01e69544._6_2_);
      ppppppcVar21 = (char ******)&DAT_0000000e;
      pppppppcVar22 = (char *******)&DAT_0000000e;
      *ppppppcVar12 = (char *****)CONCAT26(DAT_01e69544._6_2_,(undefined6)DAT_01e69544);
      *(undefined8 *)((long)ppppppcVar12 + 6) = uVar42;
    }
    else {
                    /* try { // try from 021b4df4 to 021b4e07 has its CatchHandler @ 021b5810 */
      <std::path::[16]::std::path::Path>::_join(&local_1a8,uVar42,uStack_1c8,local_108,local_100);
      local_110 = (char *******)CONCAT35(local_110._5_3_,0x1000001ff);
                    /* try { // try from 021b4e1c to 021b4e23 has its CatchHandler @ 021b581c */
      pppppppcVar13 =
           (char *******)
           <std::fs::[F]::std::fs::DirBuilder>::_create(&local_110,local_1a0,uStack_198);
      if (pppppppcVar13 == (char *******)0x0) {
        pppppppcVar22 = param_4 + param_5 * 6;
        pppppppcVar13 = (char *******)0x8000000000000000;
        do {
                    /* try { // try from 021b4f7c to 021b4f83 has its CatchHandler @ 021b5804 */
          safe_cache_segment(&local_148,param_4[1],param_4[2]);
          ppppppcVar21 = local_138;
          ppppppcVar12 = local_140;
          pppppppcVar3 = local_148;
          if (local_148 == (char *******)0x8000000000000000) {
            local_170 = (char ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021b5244 to 021b525b has its CatchHandler @ 021b57ec */
            local_178 = param_4;
            alloc::fmt::format::format_inner(&local_110,&DAT_001e62d4,&local_178);
            ppppppcVar18 = local_108;
            ppppppcVar21 = local_100;
            pppppppcVar22 = local_110;
LAB_021b530c:
            pppppppcVar3 = (char *******)((ulong)pppppppcVar13 & 0x7fffffffffffffff);
            goto joined_r0x021b5314;
          }
                    /* try { // try from 021b4f9c to 021b4fa7 has its CatchHandler @ 021b57fc */
          base64::engine::Engine::decode::inner(&local_178,&DAT_01e692b4,param_4[4],param_4[5]);
          ppppppcVar18 = ppppppcStack_168;
          ppppppcVar5 = local_170;
          pppppppcVar4 = local_178;
          if (local_178 == (char *******)0x8000000000000000) {
            local_108 = (char ******)<alloc::string::String_as_core::fmt::Display>::fmt;
            local_100 = (char ******)&local_120;
            ppppppcStack_118 = ppppppcStack_168;
            local_120 = local_170;
            puStack_f8 = PTR_fmt_024915d0;
                    /* try { // try from 021b5290 to 021b52a7 has its CatchHandler @ 021b57e8 */
            local_110 = param_4;
            alloc::fmt::format::format_inner(&local_148,&DAT_001e56e7,&local_110);
            ppppppcVar18 = local_140;
            ppppppcVar21 = local_138;
            pppppppcVar22 = local_148;
LAB_021b52f4:
            if (pppppppcVar3 != (char *******)0x0) {
              __rustc::__rust_dealloc(ppppppcVar12,pppppppcVar3,1);
            }
            goto LAB_021b530c;
          }
                    /* try { // try from 021b4fbc to 021b4fcb has its CatchHandler @ 021b57f4 */
          <std::path::[16]::std::path::Path>::_join
                    (&local_148,local_1a0,uStack_198,ppppppcVar12,ppppppcVar21);
          ppppppcVar15 = local_138;
          ppppppcVar6 = local_140;
                    /* try { // try from 021b4fd0 to 021b501f has its CatchHandler @ 021b580c */
          std::sys::fs::metadata(&local_110,local_140,local_138);
          if (((ulong)local_110 & 1) == 0) {
            if (local_d8 != ppppppcVar18) goto LAB_021b5008;
          }
          else {
            core::ptr::drop_in_place<std::io::error::Error>(local_108);
            if (ppppppcVar18 != (char ******)0x0) {
LAB_021b5008:
              lVar20 = std::fs::write::inner(ppppppcVar6,ppppppcVar15,ppppppcVar5,ppppppcVar18);
              if (lVar20 != 0) {
                    /* try { // try from 021b52b4 to 021b52bb has its CatchHandler @ 021b5874 */
                stage_remote_audio_in::___closure__(&local_110);
                ppppppcVar21 = local_100;
                ppppppcVar18 = local_108;
                pppppppcVar22 = local_110;
                if (local_148 != (char *******)0x0) {
                  __rustc::__rust_dealloc(ppppppcVar6,local_148,1);
                }
                if (pppppppcVar4 != (char *******)0x0) {
                  __rustc::__rust_dealloc(ppppppcVar5,pppppppcVar4,1);
                }
                goto LAB_021b52f4;
              }
            }
          }
          if ((long)ppppppcVar21 < 0) {
            uVar42 = 0;
LAB_021b522c:
                    /* try { // try from 021b522c to 021b5233 has its CatchHandler @ 021b5874 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar42,local_200);
          }
          if (ppppppcVar21 == (char ******)0x0) {
            local_200 = (char ******)0x1;
joined_r0x021b5078:
            pppppppcVar9 = pppppppcVar13;
            ppppppcVar21 = local_210;
            if (local_148 != (char *******)0x0) {
              __rustc::__rust_dealloc(ppppppcVar6,local_148,1);
            }
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            local_200 = (char ******)__rustc::__rust_alloc(ppppppcVar21,1);
            if (local_200 == (char ******)0x0) {
              uVar42 = 1;
              local_200 = ppppppcVar21;
              goto LAB_021b522c;
            }
            memcpy(local_200,ppppppcVar12,(size_t)ppppppcVar21);
            if (&DAT_00000007 < ppppppcVar21) {
              if (&DAT_0000001f < ppppppcVar21) {
                ppppppcVar17 = (char ******)((ulong)ppppppcVar21 & 0x7fffffffffffffe0);
                uVar41 = (ulong)ppppppcVar21 & 0x7fffffffffffffe0;
                ppppppcVar18 = local_200 + 2;
                do {
                  pppppcVar32 = ppppppcVar18[-1];
                  pppppcVar23 = ppppppcVar18[-2];
                  pppppcVar50 = ppppppcVar18[1];
                  pppppcVar40 = *ppppppcVar18;
                  uVar41 = uVar41 - 0x20;
                  bVar25 = (byte)((ulong)pppppcVar23 >> 8);
                  bVar26 = (byte)((ulong)pppppcVar23 >> 0x10);
                  bVar27 = (byte)((ulong)pppppcVar23 >> 0x18);
                  bVar28 = (byte)((ulong)pppppcVar23 >> 0x20);
                  bVar29 = (byte)((ulong)pppppcVar23 >> 0x28);
                  bVar30 = (byte)((ulong)pppppcVar23 >> 0x30);
                  bVar31 = (byte)((ulong)pppppcVar23 >> 0x38);
                  bVar33 = (byte)((ulong)pppppcVar32 >> 8);
                  bVar34 = (byte)((ulong)pppppcVar32 >> 0x10);
                  bVar35 = (byte)((ulong)pppppcVar32 >> 0x18);
                  bVar36 = (byte)((ulong)pppppcVar32 >> 0x20);
                  bVar37 = (byte)((ulong)pppppcVar32 >> 0x28);
                  bVar38 = (byte)((ulong)pppppcVar32 >> 0x30);
                  bVar39 = (byte)((ulong)pppppcVar32 >> 0x38);
                  bVar43 = (byte)((ulong)pppppcVar40 >> 8);
                  bVar44 = (byte)((ulong)pppppcVar40 >> 0x10);
                  bVar45 = (byte)((ulong)pppppcVar40 >> 0x18);
                  bVar46 = (byte)((ulong)pppppcVar40 >> 0x20);
                  bVar47 = (byte)((ulong)pppppcVar40 >> 0x28);
                  bVar48 = (byte)((ulong)pppppcVar40 >> 0x30);
                  bVar49 = (byte)((ulong)pppppcVar40 >> 0x38);
                  bVar51 = (byte)((ulong)pppppcVar50 >> 8);
                  bVar52 = (byte)((ulong)pppppcVar50 >> 0x10);
                  bVar53 = (byte)((ulong)pppppcVar50 >> 0x18);
                  bVar54 = (byte)((ulong)pppppcVar50 >> 0x20);
                  bVar55 = (byte)((ulong)pppppcVar50 >> 0x28);
                  bVar56 = (byte)((ulong)pppppcVar50 >> 0x30);
                  bVar57 = (byte)((ulong)pppppcVar50 >> 0x38);
                  ppppppcVar18[-1] =
                       (char *****)
                       CONCAT17(-((byte)(bVar39 + 0xbf) < 0x1a) & 0x20U | bVar39,
                                CONCAT16(-((byte)(bVar38 + 0xbf) < 0x1a) & 0x20U | bVar38,
                                         CONCAT15(-((byte)(bVar37 + 0xbf) < 0x1a) & 0x20U | bVar37,
                                                  CONCAT14(-((byte)(bVar36 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar36,CONCAT13(-((byte)(bVar35 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar35,
                                                                           CONCAT12(-((byte)(bVar34 
                                                  + 0xbf) < 0x1a) & 0x20U | bVar34,
                                                  CONCAT11(-((byte)(bVar33 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar33,-((byte)((byte)pppppcVar32 + 0xbf)
                                                                   < 0x1a) & 0x20U |
                                                                  (byte)pppppcVar32)))))));
                  ppppppcVar18[-2] =
                       (char *****)
                       CONCAT17(-((byte)(bVar31 + 0xbf) < 0x1a) & 0x20U | bVar31,
                                CONCAT16(-((byte)(bVar30 + 0xbf) < 0x1a) & 0x20U | bVar30,
                                         CONCAT15(-((byte)(bVar29 + 0xbf) < 0x1a) & 0x20U | bVar29,
                                                  CONCAT14(-((byte)(bVar28 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar28,CONCAT13(-((byte)(bVar27 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar27,
                                                                           CONCAT12(-((byte)(bVar26 
                                                  + 0xbf) < 0x1a) & 0x20U | bVar26,
                                                  CONCAT11(-((byte)(bVar25 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar25,-((byte)((byte)pppppcVar23 + 0xbf)
                                                                   < 0x1a) & 0x20U |
                                                                  (byte)pppppcVar23)))))));
                  ppppppcVar18[1] =
                       (char *****)
                       CONCAT17(-((byte)(bVar57 + 0xbf) < 0x1a) & 0x20U | bVar57,
                                CONCAT16(-((byte)(bVar56 + 0xbf) < 0x1a) & 0x20U | bVar56,
                                         CONCAT15(-((byte)(bVar55 + 0xbf) < 0x1a) & 0x20U | bVar55,
                                                  CONCAT14(-((byte)(bVar54 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar54,CONCAT13(-((byte)(bVar53 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar53,
                                                                           CONCAT12(-((byte)(bVar52 
                                                  + 0xbf) < 0x1a) & 0x20U | bVar52,
                                                  CONCAT11(-((byte)(bVar51 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar51,-((byte)((byte)pppppcVar50 + 0xbf)
                                                                   < 0x1a) & 0x20U |
                                                                  (byte)pppppcVar50)))))));
                  *ppppppcVar18 =
                       (char *****)
                       CONCAT17(-((byte)(bVar49 + 0xbf) < 0x1a) & 0x20U | bVar49,
                                CONCAT16(-((byte)(bVar48 + 0xbf) < 0x1a) & 0x20U | bVar48,
                                         CONCAT15(-((byte)(bVar47 + 0xbf) < 0x1a) & 0x20U | bVar47,
                                                  CONCAT14(-((byte)(bVar46 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar46,CONCAT13(-((byte)(bVar45 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar45,
                                                                           CONCAT12(-((byte)(bVar44 
                                                  + 0xbf) < 0x1a) & 0x20U | bVar44,
                                                  CONCAT11(-((byte)(bVar43 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar43,-((byte)((byte)pppppcVar40 + 0xbf)
                                                                   < 0x1a) & 0x20U |
                                                                  (byte)pppppcVar40)))))));
                  ppppppcVar18 = ppppppcVar18 + 4;
                } while (uVar41 != 0);
                if (ppppppcVar21 != ppppppcVar17) {
                  ppppppcVar18 = ppppppcVar17;
                  if (((ulong)ppppppcVar21 & 0x18) == 0) goto LAB_021b5138;
                  goto LAB_021b5100;
                }
              }
              else {
                ppppppcVar18 = (char ******)0x0;
LAB_021b5100:
                ppppppcVar17 = (char ******)((ulong)ppppppcVar21 & 0x7ffffffffffffff8);
                lVar20 = (long)ppppppcVar18 - (long)ppppppcVar17;
                puVar14 = (undefined8 *)((long)local_200 + (long)ppppppcVar18);
                do {
                  uVar42 = *puVar14;
                  lVar20 = lVar20 + 8;
                  bVar25 = (byte)((ulong)uVar42 >> 8);
                  bVar26 = (byte)((ulong)uVar42 >> 0x10);
                  bVar27 = (byte)((ulong)uVar42 >> 0x18);
                  bVar28 = (byte)((ulong)uVar42 >> 0x20);
                  bVar29 = (byte)((ulong)uVar42 >> 0x28);
                  bVar30 = (byte)((ulong)uVar42 >> 0x30);
                  bVar31 = (byte)((ulong)uVar42 >> 0x38);
                  uVar41 = CONCAT17(-((byte)(bVar31 + 0xbf) < 0x1a),
                                    CONCAT16(-((byte)(bVar30 + 0xbf) < 0x1a),
                                             CONCAT15(-((byte)(bVar29 + 0xbf) < 0x1a),
                                                      CONCAT14(-((byte)(bVar28 + 0xbf) < 0x1a),
                                                               CONCAT13(-((byte)(bVar27 + 0xbf) <
                                                                         0x1a),CONCAT12(-((byte)(
                                                  bVar26 + 0xbf) < 0x1a),
                                                  CONCAT11(-((byte)(bVar25 + 0xbf) < 0x1a),
                                                           -((byte)((byte)uVar42 + 0xbf) < 0x1a)))))
                                                  ))) & 0x2020202020202020;
                  *puVar14 = CONCAT17((byte)(uVar41 >> 0x38) | bVar31,
                                      CONCAT16((byte)(uVar41 >> 0x30) | bVar30,
                                               CONCAT15((byte)(uVar41 >> 0x28) | bVar29,
                                                        CONCAT14((byte)(uVar41 >> 0x20) | bVar28,
                                                                 CONCAT13((byte)(uVar41 >> 0x18) |
                                                                          bVar27,CONCAT12((byte)(
                                                  uVar41 >> 0x10) | bVar26,
                                                  CONCAT11((byte)(uVar41 >> 8) | bVar25,
                                                           (byte)uVar41 | (byte)uVar42)))))));
                  puVar14 = puVar14 + 1;
                } while (lVar20 != 0);
                if (ppppppcVar21 != ppppppcVar17) goto LAB_021b5138;
              }
            }
            else {
              ppppppcVar17 = (char ******)0x0;
LAB_021b5138:
              lVar20 = (long)ppppppcVar21 - (long)ppppppcVar17;
              pbVar19 = (byte *)((long)local_200 + (long)ppppppcVar17);
              do {
                bVar25 = 0x20;
                if (0x19 < *pbVar19 - 0x41) {
                  bVar25 = 0;
                }
                lVar20 = lVar20 + -1;
                *pbVar19 = bVar25 | *pbVar19;
                pbVar19 = pbVar19 + 1;
              } while (lVar20 != 0);
            }
            if ((ppppppcVar21 < &DAT_00000004) ||
               (*(int *)((undefined1 *)((long)local_200 + (long)ppppppcVar21) + -4) != 0x6263612e))
            {
              __rustc::__rust_dealloc(local_200,ppppppcVar21,1);
              goto joined_r0x021b5078;
            }
            __rustc::__rust_dealloc(local_200,ppppppcVar21,1);
            pppppppcVar9 = local_148;
            local_218 = ppppppcVar15;
            ppppppcVar21 = ppppppcVar6;
            if (((ulong)pppppppcVar13 & 0x7fffffffffffffff) != 0) {
              __rustc::__rust_dealloc(local_210,pppppppcVar13,1);
            }
          }
          local_210 = ppppppcVar21;
          pppppppcVar13 = pppppppcVar9;
          if (pppppppcVar4 != (char *******)0x0) {
            __rustc::__rust_dealloc(ppppppcVar5,pppppppcVar4,1);
          }
          if (pppppppcVar3 != (char *******)0x0) {
            __rustc::__rust_dealloc(ppppppcVar12,pppppppcVar3,1);
          }
          param_4 = param_4 + 6;
        } while (param_4 != pppppppcVar22);
        if (pppppppcVar13 == (char *******)0x8000000000000000) {
                    /* try { // try from 021b5334 to 021b533b has its CatchHandler @ 021b5760 */
          stage_remote_audio_in::___closure__(&local_110);
          ppppppcVar12 = local_108;
          ppppppcVar21 = local_100;
          pppppppcVar22 = local_110;
        }
        else {
                    /* try { // try from 021b5348 to 021b536b has its CatchHandler @ 021b57a0 */
          audio::read_preview(&local_190,local_210,local_218);
          <std::path::[16]::std::path::Path>::_join(&local_178,local_1a0,uStack_198,&DAT_01e68de4,9)
          ;
          ppppppcVar12 = local_170;
                    /* try { // try from 021b5370 to 021b53ab has its CatchHandler @ 021b57a8 */
          std::sys::fs::metadata(&local_110,local_170,ppppppcStack_168);
          if (((ulong)local_110 & 1) == 0) {
            if (local_d8 < (char ******)0x2d) goto LAB_021b548c;
            touch_cache_file(ppppppcVar12,ppppppcStack_168);
            uVar41 = local_190;
            uVar42 = local_188;
            uVar24 = uStack_180;
            pppppppcVar22 = local_178;
            ppppppcVar18 = local_d8;
joined_r0x021b56e0:
            local_178 = pppppppcVar22;
            if (pppppppcVar13 != (char *******)0x0) {
              __rustc::__rust_dealloc(local_210,pppppppcVar13,1);
            }
            if (local_1a8 != 0) {
              __rustc::__rust_dealloc(local_1a0,local_1a8,1);
            }
            if (pppppppcVar7 != (char *******)0x0) {
              __rustc::__rust_dealloc(ppppppcVar8,pppppppcVar7,1);
            }
            ppppppcVar21 = ppppppcStack_168;
            if (uVar41 != 2) {
              if (local_1d8 != 0) {
                __rustc::__rust_dealloc(local_1d0,local_1d8,1);
              }
              if (local_1c0 != (char *******)0x0) {
                __rustc::__rust_dealloc(local_1b8,local_1c0,1);
              }
                    /* try { // try from 021b5424 to 021b5433 has its CatchHandler @ 021b5740 */
              paths::data_vpath(&local_110,ppppppcVar12,ppppppcStack_168);
              local_1b8 = ppppppcVar12;
              local_1c0 = pppppppcVar22;
              if (local_110 == (char *******)0x8000000000000000) {
                __rustc::__rust_no_alloc_shim_is_unstable_v2();
                puVar14 = (undefined8 *)__rustc::__rust_alloc(0x25,1);
                uVar24 = _DAT_01e6940b;
                uVar42 = _DAT_01e693fb;
                if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 021b5714 to 021b571f has its CatchHandler @ 021b5740 */
                    /* WARNING: Subroutine does not return */
                  alloc::raw_vec::handle_error(1,0x25);
                }
                uVar1 = CONCAT35((undefined3)DAT_01e69418,_UNK_01e69413);
                uVar2 = CONCAT53(DAT_01e69418._3_5_,(undefined3)DAT_01e69418);
                puVar14[1] = _UNK_01e69403;
                *puVar14 = uVar42;
                puVar14[3] = uVar1;
                puVar14[2] = uVar24;
                uVar24 = _UNK_001ec468;
                uVar42 = _DAT_001ec460;
                *(undefined8 *)((long)puVar14 + 0x1d) = uVar2;
                param_1[2] = puVar14;
                param_1[3] = 0x25;
                param_1[1] = uVar24;
                *param_1 = uVar42;
              }
              else {
                if ((uVar41 & 1) == 0) {
                  uVar42 = 0;
                  uVar24 = 0;
                }
                *param_1 = local_110;
                param_1[1] = local_108;
                param_1[2] = local_100;
                param_1[3] = ppppppcVar18;
                param_1[4] = uVar42;
                param_1[5] = uVar24;
              }
              goto joined_r0x021b559c;
            }
            goto LAB_021b4ee8;
          }
          core::ptr::drop_in_place<std::io::error::Error>(local_108);
LAB_021b548c:
                    /* try { // try from 021b548c to 021b54db has its CatchHandler @ 021b57a8 */
          audio::decode_to_remote_wav(&local_148,local_210,local_218);
          ppppppcVar18 = local_138;
          ppppppcVar5 = local_140;
          pppppppcVar3 = local_148;
          if (local_148 == (char *******)0x8000000000000000) {
            local_120 = local_130;
            ppppppcStack_118 = (char ******)PTR_fmt_02491468;
            alloc::fmt::format::format_inner(&local_110,&DAT_001e1437,&local_120);
            ppppppcVar18 = local_108;
            ppppppcVar21 = local_100;
            pppppppcVar22 = local_110;
          }
          else {
                    /* try { // try from 021b54ec to 021b552b has its CatchHandler @ 021b5768 */
            uVar11 = std::process::id();
            local_120 = (char ******)CONCAT44(local_120._4_4_,uVar11);
            local_110 = &local_120;
            local_108 = (char ******)PTR_fmt_02491560;
            alloc::fmt::format::format_inner(auStack_160,&DAT_001e48e6,&local_110);
            std::path::Path::with_extension(&local_148,ppppppcVar12,ppppppcStack_168,auStack_160);
            ppppppcVar21 = local_138;
            ppppppcVar6 = local_140;
                    /* try { // try from 021b5530 to 021b55e3 has its CatchHandler @ 021b5770 */
            lVar20 = std::fs::write::inner(local_140,local_138,ppppppcVar5,ppppppcVar18);
            if (lVar20 == 0) {
              std::sys::fs::metadata(&local_110,ppppppcVar12,ppppppcStack_168);
              ppppppcVar15 = local_108;
              if ((local_110 == (char *******)0x1) ||
                 (ppppppcVar15 = (char ******)
                                 std::sys::fs::remove_file(ppppppcVar12,ppppppcStack_168),
                 ppppppcVar15 != (char ******)0x0)) {
                core::ptr::drop_in_place<std::io::error::Error>(ppppppcVar15);
              }
              iVar10 = std::sys::fs::rename((char *)ppppppcVar6,(char *)ppppppcVar21);
              if (iVar10 == 0) {
                    /* try { // try from 021b5664 to 021b566b has its CatchHandler @ 021b5770 */
                audio_cache_root(&local_110);
                ppppppcVar17 = local_100;
                ppppppcVar15 = local_108;
                    /* try { // try from 021b5670 to 021b568f has its CatchHandler @ 021b5724 */
                ppppppcVar16 = (char ******)audio_cache_limit_bytes();
                ppppppcVar21 = ppppppcVar18;
                if (ppppppcVar18 <= ppppppcVar16) {
                  ppppppcVar21 = ppppppcVar16;
                }
                audio::trim_cache(ppppppcVar15,ppppppcVar17,ppppppcVar21,ppppppcVar12,
                                  ppppppcStack_168);
                if (local_110 != (char *******)0x0) {
                  __rustc::__rust_dealloc(ppppppcVar15,local_110,1);
                }
                if (local_148 != (char *******)0x0) {
                  __rustc::__rust_dealloc(ppppppcVar6,local_148,1);
                }
                uVar41 = local_190;
                uVar42 = local_188;
                uVar24 = uStack_180;
                pppppppcVar22 = local_178;
                if (pppppppcVar3 != (char *******)0x0) {
                  __rustc::__rust_dealloc(ppppppcVar5,pppppppcVar3,1);
                  uVar41 = local_190;
                  uVar42 = local_188;
                  uVar24 = uStack_180;
                  pppppppcVar22 = local_178;
                }
                goto joined_r0x021b56e0;
              }
              stage_remote_audio_in::___closure__(&local_110);
            }
            else {
              stage_remote_audio_in::___closure__(&local_110);
            }
            ppppppcVar21 = local_100;
            ppppppcVar18 = local_108;
            pppppppcVar22 = local_110;
            if (local_148 != (char *******)0x0) {
              __rustc::__rust_dealloc(ppppppcVar6,local_148,1);
            }
            if (pppppppcVar3 != (char *******)0x0) {
              __rustc::__rust_dealloc(ppppppcVar5,pppppppcVar3,1);
            }
          }
          pppppppcVar3 = pppppppcVar13;
          if (local_178 != (char *******)0x0) {
            __rustc::__rust_dealloc(ppppppcVar12,local_178,1);
          }
joined_r0x021b5314:
          ppppppcVar12 = ppppppcVar18;
          if (pppppppcVar3 != (char *******)0x0) {
            __rustc::__rust_dealloc(local_210,pppppppcVar13,1);
          }
        }
      }
      else {
        local_148 = (char *******)0x0;
        local_140 = (char ******)0x1;
        local_100 = (char ******)&DAT_60000020;
        local_110 = (char *******)&local_148;
        local_138 = (char ******)0x0;
        local_108 = (char ******)
                    &anon_599c2f1c3ff6b6cbfb7380242762acfc_336_llvm_11980568656972168758;
                    /* try { // try from 021b4e58 to 021b4e63 has its CatchHandler @ 021b5848 */
        local_178 = pppppppcVar13;
        iVar10 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_178,&local_110);
        ppppppcVar21 = local_138;
        ppppppcVar12 = local_140;
        pppppppcVar22 = local_148;
        if (iVar10 != 0) {
                    /* try { // try from 021b563c to 021b565f has its CatchHandler @ 021b5848 */
                    /* WARNING: Subroutine does not return */
          core::result::unwrap_failed
                    (&anon_599c2f1c3ff6b6cbfb7380242762acfc_337_llvm_11980568656972168758,0x37,
                     &uStack_71,&anon_599c2f1c3ff6b6cbfb7380242762acfc_349_llvm_11980568656972168758
                     ,&anon_599c2f1c3ff6b6cbfb7380242762acfc_339_llvm_11980568656972168758);
        }
                    /* try { // try from 021b4e70 to 021b4e77 has its CatchHandler @ 021b581c */
        core::ptr::drop_in_place<std::io::error::Error>(pppppppcVar13);
      }
      if (local_1a8 != 0) {
        __rustc::__rust_dealloc(local_1a0,local_1a8,1);
      }
    }
    if (pppppppcVar7 != (char *******)0x0) {
      __rustc::__rust_dealloc(ppppppcVar8,pppppppcVar7,1);
    }
  }
LAB_021b4ee8:
  param_1[2] = ppppppcVar12;
  param_1[3] = ppppppcVar21;
  *param_1 = 0x8000000000000000;
  param_1[1] = pppppppcVar22;
  if (local_1d8 != 0) {
    __rustc::__rust_dealloc(local_1d0,local_1d8,1);
  }
joined_r0x021b559c:
  if (local_1c0 != (char *******)0x0) {
    __rustc::__rust_dealloc(local_1b8,local_1c0,1);
  }
  return;
}

