/* restart_app @ 020518bc size=2260 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::restart_app */

undefined8 **** __rustcall
umiguri_lib::android::restart_app
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar3 [16];
  undefined8 ***pppuVar4;
  undefined1 auVar5 [12];
  bool bVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined8 ****extraout_x1;
  undefined8 ****extraout_x1_00;
  undefined8 ****extraout_x1_01;
  undefined8 ****ppppuVar9;
  undefined8 ****extraout_x1_02;
  undefined8 ****ppppuVar10;
  uint uVar11;
  char *pcVar12;
  undefined8 ****ppppuVar13;
  undefined8 ****ppppuVar14;
  byte *pbVar15;
  long lVar16;
  ulong uVar17;
  undefined8 ****ppppuVar18;
  undefined8 ****extraout_d0;
  undefined8 ****extraout_d0_00;
  undefined8 ****extraout_d0_01;
  undefined8 ****extraout_d0_02;
  undefined8 ****ppppuVar19;
  undefined8 ****extraout_var;
  undefined8 ****extraout_var_00;
  undefined8 ****extraout_var_01;
  undefined8 ****extraout_var_02;
  undefined8 ****ppppuVar20;
  undefined8 ****ppppuVar21;
  undefined8 ****ppppuVar22;
  undefined8 ****ppppuVar23;
  undefined8 ****ppppuVar24;
  undefined8 ****ppppuVar25;
  undefined1 auVar26 [16];
  undefined8 ***local_130;
  undefined8 ***pppuStack_128;
  undefined1 local_120;
  undefined8 **local_118;
  undefined8 ***local_110;
  undefined8 ***local_108;
  undefined8 ***local_100;
  undefined8 ***local_f8;
  undefined8 local_f0;
  undefined8 ***pppuStack_e8;
  undefined8 ***pppuStack_e0;
  undefined8 ***local_d8;
  undefined8 ***local_d0;
  undefined8 ***pppuStack_c8;
  undefined8 ***local_c0;
  byte local_b8;
  undefined7 uStack_b7;
  undefined8 ***pppuStack_b0;
  undefined8 ***local_a8;
  undefined8 ***pppuStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 ****in_stack_ffffffffffffff70;
  undefined8 local_88;
  undefined8 local_70;
  undefined8 ***pppuStack_68;
  undefined8 ***local_60;
  undefined8 ***local_58;
  undefined8 ***local_50;
  undefined8 ***pppuStack_48;
  undefined8 ***local_40;
  undefined8 ***pppuStack_38;
  undefined1 auVar2 [12];
  
  ppppuVar24 = param_3._8_8_;
  ppppuVar23 = param_3._0_8_;
  ppppuVar22 = param_2._8_8_;
  ppppuVar21 = param_2._0_8_;
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_b8);
  pppuVar4 = pppuStack_b0;
  ppppuVar8 = (undefined8 ****)CONCAT71(uStack_b7,local_b8);
  if (ppppuVar8 == (undefined8 ****)0x8000000000000000) goto switchD_0205198c_caseD_19;
  if ((undefined8 ****)pppuStack_a0 == (undefined8 ****)0x0) {
    pcVar12 = &DAT_00000007;
switchD_0205198c_caseD_82:
    ppppuVar13 = (undefined8 ****)&DAT_00e96133;
    local_b8 = (byte)pcVar12;
    pcVar12 = &DAT_00000015;
switchD_0205198c_caseD_87:
                    /* try { // try from 020519b0 to 020519c3 has its CatchHandler @ 02052114 */
    pppuStack_b0 = ppppuVar13;
    local_a8 = (undefined8 ***)pcVar12;
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
switchD_0205198c_caseD_80:
    goto switchD_0205198c_caseD_26;
  }
  local_130 = pppuStack_a0;
                    /* try { // try from 020518fc to 02051907 has its CatchHandler @ 02052114 */
  jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_b8,&local_130);
  if (local_b8 != 0xf) {
switchD_0205198c_caseD_ec:
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
switchD_0205198c_caseD_81:
    goto switchD_0205198c_caseD_26;
  }
  pppuStack_128 = pppuStack_b0;
  local_120 = local_a8._0_1_;
                    /* try { // try from 02051928 to 02051957 has its CatchHandler @ 02052100 */
  ppppuVar10 = (undefined8 ****)&DAT_00e96148;
  ppppuVar7 = (undefined8 ****)
              jni::wrapper::jnienv::JNIEnv::call_method
                        (&local_b8,&pppuStack_128,&local_118,&DAT_00e96148,0x11,&DAT_00e96159,0x25,8
                         ,0);
  ppppuVar18 = (undefined8 ****)&local_b8;
  bVar6 = local_b8 == 0xf;
  if (!bVar6) {
    ppppuVar23 = (undefined8 ****)CONCAT71(uStack_97,local_98);
    ppppuVar21 = (undefined8 ****)local_a8;
    ppppuVar22 = (undefined8 ****)pppuStack_a0;
    ppppuVar24 = in_stack_ffffffffffffff70;
switchD_0205198c_caseD_e5:
    ppppuVar19 = (undefined8 ****)CONCAT71(uStack_b7,local_b8);
    ppppuVar13 = local_88;
    ppppuVar20 = (undefined8 ****)pppuStack_b0;
switchD_0205198c_caseD_85:
    pcVar12 = (char *)((ulong)ppppuVar19 & 0xff);
    local_70 = ppppuVar19;
    pppuStack_68 = ppppuVar20;
    local_60 = ppppuVar21;
    local_58 = ppppuVar22;
    local_50 = ppppuVar23;
    pppuStack_48 = ppppuVar24;
    local_40 = ppppuVar13;
switchD_0205198c_caseD_83:
    if ((int)pcVar12 == 0xf) {
switchD_0205198c_caseD_2b:
      pcVar12 = (char *)pppuStack_68;
      goto switchD_0205198c_caseD_7e;
    }
    goto switchD_0205198c_caseD_9e;
  }
  ppppuVar14 = (undefined8 ****)((ulong)pppuStack_b0 & 0xff);
  pbVar15 = &switchD_0205198c::switchdataD_00e95b70;
  pcVar12 = anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535;
  ppppuVar13 = (undefined8 ****)&DAT_00000004;
  uVar17 = (ulong)*(byte *)(ppppuVar14 + 0x1d2b6e);
  lVar16 = uVar17 * 4 + 0x2051990;
  ppppuVar9 = extraout_x1;
  ppppuVar19 = extraout_d0;
  ppppuVar20 = extraout_var;
  ppppuVar25 = ppppuVar24;
  switch(ppppuVar14) {
  default:
    pcVar12 = (char *)local_a8;
  case (undefined8 ****)0x7e:
switchD_0205198c_caseD_7e:
                    /* try { // try from 020519f4 to 02051c63 has its CatchHandler @ 02052100 */
    ppppuVar9 = (undefined8 ****)&DAT_00e9617e;
    local_110 = (undefined8 ***)pcVar12;
switchD_0205198c_caseD_30:
    pcVar12 = (char *)&local_b8;
    ppppuVar7 = &pppuStack_128;
switchD_0205198c_caseD_e6:
    jni::wrapper::jnienv::JNIEnv::new_string(pcVar12,ppppuVar7,ppppuVar9,0x12);
switchD_0205198c_caseD_2a:
    if (local_b8 != 0xf) {
switchD_02051a8c_caseD_2051a98:
      ppppuVar7 = (undefined8 ****)&local_b8;
switchD_0205198c_caseD_f5:
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_0205198c_caseD_da:
      goto switchD_0205198c_caseD_cd;
    }
switchD_0205198c_caseD_2e:
    ppppuVar13 = &pppuStack_38;
    local_f0 = (undefined8 ****)((ulong)local_f0 & 0xffffffffffffff00);
    pcVar12 = (char *)pppuStack_b0;
switchD_0205198c_caseD_2c:
    pppuStack_e8 = ppppuVar13;
    pppuStack_38 = (undefined8 ***)pcVar12;
switchD_0205198c_caseD_84:
    ppppuVar10 = (undefined8 ****)&DAT_00e96190;
switchD_0205198c_caseD_2d:
switchD_0205198c_caseD_86:
    pcVar12 = (char *)&local_b8;
switchD_0205198c_caseD_31:
    ppppuVar7 = &pppuStack_128;
    ppppuVar9 = &local_110;
switchD_0205198c_caseD_29:
    ppppuVar7 = (undefined8 ****)
                jni::wrapper::jnienv::JNIEnv::call_method(pcVar12,ppppuVar7,ppppuVar9);
    ppppuVar9 = extraout_x1_00;
    ppppuVar19 = extraout_d0_00;
    ppppuVar20 = extraout_var_00;
switchD_0205198c_caseD_d9:
    bVar6 = local_b8 == 0xf;
    if (!bVar6) {
switchD_0205198c_caseD_78:
      ppppuVar23 = (undefined8 ****)CONCAT71(uStack_97,local_98);
      ppppuVar19 = (undefined8 ****)CONCAT71(uStack_b7,local_b8);
      ppppuVar20 = (undefined8 ****)pppuStack_b0;
      ppppuVar21 = (undefined8 ****)local_a8;
      ppppuVar22 = (undefined8 ****)pppuStack_a0;
      ppppuVar24 = in_stack_ffffffffffffff70;
switchD_0205198c_caseD_d2:
      ppppuVar13 = local_88;
switchD_0205198c_caseD_57:
      local_70 = ppppuVar19;
      pppuStack_68 = ppppuVar20;
      local_60 = ppppuVar21;
      local_58 = ppppuVar22;
switchD_0205198c_caseD_69:
      pcVar12 = (char *)((ulong)local_70 & 0xff);
switchD_02051a8c_caseD_2051ab8:
      local_50 = ppppuVar23;
      pppuStack_48 = ppppuVar24;
switchD_02051a8c_caseD_2051abc:
      local_40 = ppppuVar13;
switchD_0205198c_caseD_5c:
      bVar6 = (int)pcVar12 == 0xf;
switchD_0205198c_caseD_90:
      if (bVar6) {
switchD_0205198c_caseD_f8:
        pcVar12 = (char *)pppuStack_68;
        goto switchD_0205198c_caseD_77;
      }
      goto switchD_02051a8c_caseD_2051d2c;
    }
    ppppuVar14 = (undefined8 ****)((ulong)pppuStack_b0 & 0xff);
switchD_0205198c_caseD_32:
    pbVar15 = &switchD_02051a8c::switchdataD_00e95b7a;
    pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
switchD_0205198c_caseD_d7:
    pcVar12 = pcVar12 + 0x44;
    lVar16 = 0x2051a90;
switchD_0205198c_caseD_d5:
    uVar17 = (ulong)*(byte *)((long)pbVar15 + (long)ppppuVar14);
switchD_0205198c_caseD_2f:
    lVar16 = lVar16 + uVar17 * 4;
switchD_0205198c_caseD_f2:
    ppppuVar13 = (undefined8 ****)&DAT_00000004;
    ppppuVar25 = ppppuVar24;
    switch(lVar16) {
    case 0x2051a90:
      pcVar12 = (char *)local_a8;
switchD_0205198c_caseD_d6:
    case 0x2051acc:
switchD_0205198c_caseD_77:
      local_108 = (undefined8 ***)pcVar12;
switchD_0205198c_caseD_56:
      if ((undefined8 ****)pcVar12 == (undefined8 ****)0x0) break;
switchD_0205198c_caseD_8a:
switchD_0205198c_caseD_5a:
switchD_0205198c_caseD_8e:
switchD_02051a8c_caseD_2051ae4:
switchD_0205198c_caseD_58:
switchD_0205198c_caseD_79:
switchD_02051a8c_caseD_2051af0:
      ppppuVar7 = &pppuStack_128;
      ppppuVar9 = &local_108;
switchD_0205198c_caseD_59:
switchD_0205198c_caseD_6e:
switchD_0205198c_caseD_d8:
switchD_0205198c_caseD_5d:
      jni::wrapper::jnienv::JNIEnv::call_method(ppppuVar7,ppppuVar9);
switchD_0205198c_caseD_91:
      pcVar12 = (char *)(ulong)local_b8;
switchD_0205198c_caseD_73:
      bVar6 = (int)pcVar12 == 0xf;
switchD_0205198c_caseD_55:
      if (!bVar6) {
switchD_0205198c_caseD_89:
        ppppuVar7 = (undefined8 ****)&local_b8;
switchD_0205198c_caseD_62:
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
      }
      ppppuVar9 = (undefined8 ****)&DAT_00e961f0;
switchD_0205198c_caseD_6d:
      pcVar12 = (char *)&local_b8;
switchD_0205198c_caseD_67:
      ppppuVar7 = &pppuStack_128;
switchD_02051a8c_caseD_2051b2c:
switchD_0205198c_caseD_5e:
      jni::wrapper::jnienv::JNIEnv::find_class(pcVar12,ppppuVar7,ppppuVar9);
switchD_0205198c_caseD_71:
      pcVar12 = (char *)(ulong)local_b8;
switchD_0205198c_caseD_61:
      bVar6 = (int)pcVar12 == 0xf;
switchD_02051a8c_caseD_2051b3c:
      if (!bVar6) {
switchD_02051a8c_caseD_2051ca8:
                    /* try { // try from 02051ca8 to 02051fbf has its CatchHandler @ 02052100 */
        ppppuVar7 = (undefined8 ****)&local_b8;
switchD_0205198c_caseD_4d:
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_0205198c_caseD_42:
        break;
      }
switchD_02051a8c_caseD_2051b40:
      pcVar12 = (char *)pppuStack_b0;
switchD_0205198c_caseD_65:
      ppppuVar13 = (undefined8 ****)&local_118;
switchD_0205198c_caseD_aa:
      local_b8 = 0;
switchD_02051a8c_caseD_2051b4c:
      pppuStack_b0 = ppppuVar13;
switchD_0205198c_caseD_63:
switchD_02051a8c_caseD_2051b54:
      local_100 = (undefined8 ***)pcVar12;
switchD_0205198c_caseD_af:
      pcVar12 = (char *)&local_108;
switchD_0205198c_caseD_6b:
      in_stack_ffffffffffffff70 = (undefined8 ****)pcVar12;
switchD_0205198c_caseD_53:
      pcVar12 = (char *)0x1c000000;
      local_a8 = (undefined8 ***)CONCAT71(local_a8._1_7_,4);
switchD_0205198c_caseD_7a:
      local_a8 = (undefined8 ***)((ulong)local_a8 & 0xffffffff);
switchD_0205198c_caseD_68:
      local_98 = 0;
      local_88 = (undefined8 ****)CONCAT71(local_88._1_7_,4);
switchD_0205198c_caseD_7c:
      local_88 = (undefined8 ****)CONCAT44((int)pcVar12,(undefined4)local_88);
switchD_0205198c_caseD_60:
      ppppuVar10 = (undefined8 ****)&DAT_00e96209;
switchD_0205198c_caseD_ab:
switchD_0205198c_caseD_5b:
switchD_02051a8c_caseD_2051b88:
switchD_02051a8c_caseD_2051b8c:
      ppppuVar7 = &pppuStack_128;
switchD_0205198c_caseD_ac:
      ppppuVar9 = &local_100;
switchD_02051a8c_caseD_2051b94:
switchD_0205198c_caseD_66:
switchD_02051a8c_caseD_2051ba0:
switchD_02051a8c_caseD_2051ba4:
      ppppuVar7 = (undefined8 ****)
                  jni::wrapper::jnienv::JNIEnv::call_static_method(ppppuVar7,ppppuVar9);
      ppppuVar9 = extraout_x1_01;
      ppppuVar19 = extraout_d0_01;
      ppppuVar20 = extraout_var_01;
switchD_0205198c_caseD_72:
      pcVar12 = (char *)((ulong)local_70 & 0xff);
switchD_02051a8c_caseD_2051bac:
      bVar6 = (int)pcVar12 == 0xf;
switchD_02051a8c_caseD_2051bb0:
      ppppuVar25 = ppppuVar24;
      if (!bVar6) {
switchD_02051a8c_caseD_2051d48:
        ppppuVar19 = local_70;
        ppppuVar20 = (undefined8 ****)pppuStack_68;
        ppppuVar21 = (undefined8 ****)local_60;
        ppppuVar22 = (undefined8 ****)local_58;
switchD_02051a8c_caseD_2051d4c:
        ppppuVar13 = (undefined8 ****)local_40;
switchD_02051a8c_caseD_2051d50:
        local_c0 = ppppuVar13;
switchD_02051a8c_caseD_2051d54:
        local_f0 = ppppuVar19;
        pppuStack_e8 = ppppuVar20;
        pppuStack_e0 = ppppuVar21;
        local_d8 = ppppuVar22;
switchD_02051a8c_caseD_2051d58:
        ppppuVar19 = (undefined8 ****)local_50;
        ppppuVar20 = (undefined8 ****)pppuStack_48;
switchD_0205198c_caseD_c5:
        pcVar12 = (char *)((ulong)local_f0 & 0xff);
switchD_02051a8c_caseD_2051d60:
        local_d0 = ppppuVar19;
        pppuStack_c8 = ppppuVar20;
switchD_02051a8c_caseD_2051d64:
        if ((int)pcVar12 == 0xf) {
switchD_02051a8c_caseD_2051d6c:
          pcVar12 = (char *)pppuStack_e8;
          goto switchD_02051a8c_caseD_2051d70;
        }
        goto switchD_02051bd8_caseD_2051efc;
      }
switchD_0205198c_caseD_e:
      ppppuVar14 = (undefined8 ****)((ulong)pppuStack_68 & 0xff);
      pbVar15 = &switchD_02051bd8::switchdataD_00e95b84;
switchD_02051a8c_caseD_2051bc0:
      pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
switchD_0205198c_caseD_13:
      pcVar12 = (char *)((long)pcVar12 + 0x44);
switchD_0205198c_caseD_b1:
switchD_02051a8c_caseD_2051bcc:
      lVar16 = 0x2051bdc;
switchD_0205198c_caseD_c:
      uVar17 = (ulong)*(byte *)((long)pbVar15 + (long)ppppuVar14);
      ppppuVar25 = ppppuVar24;
switchD_0205198c_caseD_ba:
      auVar3._8_8_ = ppppuVar9;
      auVar3._0_8_ = local_70;
      auVar2 = auVar3._0_12_;
      auVar26._8_8_ = ppppuVar9;
      auVar26._0_8_ = ppppuVar7;
      ppppuVar13 = (undefined8 ****)&DAT_00000004;
      ppppuVar24 = ppppuVar25;
      auVar5 = auVar26._0_12_;
      switch(lVar16 + uVar17 * 4) {
      case 0x2051bdc:
switchD_0205198c_caseD_d:
        pcVar12 = (char *)local_60;
      case 0x2051be0:
switchD_02051a8c_caseD_2051be0:
switchD_02051a8c_caseD_2051d70:
        local_f8 = (undefined8 ***)pcVar12;
switchD_02051a8c_caseD_2051d74:
        ppppuVar9 = (undefined8 ****)&UNK_00e96000;
switchD_02051a8c_caseD_2051d78:
        ppppuVar9 = (undefined8 ****)((long)ppppuVar9 + 0x264);
switchD_02051a8c_caseD_2051d7c:
        pcVar12 = (char *)&local_b8;
switchD_02051a8c_caseD_2051d80:
        ppppuVar7 = &pppuStack_128;
switchD_02051a8c_caseD_2051d84:
        ppppuVar24 = ppppuVar25;
switchD_02051a8c_caseD_2051d88:
        jni::wrapper::jnienv::JNIEnv::new_string(pcVar12,ppppuVar7,ppppuVar9);
switchD_02051a8c_caseD_2051d8c:
        pcVar12 = (char *)(ulong)local_b8;
switchD_02051bd8_caseD_2051d90:
        bVar6 = (int)pcVar12 == 0xf;
switchD_02051a8c_caseD_2051d94:
        if (!bVar6) {
switchD_02051e0c_caseD_2051e18:
          ppppuVar7 = (undefined8 ****)&local_b8;
switchD_02051bd8_caseD_2051e1c:
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_02051bd8_caseD_2051e20:
          goto switchD_0205198c_caseD_cd;
        }
switchD_02051a8c_caseD_2051d98:
        pcVar12 = (char *)pppuStack_b0;
switchD_02051bd8_caseD_2051d9c:
        ppppuVar13 = &pppuStack_38;
switchD_02051a8c_caseD_2051da0:
        local_f0 = (undefined8 ****)((ulong)local_f0 & 0xffffffffffffff00);
switchD_02051a8c_caseD_2051da4:
        pppuStack_e8 = ppppuVar13;
switchD_02051bd8_caseD_2051da8:
        pppuStack_38 = (undefined8 ***)pcVar12;
switchD_02051a8c_caseD_2051dac:
        ppppuVar10 = (undefined8 ****)&DAT_001ed000;
switchD_02051a8c_caseD_2051db0:
        ppppuVar10 = ppppuVar10 + 0x78;
switchD_02051bd8_caseD_2051db4:
switchD_02051bd8_caseD_2051db8:
switchD_02051a8c_caseD_2051dbc:
switchD_02051a8c_caseD_2051dc0:
switchD_02051bd8_caseD_2051dc4:
switchD_02051a8c_caseD_2051dc8:
switchD_02051a8c_caseD_2051dcc:
switchD_02051bd8_caseD_2051dd0:
switchD_02051a8c_caseD_2051dd4:
switchD_02051a8c_caseD_2051dd8:
        ppppuVar7 = (undefined8 ****)jni::wrapper::jnienv::JNIEnv::call_method();
        ppppuVar9 = extraout_x1_02;
        ppppuVar19 = extraout_d0_02;
        ppppuVar20 = extraout_var_02;
switchD_02051a8c_caseD_2051ddc:
        ppppuVar25 = in_stack_ffffffffffffff70;
        bVar6 = local_b8 == 0xf;
        if (!bVar6) {
          ppppuVar23 = (undefined8 ****)CONCAT71(uStack_97,local_98);
          ppppuVar19 = (undefined8 ****)CONCAT71(uStack_b7,local_b8);
          ppppuVar20 = (undefined8 ****)pppuStack_b0;
          ppppuVar21 = (undefined8 ****)local_a8;
switchD_02051e0c_caseD_2051e2c:
          ppppuVar13 = local_88;
          ppppuVar22 = (undefined8 ****)pppuStack_a0;
switchD_02051bd8_caseD_2051e30:
          local_70 = ppppuVar19;
          pppuStack_68 = ppppuVar20;
          local_60 = ppppuVar21;
          local_58 = ppppuVar22;
switchD_02051bd8_caseD_2051e34:
          pcVar12 = (char *)((ulong)local_70 & 0xff);
switchD_02051e0c_caseD_2051e38:
          local_50 = ppppuVar23;
          pppuStack_48 = ppppuVar25;
switchD_02051bd8_caseD_2051e3c:
          bVar6 = (int)pcVar12 == 0xf;
          local_40 = ppppuVar13;
switchD_02051bd8_caseD_2051e44:
          if (!bVar6) goto switchD_02051e0c_caseD_20520e0;
switchD_02051bd8_caseD_2051e48:
          goto switchD_02051e0c_caseD_2051e4c;
        }
switchD_02051a8c_caseD_2051de8:
        ppppuVar14 = (undefined8 ****)((ulong)pppuStack_b0 & 0xff);
        pbVar15 = &BYTE_00e95b8e;
switchD_02051a8c_caseD_2051df4:
        pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
switchD_02051a8c_caseD_2051df8:
        pcVar12 = (char *)((long)pcVar12 + 0x44);
        ppppuVar25 = ppppuVar24;
switchD_02051a8c_caseD_2051dfc:
        pppuStack_a0 = ppppuVar22;
        auVar1._8_8_ = ppppuVar9;
        auVar1._0_8_ = ppppuVar7;
        ppppuVar13 = (undefined8 ****)&DAT_00000004;
        auVar5 = auVar1._0_12_;
                    /* WARNING (jumptable): Second-stage recovery error */
        switch((ulong)*(byte *)((long)pbVar15 + (long)ppppuVar14) * 4 + 0x2051e10) {
        case 0x2051e10:
switchD_02051bd8_caseD_2051e10:
        case 0x2051e14:
switchD_02051bd8_caseD_2051e14:
switchD_02051e0c_caseD_2051e4c:
switchD_02051bd8_caseD_2051e50:
          auVar26 = <std::time::[5]::std::time::SystemTime>::now();
          auVar5 = auVar26._0_12_;
switchD_02051bd8_caseD_2051e54:
          auVar2 = auVar5;
switchD_02051bd8_caseD_2051e58:
          local_70 = auVar2._0_8_;
          pppuStack_68 = (undefined8 ***)CONCAT44(pppuStack_68._4_4_,auVar2._8_4_);
switchD_02051a8c_caseD_2051e5c:
          pcVar12 = (char *)&local_b8;
          ppppuVar7 = (undefined8 ****)&local_70;
switchD_02051bd8_caseD_2051e64:
          ppppuVar9 = (undefined8 ****)0x0;
switchD_02051bd8_caseD_2051e6c:
          <std::time::[5]::std::time::SystemTime>::duration_since(pcVar12,ppppuVar7,ppppuVar9);
switchD_02051bd8_caseD_2051e70:
          pcVar12 = (char *)CONCAT71(uStack_b7,local_b8);
switchD_02051bd8_caseD_2051e74:
          bVar6 = (undefined8 ****)pcVar12 == (undefined8 ****)0x1;
switchD_02051bd8_caseD_2051e78:
          if (bVar6) {
switchD_02051bd8_caseD_2051e7c:
            pcVar12 = (char *)0x2bc;
switchD_02051bd8_caseD_2051e80:
          }
          else {
switchD_02051bd8_caseD_2051f18:
            pcVar12 = (char *)pppuStack_b0;
switchD_02051e0c_caseD_2051f1c:
            ppppuVar13 = (undefined8 ****)0x3e8;
switchD_02051bd8_caseD_2051f20:
            ppppuVar14 = (undefined8 ****)((ulong)local_a8 & 0xffffffff);
switchD_02051bd8_caseD_2051f24:
            pcVar12 = (char *)((long)pcVar12 * (long)ppppuVar13);
switchD_02051bd8_caseD_2051f28:
            ppppuVar13 = (undefined8 ****)0xde83;
switchD_02051e0c_caseD_2051f2c:
            ppppuVar13 = (undefined8 ****)(ulong)((uint)ppppuVar13 | 0x431b0000);
switchD_02051e0c_caseD_2051f30:
            ppppuVar13 = (undefined8 ****)((long)ppppuVar14 * (long)ppppuVar13);
switchD_02051bd8_caseD_2051f34:
            pcVar12 = (char *)((long)pcVar12 + ((ulong)ppppuVar13 >> 0x32) + 700);
          }
switchD_02051bd8_caseD_2051f40:
          ppppuVar14 = (undefined8 ****)0x1;
switchD_02051bd8_caseD_2051f44:
          local_58 = (undefined8 ***)pcVar12;
switchD_02051bd8_caseD_2051f48:
          local_70 = (undefined8 ****)CONCAT71(local_70._1_7_,4);
switchD_02051e0c_caseD_2051f4c:
          ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_02051e0c_caseD_2051f50:
          pcVar12 = (char *)&local_f8;
switchD_02051e0c_caseD_2051f54:
          local_70 = (undefined8 ****)CONCAT44((int)ppppuVar14,(undefined4)local_70);
          local_60 = (undefined8 ***)CONCAT71(local_60._1_7_,(char)ppppuVar13);
switchD_02051e0c_caseD_2051f5c:
          local_50 = (undefined8 ***)((ulong)local_50 & 0xffffffffffffff00);
switchD_02051e0c_caseD_2051f60:
          pppuStack_48 = (undefined8 ***)pcVar12;
switchD_02051e0c_caseD_2051f68:
switchD_02051e0c_caseD_2051f6c:
switchD_02051e0c_caseD_2051f78:
switchD_02051e0c_caseD_2051f7c:
switchD_02051e0c_caseD_2051f80:
switchD_02051e0c_caseD_2051f84:
switchD_02051e0c_caseD_2051f88:
switchD_02051e0c_caseD_2051f8c:
switchD_02051e0c_caseD_2051f90:
          jni::wrapper::jnienv::JNIEnv::call_method();
switchD_02051e0c_caseD_2051f94:
          pcVar12 = (char *)(ulong)local_b8;
switchD_02051e0c_caseD_2051f98:
          if ((int)pcVar12 != 0xf) {
            ppppuVar7 = (undefined8 ****)&local_b8;
switchD_02051e0c_caseD_2051fa4:
            core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
          }
switchD_02051bd8_caseD_2051fa8:
          ppppuVar9 = (undefined8 ****)&DAT_00e96292;
switchD_02051e0c_caseD_2051fb0:
          pcVar12 = (char *)&local_70;
switchD_02051e0c_caseD_2051fb4:
          ppppuVar7 = &pppuStack_128;
switchD_02051e0c_caseD_2051fb8:
          jni::wrapper::jnienv::JNIEnv::find_class(pcVar12,ppppuVar7,ppppuVar9,0x12);
          pcVar12 = (char *)((ulong)local_70 & 0xff);
switchD_02051e0c_caseD_2051fc4:
          bVar6 = (int)pcVar12 == 0xf;
switchD_02051e0c_caseD_2051fc8:
          pcVar12 = (char *)pppuStack_68;
          if (bVar6) {
switchD_02051e0c_caseD_2051fd0:
            pppuStack_38 = (undefined8 ***)pcVar12;
                    /* try { // try from 02051fd4 to 02052027 has its CatchHandler @ 020520fc */
            ppppuVar7 = (undefined8 ****)std::process::id();
switchD_02051e0c_caseD_2051fd8:
            pcVar12 = &DAT_00000004;
switchD_02051e0c_caseD_2051fdc:
            local_f0 = (undefined8 ****)CONCAT44((int)ppppuVar7,(undefined4)local_f0);
switchD_02051e0c_caseD_2051fe0:
            local_f0 = (undefined8 ****)CONCAT71(local_f0._1_7_,(char)pcVar12);
switchD_02051e0c_caseD_2051fe8:
switchD_02051e0c_caseD_2051fec:
switchD_02051e0c_caseD_2051ff4:
            pcVar12 = (char *)&local_b8;
switchD_02051e0c_caseD_2051ff8:
            ppppuVar7 = &pppuStack_128;
            ppppuVar9 = &pppuStack_38;
switchD_02051e0c_caseD_2052000:
switchD_02051e0c_caseD_2052004:
switchD_02051e0c_caseD_2052010:
            jni::wrapper::jnienv::JNIEnv::call_static_method(pcVar12,ppppuVar7,ppppuVar9);
            bVar6 = local_b8 == 0xf;
switchD_02051e0c_caseD_205201c:
            if (!bVar6) {
              core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
switchD_02051e0c_caseD_2052028:
            }
          }
          else {
                    /* try { // try from 0205202c to 02052033 has its CatchHandler @ 02052100 */
            core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_70);
          }
                    /* try { // try from 02052034 to 0205203b has its CatchHandler @ 02052114 */
          _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&pppuStack_128);
          ppppuVar7 = (undefined8 ****)pppuVar4;
          if (ppppuVar8 != (undefined8 ****)0x0) {
switchD_02051e0c_caseD_2052044:
            ppppuVar9 = ppppuVar8;
switchD_02051e0c_caseD_2052048:
            __rustc::__rust_dealloc(ppppuVar7,ppppuVar9,1);
          }
switchD_02051e0c_caseD_2052050:
          ppppuVar7 = (undefined8 ****)0x1;
          goto switchD_02051e0c_caseD_2052054;
        case 0x2051e18:
          goto switchD_02051e0c_caseD_2051e18;
        case 0x2051e1c:
          goto switchD_02051bd8_caseD_2051e1c;
        case 0x2051e2c:
          goto switchD_02051e0c_caseD_2051e2c;
        case 0x2051e38:
          goto switchD_02051e0c_caseD_2051e38;
        case 0x2051e3c:
          goto switchD_02051bd8_caseD_2051e3c;
        case 0x2051e44:
          goto switchD_02051bd8_caseD_2051e44;
        case 0x2051e48:
          goto switchD_02051bd8_caseD_2051e48;
        case 0x2051e4c:
          goto switchD_02051e0c_caseD_2051e4c;
        case 0x2051e54:
          goto switchD_02051bd8_caseD_2051e54;
        case 0x2051e64:
          goto switchD_02051bd8_caseD_2051e64;
        case 0x2051e6c:
          goto switchD_02051bd8_caseD_2051e6c;
        case 0x2051e70:
          goto switchD_02051bd8_caseD_2051e70;
        case 0x2051e7c:
          goto switchD_02051bd8_caseD_2051e7c;
        case 0x2051e84:
switchD_02051bd8_caseD_2051e84:
          pcVar12 = &UNK_00e96000;
switchD_02051bd8_caseD_2051e88:
          pcVar12 = (char *)((long)pcVar12 + 0x2ba);
        case 0x2051e8c:
          goto switchD_02051bd8_caseD_2051e8c;
        case 0x2051e98:
          goto switchD_02051bd8_caseD_2051e98;
        case 0x2051ea4:
          goto switchD_02051bd8_caseD_2051ea4;
        case 0x2051eac:
switchD_02051bd8_caseD_2051eac:
          pcVar12 = &UNK_00e96000;
switchD_02051bd8_caseD_2051eb0:
          pcVar12 = (char *)((long)pcVar12 + 0x2b5);
        case 0x2051eb4:
          goto switchD_02051e0c_caseD_2051eb4;
        case 0x2051ebc:
switchD_02051bd8_caseD_2051ebc:
          pcVar12 = &UNK_00e96000;
        case 0x2051ec0:
          goto switchD_02051bd8_caseD_2051ec0;
        case 0x2051ecc:
switchD_02051bd8_caseD_2051ecc:
          pcVar12 = &UNK_001ef000;
switchD_02051bd8_caseD_2051ed0:
          pcVar12 = (char *)((long)pcVar12 + 0xb84);
        case 0x2051ed4:
switchD_02051bd8_caseD_2051ed4:
          goto switchD_02051bd8_caseD_2051ee0;
        case 0x2051edc:
switchD_02051e0c_caseD_2051edc:
          pcVar12 = (char *)((long)pcVar12 + 0xf60);
          goto switchD_02051bd8_caseD_2051ee0;
        case 0x2051eec:
          goto switchD_02051bd8_caseD_2051eec;
        case 0x2051ef8:
          goto switchD_02051bd8_caseD_2051ef8;
        case 0x2051f00:
          goto switchD_02051e0c_caseD_2051f00;
        case 0x2051f04:
          goto switchD_02051e0c_caseD_2051f04;
        case 0x2051f08:
switchD_02051bd8_caseD_2051f08:
          pcVar12 = &UNK_00e96000;
        case 0x2051f0c:
switchD_02051bd8_caseD_2051f0c:
          pcVar12 = (char *)((long)pcVar12 + 0x2c2);
          ppppuVar13 = (undefined8 ****)&DAT_00000006;
switchD_02051bd8_caseD_2051f14:
          goto switchD_02051bd8_caseD_2051ee4;
        case 0x2051f14:
          goto switchD_02051bd8_caseD_2051f14;
        case 0x2051f1c:
          goto switchD_02051e0c_caseD_2051f1c;
        case 0x2051f20:
          goto switchD_02051bd8_caseD_2051f20;
        case 0x2051f24:
          goto switchD_02051bd8_caseD_2051f24;
        case 0x2051f2c:
          goto switchD_02051e0c_caseD_2051f2c;
        case 0x2051f30:
          goto switchD_02051e0c_caseD_2051f30;
        case 0x2051f34:
          goto switchD_02051bd8_caseD_2051f34;
        case 0x2051f40:
          goto switchD_02051bd8_caseD_2051f40;
        case 0x2051f44:
          goto switchD_02051bd8_caseD_2051f44;
        case 0x2051f48:
          goto switchD_02051bd8_caseD_2051f48;
        case 0x2051f4c:
          goto switchD_02051e0c_caseD_2051f4c;
        case 0x2051f50:
          goto switchD_02051e0c_caseD_2051f50;
        case 0x2051f54:
          goto switchD_02051e0c_caseD_2051f54;
        case 0x2051f5c:
          goto switchD_02051e0c_caseD_2051f5c;
        case 0x2051f60:
          goto switchD_02051e0c_caseD_2051f60;
        case 0x2051f68:
          goto switchD_02051e0c_caseD_2051f68;
        case 0x2051f6c:
          goto switchD_02051e0c_caseD_2051f6c;
        case 0x2051f78:
          goto switchD_02051e0c_caseD_2051f78;
        case 0x2051f7c:
          goto switchD_02051e0c_caseD_2051f7c;
        case 0x2051f80:
          goto switchD_02051e0c_caseD_2051f80;
        case 0x2051f84:
          goto switchD_02051e0c_caseD_2051f84;
        case 0x2051f88:
          goto switchD_02051e0c_caseD_2051f88;
        case 0x2051f8c:
          goto switchD_02051e0c_caseD_2051f8c;
        case 0x2051f90:
          goto switchD_02051e0c_caseD_2051f90;
        case 0x2051f94:
          goto switchD_02051e0c_caseD_2051f94;
        case 0x2051f98:
          goto switchD_02051e0c_caseD_2051f98;
        case 0x2051fa4:
          goto switchD_02051e0c_caseD_2051fa4;
        case 0x2051fa8:
          goto switchD_02051bd8_caseD_2051fa8;
        case 0x2051fb0:
          goto switchD_02051e0c_caseD_2051fb0;
        case 0x2051fb4:
          goto switchD_02051e0c_caseD_2051fb4;
        case 0x2051fb8:
          goto switchD_02051e0c_caseD_2051fb8;
        case 0x2051fc4:
          goto switchD_02051e0c_caseD_2051fc4;
        case 0x2051fc8:
          goto switchD_02051e0c_caseD_2051fc8;
        case 0x2051fd0:
          goto switchD_02051e0c_caseD_2051fd0;
        case 0x2051fd8:
          goto switchD_02051e0c_caseD_2051fd8;
        case 0x2051fdc:
          goto switchD_02051e0c_caseD_2051fdc;
        case 0x2051fe0:
          goto switchD_02051e0c_caseD_2051fe0;
        case 0x2051fe8:
          goto switchD_02051e0c_caseD_2051fe8;
        case 0x2051fec:
          goto switchD_02051e0c_caseD_2051fec;
        case 0x2051ff4:
          goto switchD_02051e0c_caseD_2051ff4;
        case 0x2051ff8:
          goto switchD_02051e0c_caseD_2051ff8;
        case 0x2052000:
          goto switchD_02051e0c_caseD_2052000;
        case 0x2052004:
          goto switchD_02051e0c_caseD_2052004;
        case 0x2052010:
          goto switchD_02051e0c_caseD_2052010;
        case 0x205201c:
          goto switchD_02051e0c_caseD_205201c;
        case 0x2052028:
          goto switchD_02051e0c_caseD_2052028;
        case 0x2052044:
          goto switchD_02051e0c_caseD_2052044;
        case 0x2052048:
          goto switchD_02051e0c_caseD_2052048;
        case 0x2052050:
          goto switchD_02051e0c_caseD_2052050;
        case 0x2052054:
          goto switchD_02051e0c_caseD_2052054;
        case 0x2052064:
          goto switchD_02051e0c_caseD_2052064;
        case 0x2052068:
          pcVar12 = &DAT_00e962ba;
        case 0x2052070:
          ppppuVar13 = (undefined8 ****)0x3;
          goto switchD_02051e0c_caseD_20520c8;
        case 0x2052078:
          pcVar12 = "UpTeZetaddarsimldot;LscrRounxotinatuLlefinodopusaiff";
        case 0x205207c:
          pcVar12 = (char *)((long)pcVar12 + 0xd0);
          goto switchD_02051e0c_caseD_20520c4;
        case 0x2052084:
          pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
        case 0x2052088:
          pcVar12 = (char *)((long)pcVar12 + 0x750);
switchD_02051e0c_caseD_205208c:
switchD_02051e0c_caseD_20520c4:
          ppppuVar13 = (undefined8 ****)&DAT_00000004;
switchD_02051e0c_caseD_20520c8:
          ppppuVar14 = (undefined8 ****)&UNK_00e96000;
switchD_02051e0c_caseD_20520cc:
          ppppuVar14 = (undefined8 ****)((long)ppppuVar14 + 0x2af);
switchD_02051e0c_caseD_20520d0:
          pbVar15 = &DAT_00000006;
          local_70 = (undefined8 ****)((ulong)local_70 & 0xffffffffffffff00);
switchD_02051e0c_caseD_20520d8:
          pppuStack_68 = ppppuVar14;
          local_60 = (undefined8 ***)pbVar15;
switchD_02051e0c_caseD_20520dc:
          local_58 = (undefined8 ***)pcVar12;
          local_50 = ppppuVar13;
switchD_02051e0c_caseD_20520e0:
                    /* try { // try from 020520e0 to 020520e7 has its CatchHandler @ 02052100 */
          ppppuVar7 = (undefined8 ****)&local_70;
switchD_02051e0c_caseD_20520e4:
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
          goto switchD_0205198c_caseD_cd;
        case 0x205208c:
          goto switchD_02051e0c_caseD_205208c;
        case 0x2052090:
          pcVar12 = &DAT_00e962b5;
        case 0x2052098:
          ppppuVar13 = (undefined8 ****)&DAT_00000005;
          goto switchD_02051e0c_caseD_20520c8;
        case 0x20520a0:
          pcVar12 = &UNK_00e96000;
        case 0x20520a4:
          pcVar12 = (char *)((long)pcVar12 + 0x2bd);
switchD_02051e0c_caseD_20520a8:
          ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_02051e0c_caseD_20520ac:
          goto switchD_02051e0c_caseD_20520c8;
        case 0x20520a8:
          goto switchD_02051e0c_caseD_20520a8;
        case 0x20520ac:
          goto switchD_02051e0c_caseD_20520ac;
        case 0x20520b0:
          pcVar12 = &UNK_001ef000;
        case 0x20520b4:
          pcVar12 = (char *)((long)pcVar12 + 0xb84);
switchD_02051e0c_caseD_20520b8:
          goto switchD_02051e0c_caseD_20520c4;
        case 0x20520b8:
          goto switchD_02051e0c_caseD_20520b8;
        case 0x20520bc:
          pcVar12 = &UNK_001ef000;
        case 0x20520c0:
          pcVar12 = (char *)((long)pcVar12 + 0xf60);
        case 0x20520c4:
          goto switchD_02051e0c_caseD_20520c4;
        case 0x20520c8:
          goto switchD_02051e0c_caseD_20520c8;
        case 0x20520cc:
          goto switchD_02051e0c_caseD_20520cc;
        case 0x20520d0:
          goto switchD_02051e0c_caseD_20520d0;
        case 0x20520d8:
          goto switchD_02051e0c_caseD_20520d8;
        case 0x20520dc:
          goto switchD_02051e0c_caseD_20520dc;
        case 0x20520e0:
          goto switchD_02051e0c_caseD_20520e0;
        case 0x20520e4:
          goto switchD_02051e0c_caseD_20520e4;
        case 0x20520ec:
          pcVar12 = &UNK_00e96000;
        case 0x20520f0:
          pcVar12 = (char *)((long)pcVar12 + 0x2c2);
switchD_02051e0c_caseD_20520f4:
          ppppuVar13 = (undefined8 ****)&DAT_00000006;
switchD_02051e0c_caseD_20520f8:
          goto switchD_02051e0c_caseD_20520c8;
        case 0x20520f4:
          goto switchD_02051e0c_caseD_20520f4;
        case 0x20520f8:
          goto switchD_02051e0c_caseD_20520f8;
        case 0x20520fc:
                    /* catch() { ... } // from try @ 02051fd4 with catch @ 020520fc */
        case 0x2052100:
                    /* catch() { ... } // from try @ 02051928 with catch @ 02052100
                       catch() { ... } // from try @ 020519f4 with catch @ 02052100
                       catch() { ... } // from try @ 02051ca8 with catch @ 02052100
                       catch() { ... } // from try @ 0205202c with catch @ 02052100
                       catch() { ... } // from try @ 020520e0 with catch @ 02052100 */
          ppppuVar18 = ppppuVar7;
switchD_02051e0c_caseD_2052104:
                    /* try { // try from 02052104 to 0205210b has its CatchHandler @ 02052110 */
          ppppuVar7 = &pppuStack_128;
switchD_02051e0c_caseD_2052108:
          _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(ppppuVar7);
          break;
        case 0x2052104:
          goto switchD_02051e0c_caseD_2052104;
        case 0x2052108:
          goto switchD_02051e0c_caseD_2052108;
        case 0x2052114:
                    /* catch() { ... } // from try @ 020518fc with catch @ 02052114
                       catch() { ... } // from try @ 020519b0 with catch @ 02052114
                       catch() { ... } // from try @ 02051c64 with catch @ 02052114
                       catch() { ... } // from try @ 02052034 with catch @ 02052114 */
          ppppuVar18 = ppppuVar7;
          break;
        case 0x2052120:
          goto switchD_02051e0c_caseD_2052120;
        case 0x2052124:
          goto switchD_02051e0c_caseD_2052124;
        case 0x205212c:
          goto switchD_02051e0c_caseD_205212c;
        case 0x2052130:
          goto switchD_02051e0c_caseD_2052130;
        case 0x205213c:
        case 0x2052140:
          goto switchD_02051e0c_caseD_2052140;
        case 0x2052148:
          goto switchD_02051e0c_caseD_2052148;
        case 0x205214c:
          goto switchD_02051e0c_caseD_205214c;
        case 0x2052154:
          goto switchD_02051e0c_caseD_2052154;
        case 0x2052158:
          goto switchD_02051e0c_caseD_2052158;
        case 0x205215c:
          goto switchD_02051e0c_caseD_205215c;
        case 0x2052168:
          goto switchD_02051e0c_caseD_2052168;
        case 0x2052174:
          goto switchD_02051e0c_caseD_2052174;
        case 0x2052178:
          goto switchD_02051e0c_caseD_2052178;
        case 0x205217c:
          goto switchD_02051e0c_caseD_205217c;
        case 0x20521dc:
          local_50 = ppppuVar18;
          ppppuVar7 = (undefined8 ****)jni::wrapper::jnienv::JNIEnv::get_string(pppuVar4);
          if ((char)local_f8 == '\x0f') {
            pppuStack_128 = pppuStack_e0;
            local_130 = pppuStack_e8;
            if (local_f0 != (undefined8 ****)0x0) {
              pppuStack_48 = local_f0;
              pppuStack_38 = pppuStack_e0;
              local_40 = pppuStack_e8;
              ppppuVar8 = (undefined8 ****)
                          jni::wrapper::strings::java_str::
                          _<impl_core::convert::From<jni::wrapper::strings::java_str::JavaStr>for_alloc::string::String>
                          ::from(ppppuVar8,&pppuStack_48);
              return ppppuVar8;
            }
          }
          else {
            ppppuVar7 = (undefined8 ****)
                        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_f8);
          }
          goto LAB_020522b0;
        }
        ppppuVar7 = (undefined8 ****)pppuVar4;
        if (ppppuVar8 != (undefined8 ****)0x0) {
switchD_02051e0c_caseD_2052120:
          ppppuVar9 = ppppuVar8;
switchD_02051e0c_caseD_2052124:
          __rustc::__rust_dealloc(ppppuVar7,ppppuVar9,1);
        }
