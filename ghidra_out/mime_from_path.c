/* mime_from_path @ 02184c24 size=1272 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::protocol::mime_from_path */

undefined1  [16] __rustcall
umiguri_lib::protocol::mime_from_path(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *__dest;
  ulong uVar4;
  byte *pbVar5;
  char *pcVar6;
  long lVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  undefined8 uVar27;
  byte bVar35;
  ulong uVar28;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  undefined8 uVar36;
  byte bVar43;
  undefined1 auVar44 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined2 local_38;
  ulong __n;
  
  local_78 = 0;
  local_58 = 0;
  local_40 = 1;
  local_48 = 0x2e0000002e;
  local_38 = 1;
  uStack_70 = param_2;
  local_68 = param_1;
  uStack_60 = param_2;
  uStack_50 = param_2;
  auVar44 = core::str::iter::SplitInternal<P>::next_back(&local_78);
  __n = auVar44._8_8_;
  if ((auVar44._0_8_ == (void *)0x0) || (__n == 0)) {
    pcVar11 = 
    "application/octet-streamapplication/xmltext/plaintext/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
    ;
    uVar12 = 0x18;
    goto LAB_021850e8;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (int *)__rustc::__rust_alloc(__n,1);
  if (__dest == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,__n);
  }
  memcpy(__dest,auVar44._0_8_,__n);
  if (__n < 8) {
    uVar4 = 0;
LAB_02184d64:
    lVar7 = __n - uVar4;
    pbVar5 = (byte *)((long)__dest + uVar4);
    do {
      bVar13 = 0x20;
      if (0x19 < *pbVar5 - 0x41) {
        bVar13 = 0;
      }
      lVar7 = lVar7 + -1;
      *pbVar5 = bVar13 | *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (lVar7 != 0);
  }
  else if (__n < 0x20) {
    uVar28 = 0;
LAB_02184d20:
    uVar4 = __n & 0xfffffffffffffff8;
    lVar7 = uVar28 - uVar4;
    puVar9 = (undefined8 *)((long)__dest + uVar28);
    do {
      uVar12 = *puVar9;
      lVar7 = lVar7 + 8;
      bVar13 = (byte)((ulong)uVar12 >> 8);
      bVar14 = (byte)((ulong)uVar12 >> 0x10);
      bVar15 = (byte)((ulong)uVar12 >> 0x18);
      bVar16 = (byte)((ulong)uVar12 >> 0x20);
      bVar17 = (byte)((ulong)uVar12 >> 0x28);
      bVar18 = (byte)((ulong)uVar12 >> 0x30);
      bVar19 = (byte)((ulong)uVar12 >> 0x38);
      uVar28 = CONCAT17(-((byte)(bVar19 + 0xbf) < 0x1a),
                        CONCAT16(-((byte)(bVar18 + 0xbf) < 0x1a),
                                 CONCAT15(-((byte)(bVar17 + 0xbf) < 0x1a),
                                          CONCAT14(-((byte)(bVar16 + 0xbf) < 0x1a),
                                                   CONCAT13(-((byte)(bVar15 + 0xbf) < 0x1a),
                                                            CONCAT12(-((byte)(bVar14 + 0xbf) < 0x1a)
                                                                     ,CONCAT11(-((byte)(bVar13 + 
                                                  0xbf) < 0x1a),
                                                  -((byte)((byte)uVar12 + 0xbf) < 0x1a)))))))) &
               0x2020202020202020;
      *puVar9 = CONCAT17((byte)(uVar28 >> 0x38) | bVar19,
                         CONCAT16((byte)(uVar28 >> 0x30) | bVar18,
                                  CONCAT15((byte)(uVar28 >> 0x28) | bVar17,
                                           CONCAT14((byte)(uVar28 >> 0x20) | bVar16,
                                                    CONCAT13((byte)(uVar28 >> 0x18) | bVar15,
                                                             CONCAT12((byte)(uVar28 >> 0x10) |
                                                                      bVar14,CONCAT11((byte)(uVar28 
                                                  >> 8) | bVar13,(byte)uVar28 | (byte)uVar12)))))));
      puVar9 = puVar9 + 1;
    } while (lVar7 != 0);
    if (__n != uVar4) goto LAB_02184d64;
  }
  else {
    uVar4 = __n & 0xffffffffffffffe0;
    piVar8 = __dest + 4;
    uVar28 = __n & 0xffffffffffffffe0;
    do {
      uVar10 = *(undefined8 *)(piVar8 + -2);
      uVar12 = *(undefined8 *)(piVar8 + -4);
      uVar36 = *(undefined8 *)(piVar8 + 2);
      uVar27 = *(undefined8 *)piVar8;
      uVar28 = uVar28 - 0x20;
      bVar13 = (byte)((ulong)uVar12 >> 8);
      bVar14 = (byte)((ulong)uVar12 >> 0x10);
      bVar15 = (byte)((ulong)uVar12 >> 0x18);
      bVar16 = (byte)((ulong)uVar12 >> 0x20);
      bVar17 = (byte)((ulong)uVar12 >> 0x28);
      bVar18 = (byte)((ulong)uVar12 >> 0x30);
      bVar19 = (byte)((ulong)uVar12 >> 0x38);
      bVar20 = (byte)((ulong)uVar10 >> 8);
      bVar21 = (byte)((ulong)uVar10 >> 0x10);
      bVar22 = (byte)((ulong)uVar10 >> 0x18);
      bVar23 = (byte)((ulong)uVar10 >> 0x20);
      bVar24 = (byte)((ulong)uVar10 >> 0x28);
      bVar25 = (byte)((ulong)uVar10 >> 0x30);
      bVar26 = (byte)((ulong)uVar10 >> 0x38);
      bVar29 = (byte)((ulong)uVar27 >> 8);
      bVar30 = (byte)((ulong)uVar27 >> 0x10);
      bVar31 = (byte)((ulong)uVar27 >> 0x18);
      bVar32 = (byte)((ulong)uVar27 >> 0x20);
      bVar33 = (byte)((ulong)uVar27 >> 0x28);
      bVar34 = (byte)((ulong)uVar27 >> 0x30);
      bVar35 = (byte)((ulong)uVar27 >> 0x38);
      bVar37 = (byte)((ulong)uVar36 >> 8);
      bVar38 = (byte)((ulong)uVar36 >> 0x10);
      bVar39 = (byte)((ulong)uVar36 >> 0x18);
      bVar40 = (byte)((ulong)uVar36 >> 0x20);
      bVar41 = (byte)((ulong)uVar36 >> 0x28);
      bVar42 = (byte)((ulong)uVar36 >> 0x30);
      bVar43 = (byte)((ulong)uVar36 >> 0x38);
      *(ulong *)(piVar8 + -2) =
           CONCAT17(-((byte)(bVar26 + 0xbf) < 0x1a) & 0x20U | bVar26,
                    CONCAT16(-((byte)(bVar25 + 0xbf) < 0x1a) & 0x20U | bVar25,
                             CONCAT15(-((byte)(bVar24 + 0xbf) < 0x1a) & 0x20U | bVar24,
                                      CONCAT14(-((byte)(bVar23 + 0xbf) < 0x1a) & 0x20U | bVar23,
                                               CONCAT13(-((byte)(bVar22 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar22,CONCAT12(-((byte)(bVar21 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar21,
                                                                        CONCAT11(-((byte)(bVar20 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar20,
                                                  -((byte)((byte)uVar10 + 0xbf) < 0x1a) & 0x20U |
                                                  (byte)uVar10)))))));
      *(ulong *)(piVar8 + -4) =
           CONCAT17(-((byte)(bVar19 + 0xbf) < 0x1a) & 0x20U | bVar19,
                    CONCAT16(-((byte)(bVar18 + 0xbf) < 0x1a) & 0x20U | bVar18,
                             CONCAT15(-((byte)(bVar17 + 0xbf) < 0x1a) & 0x20U | bVar17,
                                      CONCAT14(-((byte)(bVar16 + 0xbf) < 0x1a) & 0x20U | bVar16,
                                               CONCAT13(-((byte)(bVar15 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar15,CONCAT12(-((byte)(bVar14 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar14,
                                                                        CONCAT11(-((byte)(bVar13 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar13,
                                                  -((byte)((byte)uVar12 + 0xbf) < 0x1a) & 0x20U |
                                                  (byte)uVar12)))))));
      *(ulong *)(piVar8 + 2) =
           CONCAT17(-((byte)(bVar43 + 0xbf) < 0x1a) & 0x20U | bVar43,
                    CONCAT16(-((byte)(bVar42 + 0xbf) < 0x1a) & 0x20U | bVar42,
                             CONCAT15(-((byte)(bVar41 + 0xbf) < 0x1a) & 0x20U | bVar41,
                                      CONCAT14(-((byte)(bVar40 + 0xbf) < 0x1a) & 0x20U | bVar40,
                                               CONCAT13(-((byte)(bVar39 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar39,CONCAT12(-((byte)(bVar38 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar38,
                                                                        CONCAT11(-((byte)(bVar37 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar37,
                                                  -((byte)((byte)uVar36 + 0xbf) < 0x1a) & 0x20U |
                                                  (byte)uVar36)))))));
      *(ulong *)piVar8 =
           CONCAT17(-((byte)(bVar35 + 0xbf) < 0x1a) & 0x20U | bVar35,
                    CONCAT16(-((byte)(bVar34 + 0xbf) < 0x1a) & 0x20U | bVar34,
                             CONCAT15(-((byte)(bVar33 + 0xbf) < 0x1a) & 0x20U | bVar33,
                                      CONCAT14(-((byte)(bVar32 + 0xbf) < 0x1a) & 0x20U | bVar32,
                                               CONCAT13(-((byte)(bVar31 + 0xbf) < 0x1a) & 0x20U |
                                                        bVar31,CONCAT12(-((byte)(bVar30 + 0xbf) <
                                                                         0x1a) & 0x20U | bVar30,
                                                                        CONCAT11(-((byte)(bVar29 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar29,
                                                  -((byte)((byte)uVar27 + 0xbf) < 0x1a) & 0x20U |
                                                  (byte)uVar27)))))));
      piVar8 = piVar8 + 8;
    } while (uVar28 != 0);
    if (__n != uVar4) {
      uVar28 = uVar4;
      if ((auVar44 & (undefined1  [16])0x18) == (undefined1  [16])0x0) goto LAB_02184d64;
      goto LAB_02184d20;
    }
  }
  if (__n == 2) {
    uVar10 = 0x16;
    bVar3 = (short)*__dest == 0x736a;
    pcVar6 = 
    "application/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
    ;
LAB_02184fd8:
    uVar12 = 0x18;
    if (bVar3) {
      uVar12 = uVar10;
    }
LAB_02184fdc:
    pcVar11 = 
    "application/octet-streamapplication/xmltext/plaintext/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
    ;
    if (bVar3) {
      pcVar11 = pcVar6;
    }
  }
  else if (__n == 4) {
    if (*__dest == 0x6765706a) {
LAB_02184fec:
      uVar12 = 10;
      pcVar11 = "image/jpegimage/png";
    }
    else if (*__dest == 0x70626577) {
      uVar12 = 10;
      pcVar11 = "image/webpimage/gifimage/jpegimage/png";
    }
    else if (*__dest == 0x66746c67) {
      pcVar11 = 
      "model/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
      ;
LAB_02185024:
      uVar12 = 0xf;
    }
    else if (*__dest == 0x6d736177) {
      uVar12 = 0x10;
      pcVar11 = "application/wasm";
    }
    else {
      if (*__dest != 0x6e6f736a) {
        uVar10 = 9;
        bVar3 = *__dest == 0x6c6d7468;
        pcVar6 = 
        "text/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
        ;
        goto LAB_02184fd8;
      }
      uVar12 = 0x10;
      pcVar11 = &DAT_001ec5e0;
    }
  }
  else if (__n == 3) {
    if ((short)*__dest == 0x6e70 && *(char *)((long)__dest + 2) == 'g') {
      uVar12 = 9;
      pcVar11 = "image/png";
    }
    else {
      if ((short)*__dest == 0x706a && *(char *)((long)__dest + 2) == 'g') goto LAB_02184fec;
      if ((short)*__dest == 0x6967 && *(char *)((long)__dest + 2) == 'f') {
        uVar12 = 9;
        pcVar11 = "image/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x7673 && *(char *)((long)__dest + 2) == 'g') {
        uVar12 = 0xd;
        pcVar11 = "image/svg+xmlimage/webpimage/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x6177 && *(char *)((long)__dest + 2) == 'v') {
        uVar12 = 9;
        pcVar11 = "audio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x706d && *(char *)((long)__dest + 2) == '3') {
        uVar12 = 10;
        pcVar11 = "audio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x676f && *(char *)((long)__dest + 2) == 'g') {
        uVar12 = 9;
        pcVar11 = "audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x346d && *(char *)((long)__dest + 2) == 'a') {
        uVar12 = 9;
        pcVar11 = 
        "audio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png";
      }
      else if ((short)*__dest == 0x6c67 && *(char *)((long)__dest + 2) == 'b') {
        uVar12 = 0x11;
        pcVar11 = 
        "model/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
        ;
      }
      else if ((short)*__dest == 0x7363 && *(char *)((long)__dest + 2) == 's') {
        uVar12 = 8;
        pcVar11 = "text/css\x01";
      }
      else {
        if ((short)*__dest != 0x7874 || *(char *)((long)__dest + 2) != 't') {
          if ((short)*__dest == 0x6d78 && *(char *)((long)__dest + 2) == 'l') {
            pcVar11 = 
            "application/xmltext/plaintext/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
            ;
            goto LAB_02185024;
          }
          bVar1 = (short)*__dest == 0x6464;
          bVar2 = *(char *)((long)__dest + 2) == 's';
          bVar3 = bVar1 && bVar2;
          pcVar6 = "image/vnd.ms-dds";
          uVar12 = 0x18;
          if (bVar1 && bVar2) {
            uVar12 = 0x10;
          }
          goto LAB_02184fdc;
        }
        uVar12 = 10;
        pcVar11 = 
        "text/plaintext/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
        ;
      }
    }
  }
  else {
    uVar12 = 0x18;
    pcVar11 = 
    "application/octet-streamapplication/xmltext/plaintext/htmlapplication/javascriptmodel/gltf+jsonmodel/gltf-binaryaudio/mp4audio/oggaudio/mpegaudio/wavimage/svg+xmlimage/webpimage/gifimage/jpegimage/png"
    ;
  }
  __rustc::__rust_dealloc(__dest,__n,1);
LAB_021850e8:
  auVar44._8_8_ = uVar12;
  auVar44._0_8_ = pcVar11;
  return auVar44;
}

