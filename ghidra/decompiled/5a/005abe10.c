
/* WARNING: Removing unreachable block (ram,0x005abf9a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ClientServices_SendClientInfo(undefined1 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  char *extraout_ECX;
  char *pcVar8;
  float unaff_ESI;
  int iVar9;
  float10 fVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined1 local_1234 [4096];
  undefined1 local_234 [256];
  undefined1 local_134 [244];
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  char *local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined8 uStack_18;
  
  uVar11 = Crt_chkstk_Probe();
  pcVar8 = (char *)((ulonglong)uVar11 >> 0x20);
  iVar9 = 0;
  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
    if (param_1 == (undefined1 *)0x0) {
      param_1 = &DAT_00882748;
    }
    local_34 = extraout_ECX;
    uVar11 = ClientServices_GetNetConnection();
    uStack_18._0_4_ = (char *)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      uStack_18._4_4_ = (char *)0x1000;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5abe61;
      SStr_CopyCapped();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = &DAT_0085d820;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5abe77;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x5abe8d;
      iVar3 = ClientServices_GetUserName();
      if (iVar3 != 0) {
        uStack_18._4_4_ = local_234;
        uStack_18._0_4_ = s_Username___s_0085d810;
        local_20._0_4_ = local_134;
        local_20._4_4_ = 0x100;
        local_28 = CONCAT44(0x5abeaa,(undefined4)local_28);
        SStr_PrintfVaStack();
        uStack_18._4_4_ = (char *)0x1000;
        uStack_18._0_4_ = local_134;
        local_20._4_4_ = local_1234;
        local_20._0_4_ = 0x5abec5;
        SStr_AppendCapped();
      }
      uStack_18._4_4_ = (char *)0x5abed6;
      iVar3 = ClientServices_GetComputerName();
      if (iVar3 != 0) {
        uStack_18._4_4_ = local_234;
        uStack_18._0_4_ = s_Computer___s_0085d800;
        local_20._0_4_ = local_134;
        local_20._4_4_ = 0x100;
        local_28 = CONCAT44(0x5abef3,(undefined4)local_28);
        SStr_PrintfVaStack();
        uStack_18._4_4_ = (char *)0x1000;
        uStack_18._0_4_ = local_134;
        local_20._4_4_ = local_1234;
        local_20._0_4_ = 0x5abf0e;
        SStr_AppendCapped();
      }
      uStack_18._4_4_ = (char *)0x5abf13;
      uStack_18._4_4_ = (char *)GetSystemInfo_ProcessorCount();
      uStack_18._0_4_ = s_Processors___u_0085d7f0;
      local_20._0_4_ = local_134;
      local_20._4_4_ = 0x100;
      local_28 = CONCAT44(0x5abf26,(undefined4)local_28);
      SStr_PrintfVaStack();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5abf41;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x5abf49;
      Cpu_ClassifyVendorFeatures();
      uVar4 = (uint)local_30;
      if (4 < (uint)local_30) {
        uVar4 = 0;
        local_30 = (double)((ulonglong)local_30 & 0xffffffff00000000);
      }
      uStack_18._4_4_ = (&PTR_s_Unknown_0085cc5c)[uVar4];
      uStack_18._0_4_ = s_Processor_vendor___s_0085d7d8;
      local_20._0_4_ = local_134;
      local_20._4_4_ = 0x100;
      local_28 = CONCAT44(0x5abf70,(undefined4)local_28);
      SStr_PrintfVaStack();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5abf8b;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x5abf90;
      local_20 = (undefined1  [8])thunk_TheTruncateItCalls();
      if ((ulonglong)local_20 < CONCAT44(DAT_0085cc74,DAT_0085cc70)) {
        uStack_18._4_4_ = (char *)0x0;
        uStack_18._0_4_ = (char *)0x3e8;
        local_28 = CONCAT44(0x5abfaf,(undefined4)local_28);
        uVar12 = __aulldiv();
        uVar4 = (uint)(uVar12 >> 0x20);
        cVar2 = 'M';
      }
      else {
        uStack_18._4_4_ = (char *)0x0;
        uStack_18._0_4_ = (char *)0xf4240;
        local_28 = CONCAT44(0x5abfdf,(undefined4)local_28);
        uVar12 = __aulldiv();
        uVar4 = (uint)(uVar12 >> 0x20);
        cVar2 = 'G';
      }
      uStack_18._4_4_ = (char *)(int)cVar2;
      unique0x10000658 =
           (-(double)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
           (double)(uVar12 & 0x7fffffffffffffff)) * (double)_DAT_00801360;
      local_20._0_4_ = s_Processor_speed___6_2f_cHz_0085d7bc;
      local_28 = CONCAT44(0x100,local_134);
      local_30 = (double)CONCAT44(0x5ac026,(uint)local_30);
      SStr_PrintfVaStack();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac041;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x5ac046;
      uVar5 = ClientServices_PhysicalMemory();
      uStack_18._4_4_ = (char *)(uVar5 >> 0x14);
      uStack_18._0_4_ = s_Memory___uMB_0085d7ac;
      local_20._0_4_ = local_134;
      local_20._4_4_ = 0x100;
      local_28 = CONCAT44(0x5ac05c,(undefined4)local_28);
      SStr_PrintfVaStack();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac077;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = s_OS__0085d7a4;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac08d;
      SStr_AppendCapped();
      uStack_18._4_4_ = "h";
      ClientServices_CopyOsName();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac0b2;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = (char *)&DAT_00835144;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac0c8;
      SStr_AppendCapped();
      uStack_18._4_4_ = "WoW [Release] Build 5875 (Sep 19 2006 20:32:39)";
      uStack_18._0_4_ = s_Version___s_0085d794;
      local_20._0_4_ = local_134;
      local_20._4_4_ = 0x100;
      local_28 = CONCAT44(0x5ac0df,(undefined4)local_28);
      SStr_PrintfVaStack();
      uStack_18._4_4_ = (char *)0x1000;
      uStack_18._0_4_ = local_134;
      local_20._4_4_ = local_1234;
      local_20._0_4_ = 0x5ac0fa;
      SStr_AppendCapped();
      uStack_18._4_4_ = (char *)0x5ac0ff;
      iVar3 = ClientServices_GetAccountName();
      if (iVar3 != 0) {
        uStack_18._4_4_ = (char *)0x5ac10e;
        uStack_18._4_4_ = (char *)realmName();
        uStack_18._0_4_ = s_Realm___s_0085d788;
        local_20._0_4_ = local_134;
        local_20._4_4_ = 0x100;
        local_28 = CONCAT44(0x5ac121,(undefined4)local_28);
        SStr_PrintfVaStack();
        uStack_18._4_4_ = (char *)0x1000;
        uStack_18._0_4_ = local_134;
        local_20._4_4_ = local_1234;
        local_20._0_4_ = 0x5ac13c;
        SStr_AppendCapped();
        uStack_18._0_4_ = s_Account___s_0085d778;
        local_20._0_4_ = local_134;
        local_20._4_4_ = 0x100;
        local_28 = CONCAT44(0x5ac14f,(undefined4)local_28);
        uStack_18._4_4_ = (char *)iVar3;
        SStr_PrintfVaStack();
        uStack_18._4_4_ = (char *)0x1000;
        uStack_18._0_4_ = local_134;
        local_20._4_4_ = local_1234;
        local_20._0_4_ = 0x5ac16a;
        SStr_AppendCapped();
        uStack_18._4_4_ = (char *)0x5ac16f;
        iVar3 = ClientServices_GetNetConnection();
        if (iVar3 != 0) {
          uStack_18._4_4_ = (char *)0x5ac17c;
          iVar3 = ClientServices_GetNetConnection();
          if (*(int *)(iVar3 + 0x1b18) != 0) {
            uStack_18._4_4_ = (char *)0x90;
            uStack_18._0_4_ = (char *)0x5ac192;
            join_0x00000008_0x00000000_ = (double)TheActivePlayerGetter();
            local_20._0_4_ = 0x5ac1a3;
            piVar6 = (int *)TheTypedLookup();
            if (piVar6 != (int *)0x0) {
              iVar3 = piVar6[0x44];
              if ((int)(uint)*(byte *)(iVar3 + 0x78) <= DAT_00c0dee4) {
                iVar9 = *(int *)(DAT_00c0dee0 + (uint)*(byte *)(iVar3 + 0x78) * 4);
              }
              if ((DAT_00c0def8 < (int)(uint)*(byte *)(iVar3 + 0x79)) ||
                 (iVar1 = *(int *)(DAT_00c0def4 + (uint)*(byte *)(iVar3 + 0x79) * 4), iVar1 == 0)) {
                uStack_18._4_4_ = s_Unknown_0083302c;
              }
              else {
                uStack_18._4_4_ = *(char **)(iVar1 + 0x14 + DAT_00c0e080 * 4);
              }
              if (iVar9 == 0) {
                local_20._4_4_ = s_Unknown_0083302c;
              }
              else {
                local_20._4_4_ = *(undefined4 *)(iVar9 + 0x44 + DAT_00c0e080 * 4);
              }
              local_20._0_4_ = *(undefined4 *)(iVar3 + 0x70);
              uStack_18._0_4_ = (&PTR_DAT_00856450)[*(byte *)(iVar3 + 0x7a)];
              local_28 = 0x5ac224;
              uVar7 = Object_C_GetNameOrUnknown();
              local_28 = CONCAT44(uVar7,s_Character___s__level__i__s__s__s_0085d72c);
              local_30 = (double)CONCAT44(0x100,local_134);
              local_34 = (char *)0x5ac23b;
              SStr_PrintfVaStack();
              uStack_18._4_4_ = (char *)0x1000;
              uStack_18._0_4_ = local_134;
              local_20._4_4_ = local_1234;
              local_20._0_4_ = 0x5ac256;
              SStr_AppendCapped();
              uStack_18._4_4_ = (char *)0x5ac25b;
              uStack_18._4_4_ = (char *)thunk_ObjectMgr_ReadFieldCCOrZero();
              if ((((int)uStack_18._4_4_ < 0) || (DAT_00c0daac < (int)uStack_18._4_4_)) ||
                 (iVar9 = *(int *)(DAT_00c0daa8 + (int)uStack_18._4_4_ * 4), iVar9 == 0)) {
                uStack_18._0_4_ = s_Map___u_0085d710;
                local_20._0_4_ = local_134;
                local_20._4_4_ = 0x100;
                local_28 = CONCAT44(0x5ac2ab,(undefined4)local_28);
                SStr_PrintfVaStack();
              }
              else {
                local_20._4_4_ = s_Map___u___s__0085d71c;
                local_20._0_4_ = 0x100;
                local_28 = CONCAT44(local_134,0x5ac28f);
                uStack_18._0_4_ = uStack_18._4_4_;
                uStack_18._4_4_ = (char *)*(undefined4 *)(iVar9 + 4);
                SStr_PrintfVaStack();
              }
              uStack_18._4_4_ = (char *)0x1000;
              uStack_18._0_4_ = local_134;
              local_20._4_4_ = local_1234;
              local_20._0_4_ = 0x5ac2c6;
              SStr_AppendCapped();
              if ((DAT_00b4b3f8 != (char *)0x0) && (*DAT_00b4b3f8 != '\0')) {
                uStack_18._4_4_ = DAT_00b4b3f8;
                uStack_18._0_4_ = s_Zone___s_0085d704;
                local_20._0_4_ = local_134;
                local_20._4_4_ = 0x100;
                local_28 = CONCAT44(0x5ac2f3,(undefined4)local_28);
                SStr_PrintfVaStack();
                uStack_18._4_4_ = (char *)0x1000;
                uStack_18._0_4_ = local_134;
                local_20._4_4_ = local_1234;
                local_20._0_4_ = 0x5ac30e;
                SStr_AppendCapped();
                if ((DAT_00b4e280 != (char *)0x0) && (*DAT_00b4e280 != '\0')) {
                  uStack_18._4_4_ = DAT_00b4e280;
                  uStack_18._0_4_ = s____s_0085d6fc;
                  local_20._0_4_ = local_134;
                  local_20._4_4_ = 0x100;
                  local_28 = CONCAT44(0x5ac333,(undefined4)local_28);
                  SStr_PrintfVaStack();
                  uStack_18._4_4_ = (char *)0x1000;
                  uStack_18._0_4_ = local_134;
                  local_20._4_4_ = local_1234;
                  local_20._0_4_ = 0x5ac34e;
                  SStr_AppendCapped();
                }
                uStack_18._4_4_ = (char *)0x1000;
                uStack_18._0_4_ = (char *)&DAT_00835144;
                local_20._4_4_ = local_1234;
                local_20._0_4_ = 0x5ac364;
                SStr_AppendCapped();
              }
              uStack_18._4_4_ = &stack0xfffffff0;
              uStack_18._0_4_ = (char *)0x5ac36f;
              (**(code **)(*piVar6 + 0x14))();
              uStack_18._0_4_ = (char *)0x5ac376;
              fVar10 = (float10)(**(code **)(*piVar6 + 0x18))();
              uStack_18 = (double)fVar10;
              puStack_3c = local_134;
              local_20 = (undefined1  [8])(double)(float)(uVar4 & 0x80000000);
              local_28 = 0;
              local_30 = (double)unaff_ESI;
              local_34 = s_Position___f__f__f___f_0085d6e4;
              uStack_38 = 0x100;
              uStack_40 = 0x5ac3a7;
              SStr_PrintfVaStack();
              uStack_18._4_4_ = (char *)0x1000;
              uStack_18._0_4_ = local_134;
              local_20._4_4_ = local_1234;
              local_20._0_4_ = 0x5ac3c2;
              SStr_AppendCapped();
              if (DAT_00b4e2d8 != 0 || DAT_00b4e2dc != 0) {
                uStack_18._4_4_ = (char *)0x59b;
                uStack_18._0_4_ = (char *)DAT_00b4e2dc;
                local_20._4_4_ = DAT_00b4e2d8;
                local_20._0_4_ = 0x5ac3e9;
                iVar9 = TheTypedLookup();
                if (iVar9 != 0) {
                  uStack_18._4_4_ = (char *)0x0;
                  uStack_18._0_4_ = (char *)0x5ac3f6;
                  uStack_18._4_4_ = (char *)Object_C_GetNameOrUnknown();
                  uStack_18._0_4_ = s_Target___s_0085d6d8;
                  local_20._0_4_ = local_134;
                  local_20._4_4_ = 0x100;
                  local_28 = CONCAT44(0x5ac40d,(undefined4)local_28);
                  SStr_PrintfVaStack();
                  uStack_18._4_4_ = (char *)0x1000;
                  uStack_18._0_4_ = local_134;
                  local_20._4_4_ = local_1234;
                  local_20._0_4_ = 0x5ac428;
                  SStr_AppendCapped();
                }
              }
              uStack_18._4_4_ = s_Auras__0085d6d0;
              local_20._4_4_ = local_134;
              uStack_18._0_4_ = (char *)0x100;
              local_20._0_4_ = 0x5ac43e;
              SStr_PrintfVaStack();
              uStack_18._4_4_ = (char *)0x1000;
              uStack_18._0_4_ = local_134;
              local_20._4_4_ = local_1234;
              local_20._0_4_ = 0x5ac459;
              SStr_AppendCapped();
              uVar4 = 0xa4;
              do {
                uStack_18._4_4_ = *(char **)(uVar4 + piVar6[0x44]);
                if (uStack_18._4_4_ != (char *)0x0) {
                  if ((((int)uStack_18._4_4_ < 0) || (DAT_00c0d78c < (int)uStack_18._4_4_)) ||
                     (iVar9 = *(int *)(DAT_00c0d788 + (int)uStack_18._4_4_ * 4), iVar9 == 0)) {
                    uStack_18._0_4_ = s_UNKNOWN_00838044;
                  }
                  else {
                    uStack_18._0_4_ = *(char **)(iVar9 + 0x1e0);
                  }
                  local_20._4_4_ = s__s__d__0085d6c4;
                  local_20._0_4_ = 0x100;
                  local_28 = CONCAT44(local_134,0x5ac4a9);
                  SStr_PrintfVaStack();
                  uStack_18._4_4_ = (char *)0x1000;
                  uStack_18._0_4_ = local_134;
                  local_20._4_4_ = local_1234;
                  local_20._0_4_ = 0x5ac4c4;
                  SStr_AppendCapped();
                }
                uVar4 = uVar4 + 4;
              } while (uVar4 < 0x164);
            }
          }
        }
      }
      uStack_18._4_4_ = local_1234;
      uStack_18._0_4_ = (char *)0x5ac4dd;
      iVar9 = SStr_Len();
      local_28 = 0;
      local_20._0_4_ = 0;
      local_20._4_4_ = 0;
      uStack_18._4_4_ = (char *)0x1ca;
      local_30 = (double)CONCAT44(&PTR_FUN_007ff9e4,(uint)local_30);
      uStack_18._0_4_ = (char *)0x5ac507;
      CDataStore_AppendU32();
      uStack_18._4_4_ = local_34;
      uStack_18._0_4_ = (char *)0x5ac513;
      CDataStore_AppendU32();
      uStack_18._0_4_ = (char *)0x5ac51c;
      uStack_18._4_4_ = (char *)(iVar9 + 1);
      CDataStore_AppendU32();
      uStack_18._0_4_ = local_1234;
      local_20._4_4_ = 0x5ac52c;
      uStack_18._4_4_ = (char *)(iVar9 + 1);
      thunk_Store_AppendBytesOrInvalidParam();
      uStack_18._4_4_ = param_1;
      uStack_18._0_4_ = (char *)0x5ac535;
      iVar9 = SStr_Len();
      uStack_18._0_4_ = (char *)0x5ac541;
      uStack_18._4_4_ = (char *)(iVar9 + 1);
      CDataStore_AppendU32();
      uStack_18._0_4_ = param_1;
      local_20._4_4_ = 0x5ac54e;
      uStack_18._4_4_ = (char *)(iVar9 + 1);
      thunk_Store_AppendBytesOrInvalidParam();
      uStack_18._4_4_ = (char *)((int)&local_30 + 4);
      uStack_18._0_4_ = (char *)0x5ac55e;
      ClientServices_GetNetConnection();
      uStack_18._0_4_ = (char *)0x5ac565;
      NetClient_SendBufIfState6();
      local_30 = (double)CONCAT44(&PTR_FUN_007ff9e4,(uint)local_30);
      if (local_20._0_4_ != -1) {
        uStack_18._4_4_ = (char *)&local_28;
        uStack_18._0_4_ = (char *)0x5ac586;
        (*(code *)PTR_FUN_007ff9e8)();
      }
      return 1;
    }
  }
  return 0;
}