switchD_02051e0c_caseD_205212c:
        ppppuVar7 = ppppuVar18;
switchD_02051e0c_caseD_2052130:
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(ppppuVar7);
      case 0x2051be4:
switchD_0205198c_caseD_4:
        pcVar12 = &UNK_00e96000;
switchD_0205198c_caseD_22:
        pcVar12 = (char *)((long)pcVar12 + 0x2ba);
switchD_0205198c_caseD_11:
        ppppuVar13 = (undefined8 ****)0x3;
switchD_0205198c_caseD_b8:
        goto switchD_0205198c_caseD_1;
      case 0x2051be8:
        goto switchD_0205198c_caseD_22;
      case 0x2051bf8:
        goto switchD_0205198c_caseD_27;
      case 0x2051c04:
        goto switchD_0205198c_caseD_20;
      case 0x2051c08:
        goto switchD_0205198c_caseD_10;
      case 0x2051c10:
        goto switchD_0205198c_caseD_21;
      case 0x2051c18:
        goto switchD_0205198c_caseD_35;
      case 0x2051c20:
        goto switchD_0205198c_caseD_25;
      case 0x2051c30:
        goto switchD_0205198c_caseD_23;
      case 0x2051c38:
switchD_0205198c_caseD_6:
        pcVar12 = &UNK_001ef000;
      case 0x2051c3c:
