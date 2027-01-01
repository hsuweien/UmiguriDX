/* current_device_info @ 021ebfb8 size=1592 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::current_device_info */

void __rustcall umiguri_lib::guard::current_device_info(long *param_1,long param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  void *__dest;
  long lVar6;
  ulong __n;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long unaff_x20;
  undefined8 unaff_x25;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  undefined8 uVar18;
  byte bVar25;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  undefined8 uVar26;
  byte bVar34;
  ulong uVar27;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  undefined8 uVar35;
  byte bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  long local_188 [3];
  long local_170;
  undefined8 local_168;
  long local_158;
  char cStack_150;
  undefined1 uStack_14f;
  undefined1 uStack_14e;
  undefined1 uStack_14d;
  undefined1 uStack_14c;
  undefined1 uStack_14b;
  undefined2 uStack_14a;
  char cStack_148;
  undefined7 uStack_147;
  char cStack_140;
  undefined7 uStack_13f;
  long lStack_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  int local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  long local_f0;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined8 local_e0;
  undefined7 uStack_d8;
  char cStack_d1;
  undefined7 local_d0;
  undefined1 uStack_c9;
  undefined7 uStack_c8;
  char local_b8;
  undefined7 uStack_b7;
  char cStack_b0;
  undefined7 uStack_af;
  char cStack_a8;
  undefined7 uStack_a7;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  
  lVar4 = tauri::state::StateManager::try_get(*(long *)(param_2 + 0x1218) + 0x10);
  if (lVar4 == 0) {
    local_e0 = 
    "tauri::path::android::PathResolver<tauri_runtime_wry::Wry<tauri::EventLoopMessage>>tauri://resizetauri://movetauri://close-requestedtauri://destroyedtauri://blurtauri://focustauri://scale-change"
    ;
    uStack_d8 = 0x53;
    cStack_d1 = 0;
    local_b8 = (char)&local_e0;
    uStack_b7 = (undefined7)((ulong)&local_e0 >> 8);
    cStack_b0 = 0xa0;
    uStack_af = 0x21be9;
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_fmt
              (anon_f62b03319300c3ba281e5f793f7ff6f5_542_llvm_7723267163924275956,&local_b8,
               &anon_9664887ec6887eb1b4a7962444aa6f9b_337_llvm_6259376714473482996);
  }
  tauri::plugin::mobile::_<impl_tauri::plugin::PluginHandle<R>>::run_mobile_plugin
            (&local_b8,lVar4,&DAT_01e6afb6,10);
  if (local_b8 == '\x14') {
    lVar4 = -0x8000000000000000;
    cStack_148 = cStack_a8;
    uStack_147 = uStack_a7;
    cStack_150 = cStack_b0;
    uStack_14f = (undefined1)uStack_af;
    uStack_14e = (undefined1)((uint7)uStack_af >> 8);
    uStack_14d = (undefined1)((uint7)uStack_af >> 0x10);
    uStack_14c = (undefined1)((uint7)uStack_af >> 0x18);
    uStack_14b = (undefined1)((uint7)uStack_af >> 0x20);
    uStack_14a = (undefined2)((uint7)uStack_af >> 0x28);
    unaff_x20 = CONCAT26(uStack_14a,
                         CONCAT15(uStack_14b,
                                  CONCAT14(uStack_14c,
                                           CONCAT13(uStack_14d,
                                                    CONCAT12(uStack_14e,
                                                             CONCAT11(uStack_14f,cStack_b0))))));
    if (unaff_x20 == -0x8000000000000000) goto LAB_021ec0f0;
                    /* try { // try from 021ec030 to 021ec04b has its CatchHandler @ 021ec678 */
    uVar10 = CONCAT71(uStack_a7,cStack_a8);
    <std::path::[16]::std::path::Path>::_join(&local_158,uVar10,lStack_a0,&DAT_01e6afc0,5);
    uVar1 = CONCAT26(uStack_14a,
                     CONCAT15(uStack_14b,
                              CONCAT14(uStack_14c,
                                       CONCAT13(uStack_14d,
                                                CONCAT12(uStack_14e,CONCAT11(uStack_14f,cStack_150))
                                               ))));
                    /* try { // try from 021ec050 to 021ec067 has its CatchHandler @ 021ec65c */
    <std::path::[16]::std::path::Path>::_join
              (&local_b8,uVar1,CONCAT71(uStack_147,cStack_148),"device-idonUMG_GUARD_MODE",9);
    if (local_158 != 0) {
      __rustc::__rust_dealloc(uVar1,local_158,1);
    }
    if (unaff_x20 != 0) {
      __rustc::__rust_dealloc(uVar10,unaff_x20,1);
    }
    lVar4 = CONCAT71(uStack_b7,local_b8);
    unaff_x20 = CONCAT71(uStack_af,cStack_b0);
    unaff_x25 = CONCAT71(uStack_a7,cStack_a8);
    if (lVar4 == -0x8000000000000000) {
      lVar4 = -0x8000000000000000;
      goto LAB_021ec0f0;
    }
    read_local_device_id(local_188,unaff_x20,unaff_x25);
    if (local_188[0] == -0x8000000000000000) goto LAB_021ec0f0;
    android_device_info(&local_158,local_188);
  }
  else {
    local_e0 = (char *)CONCAT17(cStack_b0,uStack_b7);
    cStack_150 = local_b8;
    uStack_c9 = (undefined1)lStack_a0;
    uStack_c8 = (undefined7)((ulong)lStack_a0 >> 8);
    local_d0 = uStack_a7;
    uStack_d8 = uStack_af;
    cStack_d1 = cStack_a8;
    lStack_120 = local_88;
    local_158 = CONCAT71(local_158._1_7_,0x16);
    uStack_147 = uStack_af;
    uStack_14f = (undefined1)uStack_b7;
    uStack_14e = (undefined1)((uint7)uStack_b7 >> 8);
    uStack_14d = (undefined1)((uint7)uStack_b7 >> 0x10);
    uStack_14c = (undefined1)((uint7)uStack_b7 >> 0x18);
    uStack_14b = (undefined1)((uint7)uStack_b7 >> 0x20);
    uStack_14a = (undefined2)((uint7)uStack_b7 >> 0x28);
    cStack_148 = cStack_b0;
    lStack_138 = lStack_a0;
    cStack_140 = cStack_a8;
    uStack_13f = uStack_a7;
    local_128 = lStack_90;
    lStack_130 = local_98;
    core::ptr::drop_in_place<tauri::error::Error>(&local_158);
    lVar4 = -0x8000000000000000;
LAB_021ec0f0:
                    /* try { // try from 021ec0f0 to 021ec0f7 has its CatchHandler @ 021ec6b0 */
    android::android_device_id(&local_158);
    lVar6 = local_158;
    if (local_158 != -0x8000000000000000) {
      uVar1 = CONCAT26(uStack_14a,
                       CONCAT15(uStack_14b,
                                CONCAT14(uStack_14c,
                                         CONCAT13(uStack_14d,
                                                  CONCAT12(uStack_14e,
                                                           CONCAT11(uStack_14f,cStack_150))))));
                    /* try { // try from 021ec10c to 021ec113 has its CatchHandler @ 021ec68c */
      iVar3 = is_degenerate_device_id(uVar1,CONCAT71(uStack_147,cStack_148));
      if (iVar3 == 0) {
        local_170 = lVar6;
        local_168 = CONCAT26(uStack_14a,
                             CONCAT15(uStack_14b,
                                      CONCAT14(uStack_14c,
                                               CONCAT13(uStack_14d,
                                                        CONCAT12(uStack_14e,
                                                                 CONCAT11(uStack_14f,cStack_150)))))
                            );
                    /* try { // try from 021ec1a8 to 021ec21b has its CatchHandler @ 021ec6b0 */
        android_device_info(&local_158,&local_170);
        param_1[5] = lStack_130;
        param_1[4] = lStack_138;
        param_1[7] = lStack_120;
        param_1[6] = local_128;
        param_1[9] = lStack_110;
        param_1[8] = local_118;
        param_1[10] = local_108;
        param_1[1] = CONCAT26(uStack_14a,
                              CONCAT15(uStack_14b,
                                       CONCAT14(uStack_14c,
                                                CONCAT13(uStack_14d,
                                                         CONCAT12(uStack_14e,
                                                                  CONCAT11(uStack_14f,cStack_150))))
                                      ));
        *param_1 = local_158;
        param_1[3] = CONCAT71(uStack_13f,cStack_140);
        param_1[2] = CONCAT71(uStack_147,cStack_148);
        if (lVar4 == -0x8000000000000000) {
          return;
        }
        goto joined_r0x021ec1e8;
      }
      if (lVar6 != 0) {
        __rustc::__rust_dealloc(uVar1,lVar6,1);
      }
    }
    if (lVar4 == -0x8000000000000000) {
      *param_1 = -0x8000000000000000;
      return;
    }
                    /* try { // try from 021ec140 to 021ec177 has its CatchHandler @ 021ec6a8 */
    uVar5 = <std::path::[16]::std::path::Path>::is_file(unaff_x20,unaff_x25);
    read_local_device_id(&local_b8,unaff_x20,unaff_x25);
    if (CONCAT71(uStack_b7,local_b8) == -0x8000000000000000) {
      android::android_random_device_id(&local_158);
      lVar6 = local_158;
      if (local_158 != -0x8000000000000000) {
        uVar1 = CONCAT26(uStack_14a,
                         CONCAT15(uStack_14b,
                                  CONCAT14(uStack_14c,
                                           CONCAT13(uStack_14d,
                                                    CONCAT12(uStack_14e,
                                                             CONCAT11(uStack_14f,cStack_150))))));
        auVar43 = core::str::_<impl_str>::trim_matches(uVar1,CONCAT71(uStack_147,cStack_148));
        __n = auVar43._8_8_;
        if ((long)__n < 0) {
          uVar10 = 0;
LAB_021ec238:
                    /* try { // try from 021ec238 to 021ec243 has its CatchHandler @ 021ec6c0 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar10,__n);
        }
        if (__n == 0) {
          __dest = (void *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar10 = 1;
          __dest = (void *)__rustc::__rust_alloc(__n,1);
          if (__dest == (void *)0x0) goto LAB_021ec238;
          memcpy(__dest,auVar43._0_8_,__n);
          if (__n < 8) {
            uVar7 = 0;
          }
          else {
            if (__n < 0x20) {
              uVar9 = 0;
            }
            else {
              uVar7 = __n & 0x7fffffffffffffe0;
              puVar8 = (undefined8 *)((long)__dest + 0x10);
              uVar9 = __n & 0x7fffffffffffffe0;
              do {
                uVar18 = puVar8[-1];
                uVar10 = puVar8[-2];
                uVar35 = puVar8[1];
                uVar26 = *puVar8;
                uVar9 = uVar9 - 0x20;
                bVar11 = (byte)((ulong)uVar10 >> 8);
                bVar12 = (byte)((ulong)uVar10 >> 0x10);
                bVar13 = (byte)((ulong)uVar10 >> 0x18);
                bVar14 = (byte)((ulong)uVar10 >> 0x20);
                bVar15 = (byte)((ulong)uVar10 >> 0x28);
                bVar16 = (byte)((ulong)uVar10 >> 0x30);
                bVar17 = (byte)((ulong)uVar10 >> 0x38);
                bVar19 = (byte)((ulong)uVar18 >> 8);
                bVar20 = (byte)((ulong)uVar18 >> 0x10);
                bVar21 = (byte)((ulong)uVar18 >> 0x18);
                bVar22 = (byte)((ulong)uVar18 >> 0x20);
                bVar23 = (byte)((ulong)uVar18 >> 0x28);
                bVar24 = (byte)((ulong)uVar18 >> 0x30);
                bVar25 = (byte)((ulong)uVar18 >> 0x38);
                bVar28 = (byte)((ulong)uVar26 >> 8);
                bVar29 = (byte)((ulong)uVar26 >> 0x10);
                bVar30 = (byte)((ulong)uVar26 >> 0x18);
                bVar31 = (byte)((ulong)uVar26 >> 0x20);
                bVar32 = (byte)((ulong)uVar26 >> 0x28);
                bVar33 = (byte)((ulong)uVar26 >> 0x30);
                bVar34 = (byte)((ulong)uVar26 >> 0x38);
                bVar36 = (byte)((ulong)uVar35 >> 8);
                bVar37 = (byte)((ulong)uVar35 >> 0x10);
                bVar38 = (byte)((ulong)uVar35 >> 0x18);
                bVar39 = (byte)((ulong)uVar35 >> 0x20);
                bVar40 = (byte)((ulong)uVar35 >> 0x28);
                bVar41 = (byte)((ulong)uVar35 >> 0x30);
                bVar42 = (byte)((ulong)uVar35 >> 0x38);
                puVar8[-1] = CONCAT17(-((byte)(bVar25 + 0xbf) < 0x1a) & 0x20U | bVar25,
                                      CONCAT16(-((byte)(bVar24 + 0xbf) < 0x1a) & 0x20U | bVar24,
                                               CONCAT15(-((byte)(bVar23 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar23,CONCAT14(-((byte)(bVar22 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar22,
                                                                        CONCAT13(-((byte)(bVar21 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar21,
                                                  CONCAT12(-((byte)(bVar20 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar20,CONCAT11(-((byte)(bVar19 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar19,
                                                                           -((byte)((byte)uVar18 +
                                                                                   0xbf) < 0x1a) &
                                                                           0x20U | (byte)uVar18)))))
                                              ));
                puVar8[-2] = CONCAT17(-((byte)(bVar17 + 0xbf) < 0x1a) & 0x20U | bVar17,
                                      CONCAT16(-((byte)(bVar16 + 0xbf) < 0x1a) & 0x20U | bVar16,
                                               CONCAT15(-((byte)(bVar15 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar15,CONCAT14(-((byte)(bVar14 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar14,
                                                                        CONCAT13(-((byte)(bVar13 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar13,
                                                  CONCAT12(-((byte)(bVar12 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar12,CONCAT11(-((byte)(bVar11 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar11,
                                                                           -((byte)((byte)uVar10 +
                                                                                   0xbf) < 0x1a) &
                                                                           0x20U | (byte)uVar10)))))
                                              ));
                puVar8[1] = CONCAT17(-((byte)(bVar42 + 0xbf) < 0x1a) & 0x20U | bVar42,
                                     CONCAT16(-((byte)(bVar41 + 0xbf) < 0x1a) & 0x20U | bVar41,
                                              CONCAT15(-((byte)(bVar40 + 0xbf) < 0x1a) & 0x20U |
                                                       bVar40,CONCAT14(-((byte)(bVar39 + 0xbf) <
                                                                        0x1a) & 0x20U | bVar39,
                                                                       CONCAT13(-((byte)(bVar38 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar38,
                                                  CONCAT12(-((byte)(bVar37 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar37,CONCAT11(-((byte)(bVar36 + 0xbf) <
                                                                            0x1a) & 0x20U | bVar36,
                                                                           -((byte)((byte)uVar35 +
                                                                                   0xbf) < 0x1a) &
                                                                           0x20U | (byte)uVar35)))))
                                             ));
                *puVar8 = CONCAT17(-((byte)(bVar34 + 0xbf) < 0x1a) & 0x20U | bVar34,
                                   CONCAT16(-((byte)(bVar33 + 0xbf) < 0x1a) & 0x20U | bVar33,
                                            CONCAT15(-((byte)(bVar32 + 0xbf) < 0x1a) & 0x20U |
                                                     bVar32,CONCAT14(-((byte)(bVar31 + 0xbf) < 0x1a)
                                                                     & 0x20U | bVar31,
                                                                     CONCAT13(-((byte)(bVar30 + 0xbf
                                                                                      ) < 0x1a) &
                                                                              0x20U | bVar30,
                                                                              CONCAT12(-((byte)(
                                                  bVar29 + 0xbf) < 0x1a) & 0x20U | bVar29,
                                                  CONCAT11(-((byte)(bVar28 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar28,-((byte)((byte)uVar26 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)uVar26)))))
                                           ));
                puVar8 = puVar8 + 4;
              } while (uVar9 != 0);
              if (__n == uVar7) goto LAB_021ec370;
              uVar9 = uVar7;
              if ((auVar43 & (undefined1  [16])0x18) == (undefined1  [16])0x0) goto LAB_021ec34c;
            }
            uVar7 = __n & 0x7ffffffffffffff8;
            do {
              uVar10 = *(undefined8 *)((long)__dest + uVar9);
              bVar11 = (byte)((ulong)uVar10 >> 8);
              bVar12 = (byte)((ulong)uVar10 >> 0x10);
              bVar13 = (byte)((ulong)uVar10 >> 0x18);
              bVar14 = (byte)((ulong)uVar10 >> 0x20);
              bVar15 = (byte)((ulong)uVar10 >> 0x28);
              bVar16 = (byte)((ulong)uVar10 >> 0x30);
              bVar17 = (byte)((ulong)uVar10 >> 0x38);
              uVar27 = CONCAT17(-((byte)(bVar17 + 0xbf) < 0x1a),
                                CONCAT16(-((byte)(bVar16 + 0xbf) < 0x1a),
                                         CONCAT15(-((byte)(bVar15 + 0xbf) < 0x1a),
                                                  CONCAT14(-((byte)(bVar14 + 0xbf) < 0x1a),
                                                           CONCAT13(-((byte)(bVar13 + 0xbf) < 0x1a),
                                                                    CONCAT12(-((byte)(bVar12 + 0xbf)
                                                                              < 0x1a),CONCAT11(-((
                                                  byte)(bVar11 + 0xbf) < 0x1a),
                                                  -((byte)((byte)uVar10 + 0xbf) < 0x1a)))))))) &
                       0x2020202020202020;
              *(ulong *)((long)__dest + uVar9) =
                   CONCAT17((byte)(uVar27 >> 0x38) | bVar17,
                            CONCAT16((byte)(uVar27 >> 0x30) | bVar16,
                                     CONCAT15((byte)(uVar27 >> 0x28) | bVar15,
                                              CONCAT14((byte)(uVar27 >> 0x20) | bVar14,
                                                       CONCAT13((byte)(uVar27 >> 0x18) | bVar13,
                                                                CONCAT12((byte)(uVar27 >> 0x10) |
                                                                         bVar12,CONCAT11((byte)(
                                                  uVar27 >> 8) | bVar11,(byte)uVar27 | (byte)uVar10)
                                                  ))))));
              uVar9 = uVar9 + 8;
            } while (uVar7 != uVar9);
            if (__n == uVar7) goto LAB_021ec370;
          }
LAB_021ec34c:
          do {
            bVar11 = 0x20;
            if (0x19 < *(byte *)((long)__dest + uVar7) - 0x41) {
              bVar11 = 0;
            }
            *(byte *)((long)__dest + uVar7) = bVar11 | *(byte *)((long)__dest + uVar7);
            uVar7 = uVar7 + 1;
          } while (__n != uVar7);
        }
LAB_021ec370:
        if (lVar6 != 0) {
          __rustc::__rust_dealloc(uVar1,lVar6,1);
        }
        if (__n != 0) {
                    /* try { // try from 021ec388 to 021ec41b has its CatchHandler @ 021ec634 */
          uVar7 = is_degenerate_device_id(__dest,__n);
          if ((uVar7 & 1) == 0) {
            auVar44 = <std::path::[16]::std::path::Path>::parent(unaff_x20,unaff_x25);
            if (auVar44._0_8_ != 0) {
              local_158 = CONCAT35(local_158._5_3_,0x1000001ff);
              lVar6 = <std::fs::[F]::std::fs::DirBuilder>::_create
                                (&local_158,auVar44._0_8_,auVar44._8_8_);
              if (lVar6 != 0) {
                core::ptr::drop_in_place<std::io::error::Error>();
              }
            }
            lVar6 = _s__001edf58;
            local_e8 = 0x100;
            local_f0 = _s__001edf58;
            local_e4 = 0x100;
            <std::fs::[l]::std::fs::OpenOptions>::_open(&local_100,&local_f0,unaff_x20,unaff_x25);
            if (local_100 == 1) {
              cVar2 = <std::io::error::[5]::std::io::error::Error>::kind(local_f8);
              if (cVar2 == '\f') {
                    /* try { // try from 021ec440 to 021ec49f has its CatchHandler @ 021ec60c */
                read_local_device_id(&local_b8,unaff_x20,unaff_x25);
                if (CONCAT71(uStack_b7,local_b8) != -0x8000000000000000) {
                    /* try { // try from 021ec4dc to 021ec4e3 has its CatchHandler @ 021ec608 */
                  core::ptr::drop_in_place<std::io::error::Error>(local_f8);
                  __rustc::__rust_dealloc(__dest,__n,1);
                  goto LAB_021ec530;
                }
                local_158 = lVar6;
                cStack_150 = '\0';
                uStack_14e = 0;
                uStack_14b = 0;
                uStack_14f = 1;
                uStack_14c = 1;
                uStack_14d = 1;
                <std::fs::[l]::std::fs::OpenOptions>::_open
                          (&local_e0,&local_158,unaff_x20,unaff_x25);
                if (((ulong)local_e0 & 1) == 0) {
                  local_158 = CONCAT44(local_158._4_4_,local_e0._4_4_);
                    /* try { // try from 021ec500 to 021ec517 has its CatchHandler @ 021ec5f4 */
                  lVar6 = std::io::Write::write_all(&local_158,__dest,__n);
                  if (lVar6 != 0) {
                    core::ptr::drop_in_place<std::io::error::Error>();
                  }
                  close((int)local_158);
                }
                else {
                  core::ptr::
                  drop_in_place<core::result::Result<std::fs::File,std::io::error::Error>>
                            (&local_e0);
                }
                    /* try { // try from 021ec520 to 021ec527 has its CatchHandler @ 021ec608 */
                core::ptr::drop_in_place<std::io::error::Error>(local_f8);
              }
              else {
                    /* try { // try from 021ec4d0 to 021ec4d7 has its CatchHandler @ 021ec634 */
                core::ptr::drop_in_place<std::io::error::Error>(local_f8);
              }
            }
            else {
              local_158 = CONCAT44(local_158._4_4_,local_fc);
                    /* try { // try from 021ec4ac to 021ec4c3 has its CatchHandler @ 021ec620 */
              lVar6 = std::io::Write::write_all(&local_158,__dest,__n);
              if (lVar6 != 0) {
                core::ptr::drop_in_place<std::io::error::Error>();
              }
              close((int)local_158);
            }
            local_b8 = auVar43[8];
            uStack_b7 = auVar43._9_7_;
            cStack_b0 = (char)__dest;
            uStack_af = (undefined7)((ulong)__dest >> 8);
            cStack_a8 = local_b8;
            uStack_a7 = uStack_b7;
            goto LAB_021ec530;
          }
          __rustc::__rust_dealloc(__dest,__n,1);
        }
      }
      *param_1 = -0x8000000000000000;
      goto joined_r0x021ec1e8;
    }
LAB_021ec530:
    local_e0 = (char *)CONCAT71(uStack_b7,local_b8);
    uStack_d8 = (undefined7)CONCAT71(uStack_af,cStack_b0);
    cStack_d1 = (char)((uint7)uStack_af >> 0x30);
    local_d0 = (undefined7)CONCAT71(uStack_a7,cStack_a8);
    uStack_c9 = (undefined1)((uint7)uStack_a7 >> 0x30);
    if ((uVar5 & 1) == 0) {
                    /* try { // try from 021ec544 to 021ec553 has its CatchHandler @ 021ec644 */
      std::io::stdio::_eprint(&DAT_01e6b2d4,0xa3);
    }
                    /* try { // try from 021ec554 to 021ec55f has its CatchHandler @ 021ec658 */
    android_device_info(&local_158,&local_e0);
  }
  param_1[5] = lStack_130;
  param_1[4] = lStack_138;
  param_1[7] = lStack_120;
  param_1[6] = local_128;
  param_1[9] = lStack_110;
  param_1[8] = local_118;
  param_1[10] = local_108;
  param_1[1] = CONCAT26(uStack_14a,
                        CONCAT15(uStack_14b,
                                 CONCAT14(uStack_14c,
                                          CONCAT13(uStack_14d,
                                                   CONCAT12(uStack_14e,
                                                            CONCAT11(uStack_14f,cStack_150))))));
  *param_1 = local_158;
  param_1[3] = CONCAT71(uStack_13f,cStack_140);
  param_1[2] = CONCAT71(uStack_147,cStack_148);
joined_r0x021ec1e8:
  if (lVar4 != 0) {
    __rustc::__rust_dealloc(unaff_x20,lVar4,1);
  }
  return;
}