switchD_0205198c_caseD_24:
        pcVar12 = (char *)((long)pcVar12 + 0xf60);
        goto switchD_0205198c_caseD_38;
      case 0x2051c48:
        goto switchD_0205198c_caseD_1d;
      case 0x2051c50:
        goto switchD_0205198c_caseD_96;
      case 0x2051c58:
        goto switchD_0205198c_caseD_34;
      case 0x2051c64:
        goto switchD_0205198c_caseD_cd;
      case 0x2051c70:
        goto switchD_0205198c_caseD_1b;
      case 0x2051c78:
        goto switchD_0205198c_caseD_3d;
      case 0x2051c80:
        goto switchD_0205198c_caseD_19;
      case 0x2051c88:
        goto switchD_0205198c_caseD_46;
      case 0x2051c8c:
        goto switchD_0205198c_caseD_1a;
      case 0x2051c98:
switchD_0205198c_caseD_8:
        pcVar12 = &UNK_00e96000;
switchD_02051a8c_caseD_2051c9c:
        pcVar12 = (char *)((long)pcVar12 + 0x2c2);
      case 0x2051ca0:
switchD_0205198c_caseD_4f:
        ppppuVar13 = (undefined8 ****)&DAT_00000006;
switchD_0205198c_caseD_44:
        goto switchD_0205198c_caseD_1;
      case 0x2051ca8:
        goto switchD_02051a8c_caseD_2051ca8;
      case 0x2051cb8:
switchD_02051bd8_caseD_2051cb8:
        pcVar12 = (char *)((long)pcVar12 + 0x2ba);
switchD_0205198c_caseD_1c:
        ppppuVar13 = (undefined8 ****)0x3;
switchD_0205198c_caseD_43:
        break;
      case 0x2051cc4:
switchD_02051a8c_caseD_2051cc4:
        pcVar12 = "UpTeZetaddarsimldot;LscrRounxotinatuLlefinodopusaiff";
switchD_0205198c_caseD_52:
        pcVar12 = (char *)((long)pcVar12 + 0xd0);
      case 0x2051ccc:
switchD_0205198c_caseD_47:
        goto switchD_02051a8c_caseD_2051d10;
      case 0x2051cd0:
switchD_02051a8c_caseD_2051cd0:
        pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
switchD_0205198c_caseD_4a:
        pcVar12 = (char *)((long)pcVar12 + 0x750);
switchD_0205198c_caseD_3f:
        goto switchD_02051a8c_caseD_2051d10;
      case 0x2051cd4:
        goto switchD_0205198c_caseD_4a;
      case 0x2051cd8:
        goto switchD_0205198c_caseD_3f;
      case 0x2051ce0:
switchD_02051bd8_caseD_2051ce0:
        pcVar12 = (char *)((long)pcVar12 + 0x2b5);
switchD_02051a8c_caseD_2051ce4:
        ppppuVar13 = (undefined8 ****)&DAT_00000005;
      case 0x2051ce8:
switchD_0205198c_caseD_3a:
        break;
      case 0x2051cec:
switchD_02051a8c_caseD_2051cec:
        pcVar12 = &UNK_00e96000;
switchD_02051a8c_caseD_2051cf0:
        pcVar12 = (char *)((long)pcVar12 + 0x2bd);
switchD_0205198c_caseD_be:
        ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_0205198c_caseD_50:
        break;
      case 0x2051cf0:
        goto switchD_02051a8c_caseD_2051cf0;
      case 0x2051cf8:
        goto switchD_0205198c_caseD_50;
      case 0x2051cfc:
switchD_0205198c_caseD_45:
        pcVar12 = &UNK_001ef000;
      case 0x2051d00:
        pcVar12 = (char *)((long)pcVar12 + 0xb84);
switchD_02051a8c_caseD_2051d04:
        goto switchD_02051a8c_caseD_2051d10;
      case 0x2051d0c:
        goto switchD_02051a8c_caseD_2051d0c;
      case 0x2051d10:
        goto switchD_02051a8c_caseD_2051d10;
      case 0x2051d18:
        goto switchD_02051a8c_caseD_2051d18;
      case 0x2051d1c:
        goto switchD_02051bd8_caseD_2051d1c;
      case 0x2051d20:
        goto switchD_02051a8c_caseD_2051d20;
      case 0x2051d28:
        goto switchD_02051a8c_caseD_2051d28;
      case 0x2051d2c:
        goto switchD_02051a8c_caseD_2051d2c;
      case 0x2051d34:
        goto switchD_02051a8c_caseD_2051d34;
      case 0x2051d38:
switchD_02051a8c_caseD_2051d38:
        pcVar12 = &UNK_00e96000;
switchD_02051a8c_caseD_2051d3c:
        pcVar12 = (char *)((long)pcVar12 + 0x2c2);
switchD_02051a8c_caseD_2051d40:
        ppppuVar13 = (undefined8 ****)&DAT_00000006;
switchD_02051a8c_caseD_2051d44:
        break;
      case 0x2051d44:
        goto switchD_02051a8c_caseD_2051d44;
      case 0x2051d48:
        goto switchD_02051a8c_caseD_2051d48;
      case 0x2051d4c:
        goto switchD_02051a8c_caseD_2051d4c;
      case 0x2051d50:
        goto switchD_02051a8c_caseD_2051d50;
      case 0x2051d54:
        goto switchD_02051a8c_caseD_2051d54;
      case 0x2051d58:
        goto switchD_02051a8c_caseD_2051d58;
      case 0x2051d5c:
        goto switchD_0205198c_caseD_c5;
      case 0x2051d60:
        goto switchD_02051a8c_caseD_2051d60;
      case 0x2051d64:
        goto switchD_02051a8c_caseD_2051d64;
      case 0x2051d70:
        goto switchD_02051a8c_caseD_2051d70;
      case 0x2051d74:
        goto switchD_02051a8c_caseD_2051d74;
      case 0x2051d7c:
        goto switchD_02051a8c_caseD_2051d7c;
      case 0x2051d80:
        goto switchD_02051a8c_caseD_2051d80;
      case 0x2051d84:
        goto switchD_02051a8c_caseD_2051d84;
      case 0x2051d90:
        goto switchD_02051bd8_caseD_2051d90;
      case 0x2051d94:
        goto switchD_02051a8c_caseD_2051d94;
      case 0x2051d9c:
        goto switchD_02051bd8_caseD_2051d9c;
      case 0x2051da4:
        goto switchD_02051a8c_caseD_2051da4;
      case 0x2051da8:
        goto switchD_02051bd8_caseD_2051da8;
      case 0x2051dac:
        goto switchD_02051a8c_caseD_2051dac;
      case 0x2051db4:
        goto switchD_02051bd8_caseD_2051db4;
      case 0x2051db8:
        goto switchD_02051bd8_caseD_2051db8;
      case 0x2051dc0:
        goto switchD_02051a8c_caseD_2051dc0;
      case 0x2051dc4:
        goto switchD_02051bd8_caseD_2051dc4;
      case 0x2051dcc:
        goto switchD_02051a8c_caseD_2051dcc;
      case 0x2051dd0:
        goto switchD_02051bd8_caseD_2051dd0;
      case 0x2051ddc:
        goto switchD_02051a8c_caseD_2051ddc;
      case 0x2051de8:
        goto switchD_02051a8c_caseD_2051de8;
      case 0x2051df4:
        goto switchD_02051a8c_caseD_2051df4;
      case 0x2051e10:
        goto switchD_02051bd8_caseD_2051e10;
      case 0x2051e14:
        goto switchD_02051bd8_caseD_2051e14;
      case 0x2051e1c:
        goto switchD_02051bd8_caseD_2051e1c;
      case 0x2051e20:
        goto switchD_02051bd8_caseD_2051e20;
      case 0x2051e30:
        goto switchD_02051bd8_caseD_2051e30;
      case 0x2051e34:
        goto switchD_02051bd8_caseD_2051e34;
      case 0x2051e3c:
        goto switchD_02051bd8_caseD_2051e3c;
      case 0x2051e44:
        goto switchD_02051bd8_caseD_2051e44;
      case 0x2051e48:
        goto switchD_02051bd8_caseD_2051e48;
      case 0x2051e50:
        goto switchD_02051bd8_caseD_2051e50;
      case 0x2051e54:
        goto switchD_02051bd8_caseD_2051e54;
      case 0x2051e58:
        goto switchD_02051bd8_caseD_2051e58;
      case 0x2051e5c:
        goto switchD_02051a8c_caseD_2051e5c;
      case 0x2051e64:
        goto switchD_02051bd8_caseD_2051e64;
      case 0x2051e6c:
        goto switchD_02051bd8_caseD_2051e6c;
      case 0x2051e70:
        goto switchD_02051bd8_caseD_2051e70;
      case 0x2051e74:
        goto switchD_02051bd8_caseD_2051e74;
      case 0x2051e78:
        goto switchD_02051bd8_caseD_2051e78;
      case 0x2051e7c:
        goto switchD_02051bd8_caseD_2051e7c;
      case 0x2051e80:
        goto switchD_02051bd8_caseD_2051e80;
      case 0x2051e84:
        goto switchD_02051bd8_caseD_2051e84;
      case 0x2051e88:
        goto switchD_02051bd8_caseD_2051e88;
      case 0x2051e8c:
        goto switchD_02051bd8_caseD_2051e8c;
      case 0x2051e90:
        goto switchD_02051bd8_caseD_2051e90;
      case 0x2051e94:
        pcVar12 = "UpTeZetaddarsimldot;LscrRounxotinatuLlefinodopusaiff";
      case 0x2051e98:
switchD_02051bd8_caseD_2051e98:
        pcVar12 = (char *)((long)pcVar12 + 0xd0);
switchD_02051bd8_caseD_2051e9c:
        goto switchD_02051bd8_caseD_2051ee0;
      case 0x2051e9c:
        goto switchD_02051bd8_caseD_2051e9c;
      case 0x2051ea0:
        pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
      case 0x2051ea4:
switchD_02051bd8_caseD_2051ea4:
        pcVar12 = (char *)((long)pcVar12 + 0x750);
switchD_02051bd8_caseD_2051ea8:
switchD_02051bd8_caseD_2051ee0:
        ppppuVar13 = (undefined8 ****)&DAT_00000004;
switchD_02051bd8_caseD_2051ee4:
        ppppuVar14 = (undefined8 ****)&DAT_00e962af;
switchD_02051bd8_caseD_2051eec:
        pbVar15 = &DAT_00000006;
switchD_02051bd8_caseD_2051ef0:
        local_f0 = (undefined8 ****)((ulong)local_f0 & 0xffffffffffffff00);
        pppuStack_e8 = ppppuVar14;
        pppuStack_e0 = (undefined8 ***)pbVar15;
switchD_02051bd8_caseD_2051ef8:
        local_d8 = (undefined8 ***)pcVar12;
        local_d0 = ppppuVar13;
switchD_02051bd8_caseD_2051efc:
        ppppuVar7 = (undefined8 ****)&local_f0;
switchD_02051e0c_caseD_2051f00:
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_02051e0c_caseD_2051f04:
        goto switchD_0205198c_caseD_cd;
      case 0x2051ea8:
        goto switchD_02051bd8_caseD_2051ea8;
      case 0x2051eac:
        goto switchD_02051bd8_caseD_2051eac;
      case 0x2051eb0:
        goto switchD_02051bd8_caseD_2051eb0;
      case 0x2051eb8:
        goto switchD_02051bd8_caseD_2051eb8;
      case 0x2051ebc:
        goto switchD_02051bd8_caseD_2051ebc;
      case 0x2051ec0:
        goto switchD_02051bd8_caseD_2051ec0;
      case 0x2051ec4:
        goto switchD_02051bd8_caseD_2051ec4;
      case 0x2051ec8:
        goto switchD_02051bd8_caseD_2051ec8;
      case 0x2051ecc:
        goto switchD_02051bd8_caseD_2051ecc;
      case 0x2051ed0:
        goto switchD_02051bd8_caseD_2051ed0;
      case 0x2051ed4:
        goto switchD_02051bd8_caseD_2051ed4;
      case 0x2051ed8:
        pcVar12 = &UNK_001ef000;
        goto switchD_02051e0c_caseD_2051edc;
      case 0x2051ee0:
        goto switchD_02051bd8_caseD_2051ee0;
      case 0x2051ee4:
        goto switchD_02051bd8_caseD_2051ee4;
      case 0x2051eec:
        goto switchD_02051bd8_caseD_2051eec;
      case 0x2051ef0:
        goto switchD_02051bd8_caseD_2051ef0;
      case 0x2051ef8:
        goto switchD_02051bd8_caseD_2051ef8;
      case 0x2051efc:
        goto switchD_02051bd8_caseD_2051efc;
      case 0x2051f08:
        goto switchD_02051bd8_caseD_2051f08;
      case 0x2051f0c:
        goto switchD_02051bd8_caseD_2051f0c;
      case 0x2051f14:
        goto switchD_02051bd8_caseD_2051f14;
      case 0x2051f18:
        goto switchD_02051bd8_caseD_2051f18;
      case 0x2051f20:
        goto switchD_02051bd8_caseD_2051f20;
      case 0x2051f24:
        goto switchD_02051bd8_caseD_2051f24;
      case 0x2051f28:
        goto switchD_02051bd8_caseD_2051f28;
      case 0x2051f34:
        goto switchD_02051bd8_caseD_2051f34;
      case 0x2051f40:
        goto switchD_02051bd8_caseD_2051f40;
      case 0x2051f44:
        goto switchD_02051bd8_caseD_2051f44;
      case 0x2051f48:
        goto switchD_02051bd8_caseD_2051f48;
      case 0x2051fa8:
        goto switchD_02051bd8_caseD_2051fa8;
      }
      goto switchD_02051a8c_caseD_2051d14;
    case 0x2051a98:
      goto switchD_02051a8c_caseD_2051a98;
    case 0x2051a9c:
      goto switchD_0205198c_caseD_f5;
    case 0x2051aac:
      goto switchD_0205198c_caseD_d2;
    case 0x2051ab8:
      goto switchD_02051a8c_caseD_2051ab8;
    case 0x2051abc:
      goto switchD_02051a8c_caseD_2051abc;
    case 0x2051ac4:
      goto switchD_0205198c_caseD_90;
    case 0x2051ad4:
      goto switchD_0205198c_caseD_8a;
    case 0x2051ae4:
      goto switchD_02051a8c_caseD_2051ae4;
    case 0x2051aec:
      goto switchD_0205198c_caseD_79;
    case 0x2051af0:
      goto switchD_02051a8c_caseD_2051af0;
    case 0x2051afc:
      goto switchD_0205198c_caseD_6e;
    case 0x2051b04:
      goto switchD_0205198c_caseD_5d;
    case 0x2051b0c:
      goto switchD_0205198c_caseD_73;
    case 0x2051b18:
      goto switchD_0205198c_caseD_62;
    case 0x2051b24:
      goto switchD_0205198c_caseD_6d;
    case 0x2051b2c:
      goto switchD_02051a8c_caseD_2051b2c;
    case 0x2051b34:
      goto switchD_0205198c_caseD_71;
    case 0x2051b3c:
      goto switchD_02051a8c_caseD_2051b3c;
    case 0x2051b40:
      goto switchD_02051a8c_caseD_2051b40;
    case 0x2051b4c:
      goto switchD_02051a8c_caseD_2051b4c;
    case 0x2051b54:
      goto switchD_02051a8c_caseD_2051b54;
    case 0x2051b5c:
      goto switchD_0205198c_caseD_6b;
    case 0x2051b6c:
      goto switchD_0205198c_caseD_68;
    case 0x2051b78:
      goto switchD_0205198c_caseD_60;
    case 0x2051b80:
      goto switchD_0205198c_caseD_ab;
    case 0x2051b84:
      goto switchD_0205198c_caseD_5b;
    case 0x2051b88:
      goto switchD_02051a8c_caseD_2051b88;
    case 0x2051b8c:
      goto switchD_02051a8c_caseD_2051b8c;
    case 0x2051b94:
      goto switchD_02051a8c_caseD_2051b94;
    case 0x2051b9c:
      goto switchD_0205198c_caseD_66;
    case 0x2051ba0:
      goto switchD_02051a8c_caseD_2051ba0;
    case 0x2051ba4:
      goto switchD_02051a8c_caseD_2051ba4;
    case 0x2051bac:
      goto switchD_02051a8c_caseD_2051bac;
    case 0x2051bb0:
      goto switchD_02051a8c_caseD_2051bb0;
    case 0x2051bb4:
      goto switchD_0205198c_caseD_e;
    case 0x2051bc0:
      goto switchD_02051a8c_caseD_2051bc0;
    case 0x2051bc4:
      goto switchD_0205198c_caseD_13;
    case 0x2051bc8:
      goto switchD_0205198c_caseD_b1;
    case 0x2051bcc:
      goto switchD_02051a8c_caseD_2051bcc;
    case 0x2051bd0:
      goto switchD_0205198c_caseD_c;
    case 0x2051bd4:
      goto switchD_0205198c_caseD_ba;
    case 0x2051bdc:
      goto switchD_0205198c_caseD_d;
    case 0x2051be0:
      goto switchD_02051a8c_caseD_2051be0;
    case 0x2051be8:
      goto switchD_0205198c_caseD_22;
    case 0x2051bec:
      goto switchD_0205198c_caseD_11;
    case 0x2051bf8:
      goto switchD_0205198c_caseD_27;
    case 0x2051bfc:
      goto switchD_0205198c_caseD_f;
    case 0x2051c00:
switchD_0205198c_caseD_2:
      pcVar12 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
    case 0x2051c04:
      goto switchD_0205198c_caseD_20;
    case 0x2051c08:
      goto switchD_0205198c_caseD_10;
    case 0x2051c0c:
switchD_0205198c_caseD_3:
      pcVar12 = &UNK_00e96000;
    case 0x2051c10:
      goto switchD_0205198c_caseD_21;
    case 0x2051c14:
      goto switchD_0205198c_caseD_b;
    case 0x2051c18:
      goto switchD_0205198c_caseD_35;
    case 0x2051c24:
      goto switchD_0205198c_caseD_39;
    case 0x2051c28:
      goto switchD_0205198c_caseD_97;
    case 0x2051c30:
      goto switchD_0205198c_caseD_23;
    case 0x2051c34:
      goto switchD_0205198c_caseD_a4;
    case 0x2051c38:
      goto switchD_0205198c_caseD_6;
    case 0x2051c44:
      goto switchD_0205198c_caseD_1;
    case 0x2051c48:
      goto switchD_0205198c_caseD_1d;
    case 0x2051c50:
      goto switchD_0205198c_caseD_96;
    case 0x2051c58:
      goto switchD_0205198c_caseD_34;
    case 0x2051c5c:
      goto switchD_0205198c_caseD_9e;
    case 0x2051c60:
      goto switchD_0205198c_caseD_17;
    case 0x2051c68:
      goto switchD_02051a8c_caseD_2051c68;
    case 0x2051c6c:
      goto switchD_0205198c_caseD_26;
    case 0x2051c74:
      goto switchD_0205198c_caseD_4c;
    case 0x2051c78:
      goto switchD_0205198c_caseD_3d;
    case 0x2051c80:
      goto switchD_0205198c_caseD_19;
    case 0x2051c84:
      goto switchD_0205198c_caseD_51;
    case 0x2051c90:
      goto switchD_02051a8c_caseD_2051c90;
    case 0x2051c9c:
      goto switchD_02051a8c_caseD_2051c9c;
    case 0x2051ca8:
      goto switchD_02051a8c_caseD_2051ca8;
    case 0x2051cb4:
      pcVar12 = &UNK_00e96000;
      goto switchD_02051bd8_caseD_2051cb8;
    case 0x2051cc4:
      goto switchD_02051a8c_caseD_2051cc4;
    case 0x2051cc8:
      goto switchD_0205198c_caseD_52;
    case 0x2051cd0:
      goto switchD_02051a8c_caseD_2051cd0;
    case 0x2051cd4:
      goto switchD_0205198c_caseD_4a;
    case 0x2051cdc:
switchD_0205198c_caseD_9b:
      pcVar12 = &UNK_00e96000;
      goto switchD_02051bd8_caseD_2051ce0;
    case 0x2051ce4:
      goto switchD_02051a8c_caseD_2051ce4;
    case 0x2051ce8:
      goto switchD_0205198c_caseD_3a;
    case 0x2051cec:
      goto switchD_02051a8c_caseD_2051cec;
    case 0x2051cf0:
      goto switchD_02051a8c_caseD_2051cf0;
    case 0x2051cf8:
      goto switchD_0205198c_caseD_50;
    case 0x2051cfc:
      goto switchD_0205198c_caseD_45;
    case 0x2051d04:
      goto switchD_02051a8c_caseD_2051d04;
    case 0x2051d08:
      pcVar12 = &UNK_001ef000;
    case 0x2051d0c:
switchD_02051a8c_caseD_2051d0c:
      pcVar12 = (char *)((long)pcVar12 + 0xf60);
switchD_02051a8c_caseD_2051d10:
      ppppuVar13 = (undefined8 ****)&DAT_00000004;
switchD_02051a8c_caseD_2051d14:
      ppppuVar14 = (undefined8 ****)&UNK_00e96000;
switchD_02051a8c_caseD_2051d18:
      ppppuVar14 = (undefined8 ****)((long)ppppuVar14 + 0x2af);
switchD_02051bd8_caseD_2051d1c:
      pbVar15 = &DAT_00000006;
switchD_02051a8c_caseD_2051d20:
      local_70 = (undefined8 ****)((ulong)local_70 & 0xffffffffffffff00);
switchD_02051a8c_caseD_2051d24:
      pppuStack_68 = ppppuVar14;
      local_60 = (undefined8 ***)pbVar15;
switchD_02051a8c_caseD_2051d28:
      local_58 = (undefined8 ***)pcVar12;
      local_50 = ppppuVar13;
switchD_02051a8c_caseD_2051d2c:
      ppppuVar7 = (undefined8 ****)&local_70;
switchD_02051a8c_caseD_2051d30:
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_02051a8c_caseD_2051d34:
      break;
    case 0x2051d10:
      goto switchD_02051a8c_caseD_2051d10;
    case 0x2051d14:
      goto switchD_02051a8c_caseD_2051d14;
    case 0x2051d18:
      goto switchD_02051a8c_caseD_2051d18;
    case 0x2051d20:
      goto switchD_02051a8c_caseD_2051d20;
    case 0x2051d24:
      goto switchD_02051a8c_caseD_2051d24;
    case 0x2051d28:
      goto switchD_02051a8c_caseD_2051d28;
    case 0x2051d2c:
      goto switchD_02051a8c_caseD_2051d2c;
    case 0x2051d30:
      goto switchD_02051a8c_caseD_2051d30;
    case 0x2051d34:
      goto switchD_02051a8c_caseD_2051d34;
    case 0x2051d38:
      goto switchD_02051a8c_caseD_2051d38;
    case 0x2051d3c:
      goto switchD_02051a8c_caseD_2051d3c;
    case 0x2051d40:
      goto switchD_02051a8c_caseD_2051d40;
    case 0x2051d44:
      goto switchD_02051a8c_caseD_2051d44;
    case 0x2051d48:
      goto switchD_02051a8c_caseD_2051d48;
    case 0x2051d4c:
      goto switchD_02051a8c_caseD_2051d4c;
    case 0x2051d50:
      goto switchD_02051a8c_caseD_2051d50;
    case 0x2051d54:
      goto switchD_02051a8c_caseD_2051d54;
    case 0x2051d58:
      goto switchD_02051a8c_caseD_2051d58;
    case 0x2051d5c:
      goto switchD_0205198c_caseD_c5;
    case 0x2051d60:
      goto switchD_02051a8c_caseD_2051d60;
    case 0x2051d64:
      goto switchD_02051a8c_caseD_2051d64;
    case 0x2051d6c:
      goto switchD_02051a8c_caseD_2051d6c;
    case 0x2051d70:
      goto switchD_02051a8c_caseD_2051d70;
    case 0x2051d74:
      goto switchD_02051a8c_caseD_2051d74;
    case 0x2051d78:
      goto switchD_02051a8c_caseD_2051d78;
    case 0x2051d7c:
      goto switchD_02051a8c_caseD_2051d7c;
    case 0x2051d80:
      goto switchD_02051a8c_caseD_2051d80;
    case 0x2051d84:
      goto switchD_02051a8c_caseD_2051d84;
    case 0x2051d88:
      goto switchD_02051a8c_caseD_2051d88;
    case 0x2051d8c:
      goto switchD_02051a8c_caseD_2051d8c;
    case 0x2051d94:
      goto switchD_02051a8c_caseD_2051d94;
    case 0x2051d98:
      goto switchD_02051a8c_caseD_2051d98;
    case 0x2051da0:
      goto switchD_02051a8c_caseD_2051da0;
    case 0x2051da4:
      goto switchD_02051a8c_caseD_2051da4;
    case 0x2051dac:
      goto switchD_02051a8c_caseD_2051dac;
    case 0x2051db0:
      goto switchD_02051a8c_caseD_2051db0;
    case 0x2051dbc:
      goto switchD_02051a8c_caseD_2051dbc;
    case 0x2051dc0:
      goto switchD_02051a8c_caseD_2051dc0;
    case 0x2051dc8:
      goto switchD_02051a8c_caseD_2051dc8;
    case 0x2051dcc:
      goto switchD_02051a8c_caseD_2051dcc;
    case 0x2051dd4:
      goto switchD_02051a8c_caseD_2051dd4;
    case 0x2051dd8:
      goto switchD_02051a8c_caseD_2051dd8;
    case 0x2051ddc:
      goto switchD_02051a8c_caseD_2051ddc;
    case 0x2051de8:
      goto switchD_02051a8c_caseD_2051de8;
    case 0x2051df4:
      goto switchD_02051a8c_caseD_2051df4;
    case 0x2051df8:
      goto switchD_02051a8c_caseD_2051df8;
    case 0x2051dfc:
      goto switchD_02051a8c_caseD_2051dfc;
    case 0x2051e5c:
      goto switchD_02051a8c_caseD_2051e5c;
    }
    goto switchD_0205198c_caseD_cd;
  case (undefined8 ****)0x1:
  case (undefined8 ****)0x95:
  case (undefined8 ****)0xa2:
    break;
  case (undefined8 ****)0x2:
    goto switchD_0205198c_caseD_2;
  case (undefined8 ****)0x3:
  case (undefined8 ****)0xa6:
  case (undefined8 ****)0xb7:
    goto switchD_0205198c_caseD_3;
  case (undefined8 ****)0x4:
  case (undefined8 ****)0xb4:
    goto switchD_0205198c_caseD_4;
  case (undefined8 ****)0x5:
  case (undefined8 ****)0xc9:
    pcVar12 = &UNK_001ef000;
  case (undefined8 ****)0x23:
  case (undefined8 ****)0x37:
switchD_0205198c_caseD_23:
    pcVar12 = (char *)((long)pcVar12 + 0xb84);
switchD_0205198c_caseD_a4:
switchD_0205198c_caseD_38:
    ppppuVar13 = (undefined8 ****)&DAT_00000004;
    break;
  case (undefined8 ****)0x6:
  case (undefined8 ****)0x12:
  case (undefined8 ****)0x18:
  case (undefined8 ****)0x9c:
  case (undefined8 ****)0xae:
  case (undefined8 ****)0xca:
    goto switchD_0205198c_caseD_6;
  case (undefined8 ****)0x7:
    pcVar12 = &UNK_00e96000;
  case (undefined8 ****)0x25:
  case (undefined8 ****)0xd0:
switchD_0205198c_caseD_25:
    pcVar12 = (char *)((long)pcVar12 + 0x2bd);
switchD_0205198c_caseD_39:
    ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_0205198c_caseD_97:
    break;
  case (undefined8 ****)0x8:
  case (undefined8 ****)0x15:
  case (undefined8 ****)0x40:
    goto switchD_0205198c_caseD_8;
  case (undefined8 ****)0x9:
    pcVar12 = "UpTeZetaddarsimldot;LscrRounxotinatuLlefinodopusaiff";
  case (undefined8 ****)0x27:
  case (undefined8 ****)0x36:
  case (undefined8 ****)0x48:
switchD_0205198c_caseD_27:
    pcVar12 = (char *)((long)pcVar12 + 0xd0);
switchD_0205198c_caseD_f:
    goto switchD_0205198c_caseD_38;
  case (undefined8 ****)0xb:
    goto switchD_0205198c_caseD_b;
  case (undefined8 ****)0xc:
    goto switchD_0205198c_caseD_c;
  case (undefined8 ****)0xd:
    goto switchD_0205198c_caseD_d;
  case (undefined8 ****)0xe:
    goto switchD_0205198c_caseD_e;
  case (undefined8 ****)0xf:
  case (undefined8 ****)0xa1:
  case (undefined8 ****)0xb6:
    goto switchD_0205198c_caseD_f;
  case (undefined8 ****)0x10:
  case (undefined8 ****)0x3b:
    goto switchD_0205198c_caseD_10;
  case (undefined8 ****)0x11:
    goto switchD_0205198c_caseD_11;
  case (undefined8 ****)0x13:
  case (undefined8 ****)0xb5:
    goto switchD_0205198c_caseD_13;
  case (undefined8 ****)0x16:
    goto switchD_0205198c_caseD_16;
  case (undefined8 ****)0x17:
  case (undefined8 ****)0x9a:
    goto switchD_0205198c_caseD_17;
  case (undefined8 ****)0x19:
  case (undefined8 ****)0xa5:
    goto switchD_0205198c_caseD_19;
  case (undefined8 ****)0x1a:
    goto switchD_0205198c_caseD_1a;
  case (undefined8 ****)0x1b:
  case (undefined8 ****)0x98:
  case (undefined8 ****)0xc8:
    goto switchD_0205198c_caseD_1b;
  case (undefined8 ****)0x1c:
  case (undefined8 ****)0x4e:
  case (undefined8 ****)0xc0:
    goto switchD_0205198c_caseD_1c;
  case (undefined8 ****)0x1d:
  case (undefined8 ****)0x1f:
  case (undefined8 ****)0xb9:
  case (undefined8 ****)0xce:
    goto switchD_0205198c_caseD_1d;
  case (undefined8 ****)0x20:
    goto switchD_0205198c_caseD_20;
  case (undefined8 ****)0x21:
  case (undefined8 ****)0xcb:
    goto switchD_0205198c_caseD_21;
  case (undefined8 ****)0x22:
    goto switchD_0205198c_caseD_22;
  case (undefined8 ****)0x24:
    goto switchD_0205198c_caseD_24;
  case (undefined8 ****)0x26:
    goto switchD_0205198c_caseD_26;
  case (undefined8 ****)0x29:
  case (undefined8 ****)0xd4:
    goto switchD_0205198c_caseD_29;
  case (undefined8 ****)0x2a:
    goto switchD_0205198c_caseD_2a;
  case (undefined8 ****)0x2b:
    goto switchD_0205198c_caseD_2b;
  case (undefined8 ****)0x2c:
    goto switchD_0205198c_caseD_2c;
  case (undefined8 ****)0x2d:
    goto switchD_0205198c_caseD_2d;
  case (undefined8 ****)0x2e:
    goto switchD_0205198c_caseD_2e;
  case (undefined8 ****)0x2f:
    goto switchD_0205198c_caseD_2f;
  case (undefined8 ****)0x30:
    goto switchD_0205198c_caseD_30;
  case (undefined8 ****)0x31:
  case (undefined8 ****)0xe1:
    goto switchD_0205198c_caseD_31;
  case (undefined8 ****)0x32:
  case (undefined8 ****)0xd3:
    goto switchD_0205198c_caseD_32;
  case (undefined8 ****)0x34:
  case (undefined8 ****)0xcc:
    goto switchD_0205198c_caseD_34;
  case (undefined8 ****)0x35:
  case (undefined8 ****)0x9f:
  case (undefined8 ****)0xbb:
    goto switchD_0205198c_caseD_35;
  case (undefined8 ****)0x38:
    goto switchD_0205198c_caseD_38;
  case (undefined8 ****)0x39:
  case (undefined8 ****)0xa0:
  case (undefined8 ****)0xb3:
    goto switchD_0205198c_caseD_39;
  case (undefined8 ****)0x3a:
  case (undefined8 ****)0xc3:
    goto switchD_0205198c_caseD_3a;
  case (undefined8 ****)0x3c:
    goto switchD_0205198c_caseD_3c;
  case (undefined8 ****)0x3d:
  case (undefined8 ****)0x41:
    goto switchD_0205198c_caseD_3d;
  case (undefined8 ****)0x3f:
    goto switchD_0205198c_caseD_3f;
  case (undefined8 ****)0x42:
  case (undefined8 ****)0xbf:
    goto switchD_0205198c_caseD_42;
  case (undefined8 ****)0x43:
    goto switchD_0205198c_caseD_43;
  case (undefined8 ****)0x44:
  case (undefined8 ****)0xc6:
    goto switchD_0205198c_caseD_44;
  case (undefined8 ****)0x45:
    goto switchD_0205198c_caseD_45;
  case (undefined8 ****)0x46:
  case (undefined8 ****)0x94:
    goto switchD_0205198c_caseD_46;
  case (undefined8 ****)0x47:
  case (undefined8 ****)0xc4:
    goto switchD_0205198c_caseD_47;
  case (undefined8 ****)0x4a:
    goto switchD_0205198c_caseD_4a;
  case (undefined8 ****)0x4b:
  case (undefined8 ****)0xc1:
    goto switchD_0205198c_caseD_4b;
  case (undefined8 ****)0x4c:
    goto switchD_0205198c_caseD_4c;
  case (undefined8 ****)0x4d:
    goto switchD_0205198c_caseD_4d;
  case (undefined8 ****)0x4f:
  case (undefined8 ****)0xcf:
    goto switchD_0205198c_caseD_4f;
  case (undefined8 ****)0x50:
    goto switchD_0205198c_caseD_50;
  case (undefined8 ****)0x51:
    goto switchD_0205198c_caseD_51;
  case (undefined8 ****)0x52:
    goto switchD_0205198c_caseD_52;
  case (undefined8 ****)0x53:
  case (undefined8 ****)0x64:
    goto switchD_0205198c_caseD_53;
  case (undefined8 ****)0x55:
    goto switchD_0205198c_caseD_55;
  case (undefined8 ****)0x56:
    goto switchD_0205198c_caseD_56;
  case (undefined8 ****)0x57:
    goto switchD_0205198c_caseD_57;
  case (undefined8 ****)0x58:
    goto switchD_0205198c_caseD_58;
  case (undefined8 ****)0x59:
  case (undefined8 ****)0x74:
    goto switchD_0205198c_caseD_59;
  case (undefined8 ****)0x5a:
  case (undefined8 ****)0x7b:
    goto switchD_0205198c_caseD_5a;
  case (undefined8 ****)0x5b:
    goto switchD_0205198c_caseD_5b;
  case (undefined8 ****)0x5c:
  case (undefined8 ****)0x76:
    goto switchD_0205198c_caseD_5c;
  case (undefined8 ****)0x5d:
    goto switchD_0205198c_caseD_5d;
  case (undefined8 ****)0x5e:
    goto switchD_0205198c_caseD_5e;
  case (undefined8 ****)0x60:
  case (undefined8 ****)0x8f:
    goto switchD_0205198c_caseD_60;
  case (undefined8 ****)0x61:
    goto switchD_0205198c_caseD_61;
  case (undefined8 ****)0x62:
  case (undefined8 ****)0x6c:
    goto switchD_0205198c_caseD_62;
  case (undefined8 ****)0x63:
  case (undefined8 ****)0x70:
  case (undefined8 ****)0xdf:
  case (undefined8 ****)0xe7:
  case (undefined8 ****)0xe9:
  case (undefined8 ****)0xea:
  case (undefined8 ****)0xeb:
  case (undefined8 ****)0xed:
  case (undefined8 ****)0xee:
  case (undefined8 ****)0xef:
  case (undefined8 ****)0xf0:
  case (undefined8 ****)0xf3:
  case (undefined8 ****)0xf4:
  case (undefined8 ****)0xf6:
  case (undefined8 ****)0xf7:
  case (undefined8 ****)0xf9:
  case (undefined8 ****)0xfa:
  case (undefined8 ****)0xfb:
    goto switchD_0205198c_caseD_63;
  case (undefined8 ****)0x65:
  case (undefined8 ****)0x6f:
  case (undefined8 ****)0xbc:
    goto switchD_0205198c_caseD_65;
  case (undefined8 ****)0x66:
  case (undefined8 ****)0xb0:
    goto switchD_0205198c_caseD_66;
  case (undefined8 ****)0x67:
    goto switchD_0205198c_caseD_67;
  case (undefined8 ****)0x68:
    goto switchD_0205198c_caseD_68;
  case (undefined8 ****)0x69:
  case (undefined8 ****)0x7d:
  case (undefined8 ****)0x8b:
    goto switchD_0205198c_caseD_69;
  case (undefined8 ****)0x6b:
    goto switchD_0205198c_caseD_6b;
  case (undefined8 ****)0x6d:
    goto switchD_0205198c_caseD_6d;
  case (undefined8 ****)0x6e:
  case (undefined8 ****)0x8d:
    goto switchD_0205198c_caseD_6e;
  case (undefined8 ****)0x71:
  case (undefined8 ****)0x92:
    goto switchD_0205198c_caseD_71;
  case (undefined8 ****)0x72:
  case (undefined8 ****)0xa8:
    goto switchD_0205198c_caseD_72;
  case (undefined8 ****)0x73:
    goto switchD_0205198c_caseD_73;
  case (undefined8 ****)0x77:
  case (undefined8 ****)0xdb:
    goto switchD_0205198c_caseD_77;
  case (undefined8 ****)0x78:
    goto switchD_0205198c_caseD_78;
  case (undefined8 ****)0x79:
  case (undefined8 ****)0x8c:
    goto switchD_0205198c_caseD_79;
  case (undefined8 ****)0x7a:
  case (undefined8 ****)0xa9:
    goto switchD_0205198c_caseD_7a;
  case (undefined8 ****)0x7c:
  case (undefined8 ****)0xad:
    goto switchD_0205198c_caseD_7c;
  case (undefined8 ****)0x80:
    goto switchD_0205198c_caseD_80;
  case (undefined8 ****)0x81:
    goto switchD_0205198c_caseD_81;
  case (undefined8 ****)0x82:
    goto switchD_0205198c_caseD_82;
  case (undefined8 ****)0x83:
  case (undefined8 ****)0xe8:
    goto switchD_0205198c_caseD_83;
  case (undefined8 ****)0x84:
    goto switchD_0205198c_caseD_84;
  case (undefined8 ****)0x85:
    goto switchD_0205198c_caseD_85;
  case (undefined8 ****)0x86:
    goto switchD_0205198c_caseD_86;
  case (undefined8 ****)0x87:
  case (undefined8 ****)0xe2:
  case (undefined8 ****)0xe3:
  case (undefined8 ****)0xf1:
    goto switchD_0205198c_caseD_87;
  case (undefined8 ****)0x89:
    goto switchD_0205198c_caseD_89;
  case (undefined8 ****)0x8a:
    goto switchD_0205198c_caseD_8a;
  case (undefined8 ****)0x8e:
    goto switchD_0205198c_caseD_8e;
  case (undefined8 ****)0x90:
    goto switchD_0205198c_caseD_90;
  case (undefined8 ****)0x91:
    goto switchD_0205198c_caseD_91;
  case (undefined8 ****)0x96:
  case (undefined8 ****)0xa3:
    goto switchD_0205198c_caseD_96;
  case (undefined8 ****)0x97:
    goto switchD_0205198c_caseD_97;
  case (undefined8 ****)0x99:
    goto switchD_0205198c_caseD_99;
  case (undefined8 ****)0x9b:
  case (undefined8 ****)0xc2:
    goto switchD_0205198c_caseD_9b;
  case (undefined8 ****)0x9e:
    goto switchD_0205198c_caseD_9e;
  case (undefined8 ****)0xa4:
    goto switchD_0205198c_caseD_a4;
  case (undefined8 ****)0xaa:
    goto switchD_0205198c_caseD_aa;
  case (undefined8 ****)0xab:
    goto switchD_0205198c_caseD_ab;
  case (undefined8 ****)0xac:
    goto switchD_0205198c_caseD_ac;
  case (undefined8 ****)0xaf:
    goto switchD_0205198c_caseD_af;
  case (undefined8 ****)0xb1:
    goto switchD_0205198c_caseD_b1;
  case (undefined8 ****)0xb8:
    goto switchD_0205198c_caseD_b8;
  case (undefined8 ****)0xba:
    goto switchD_0205198c_caseD_ba;
  case (undefined8 ****)0xbe:
    goto switchD_0205198c_caseD_be;
  case (undefined8 ****)0xc5:
    goto switchD_0205198c_caseD_c5;
  case (undefined8 ****)0xcd:
    goto switchD_0205198c_caseD_cd;
  case (undefined8 ****)0xd2:
  case (undefined8 ****)0xe4:
    goto switchD_0205198c_caseD_d2;
  case (undefined8 ****)0xd5:
    goto switchD_0205198c_caseD_d5;
  case (undefined8 ****)0xd6:
    goto switchD_0205198c_caseD_d6;
  case (undefined8 ****)0xd7:
    goto switchD_0205198c_caseD_d7;
  case (undefined8 ****)0xd8:
    goto switchD_0205198c_caseD_d8;
  case (undefined8 ****)0xd9:
  case (undefined8 ****)0xdc:
    goto switchD_0205198c_caseD_d9;
  case (undefined8 ****)0xda:
    goto switchD_0205198c_caseD_da;
  case (undefined8 ****)0xe5:
    goto switchD_0205198c_caseD_e5;
  case (undefined8 ****)0xe6:
    goto switchD_0205198c_caseD_e6;
  case (undefined8 ****)0xec:
    goto switchD_0205198c_caseD_ec;
  case (undefined8 ****)0xf2:
    goto switchD_0205198c_caseD_f2;
  case (undefined8 ****)0xf5:
    goto switchD_0205198c_caseD_f5;
  case (undefined8 ****)0xf8:
    goto switchD_0205198c_caseD_f8;
  }
switchD_0205198c_caseD_1:
  ppppuVar14 = (undefined8 ****)&UNK_00e96000;
switchD_0205198c_caseD_1d:
  ppppuVar14 = (undefined8 ****)((long)ppppuVar14 + 0x2af);
switchD_0205198c_caseD_3c:
  pbVar15 = &DAT_00000006;
switchD_0205198c_caseD_96:
  local_70 = (undefined8 ****)((ulong)local_70 & 0xffffffffffffff00);
switchD_0205198c_caseD_16:
  pppuStack_68 = ppppuVar14;
  local_60 = (undefined8 ***)pbVar15;
switchD_0205198c_caseD_34:
  local_58 = (undefined8 ***)pcVar12;
  local_50 = ppppuVar13;
switchD_0205198c_caseD_9e:
  ppppuVar7 = (undefined8 ****)&local_70;
switchD_0205198c_caseD_17:
  core::ptr::drop_in_place<jni::wrapper::errors::Error>(ppppuVar7);
switchD_0205198c_caseD_cd:
                    /* try { // try from 02051c64 to 02051c6b has its CatchHandler @ 02052114 */
  ppppuVar7 = &pppuStack_128;
switchD_02051a8c_caseD_2051c68:
  _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(ppppuVar7);
switchD_0205198c_caseD_26:
  if (ppppuVar8 != (undefined8 ****)0x0) {
switchD_0205198c_caseD_1b:
    ppppuVar7 = (undefined8 ****)pppuVar4;
switchD_0205198c_caseD_4c:
    ppppuVar9 = ppppuVar8;
switchD_0205198c_caseD_3d:
switchD_0205198c_caseD_99:
    __rustc::__rust_dealloc(ppppuVar7,ppppuVar9);
  }
switchD_0205198c_caseD_19:
  ppppuVar7 = (undefined8 ****)0x0;
switchD_0205198c_caseD_51:
switchD_0205198c_caseD_46:
switchD_0205198c_caseD_1a:
switchD_02051a8c_caseD_2051c90:
switchD_0205198c_caseD_4b:
  return ppppuVar7;
switchD_0205198c_caseD_21:
  pcVar12 = (char *)((long)pcVar12 + 0x2b5);
switchD_0205198c_caseD_b:
  ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_0205198c_caseD_35:
  goto switchD_0205198c_caseD_1;
switchD_0205198c_caseD_20:
  pcVar12 = (char *)((long)pcVar12 + 0x750);
switchD_0205198c_caseD_10:
  goto switchD_0205198c_caseD_38;
switchD_02051bd8_caseD_2051ec0:
  pcVar12 = (char *)((long)pcVar12 + 0x2bd);
switchD_02051bd8_caseD_2051ec4:
  ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_02051bd8_caseD_2051ec8:
  goto switchD_02051bd8_caseD_2051ee4;
switchD_02051e0c_caseD_2051eb4:
  ppppuVar13 = (undefined8 ****)&DAT_00000005;
switchD_02051bd8_caseD_2051eb8:
  goto switchD_02051bd8_caseD_2051ee4;
switchD_02051bd8_caseD_2051e8c:
  ppppuVar13 = (undefined8 ****)0x3;
switchD_02051bd8_caseD_2051e90:
  goto switchD_02051bd8_caseD_2051ee4;
switchD_02051e0c_caseD_2052054:
switchD_02051e0c_caseD_2052064:
  return ppppuVar7;
switchD_02051e0c_caseD_2052140:
switchD_02051e0c_caseD_2052148:
  ppppuVar8 = ppppuVar7;
switchD_02051e0c_caseD_205214c:
  if (ppppuVar10 == (undefined8 ****)0x0) {
LAB_020522b0:
    *ppppuVar8 = (undefined8 ***)0x8000000000000000;
    return ppppuVar7;
  }
switchD_02051e0c_caseD_2052154:
switchD_02051e0c_caseD_2052158:
switchD_02051e0c_caseD_205215c:
  pcVar12 = (char *)&local_f8;
switchD_02051e0c_caseD_2052168:
  ppppuVar7 = ppppuVar9;
  ppppuVar9 = ppppuVar10;
switchD_02051e0c_caseD_2052174:
switchD_02051e0c_caseD_2052178:
switchD_02051e0c_caseD_205217c:
  jni::wrapper::jnienv::JNIEnv::call_method(pcVar12,ppppuVar7,ppppuVar9);
  uVar11 = (uint)(byte)local_f0;
  if ((char)local_f8 != '\x0f') {
    uVar11 = 10;
  }
  if ((char)local_f8 != '\x0f') {
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_f8);
  }
                    /* WARNING: Could not recover jumptable at 0x020521d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ppppuVar8 = (undefined8 ****)
              (*(code *)(&UNK_020521d4 + (ulong)(&BYTE_00e95b98)[uVar11] * 4))
                        (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
  return ppppuVar8;
}

