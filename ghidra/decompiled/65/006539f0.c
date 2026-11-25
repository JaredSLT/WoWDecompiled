
undefined4
SFile_OpenWaveStream(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
            int *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_48 [2];
  int local_40;
  undefined2 local_34;
  undefined2 local_32;
  uint local_30;
  undefined4 local_2c;
  undefined2 local_28;
  short local_26;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (DAT_00c53f48 == (int *)0x0) {
    SErr_SetCachedError(0x85100071);
    return 0;
  }
  iVar1 = SFile_AddRefByHandle();
  if (iVar1 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  if (*(int *)(iVar1 + 0x178) != 0) {
    SFile_ReleaseArchiveFileRecs(param_1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  if ((((DAT_00866534 | param_3) & 1) == 0) &&
     ((*(int *)(iVar1 + 300) != 0 || (*(int *)(iVar1 + 0x130) == 0)))) {
    SErr_SetCachedError(0x8510006f);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
    SFile_DecFileRef();
    return 0;
  }
  if (DAT_00c53efc == 0) {
    DAT_00c53efc = 0x4000;
  }
  DAT_0086652c = DAT_00c53efc;
  if (DAT_00c53f78 == 0) {
    DAT_00c53f78 = SMem3_AllocThenZeroIfFlag8(DAT_00c53efc,s_E__build_buildWoW_Storm_Source_S_00866650,0x1063,0);
  }
  iVar3 = *(int *)(iVar1 + 0x130);
  if ((iVar3 != 0) && ((*(int *)(iVar3 + 0x29c) == 0 || (*(int *)(iVar3 + 0x29c) == 1)))) {
    *(undefined4 *)(iVar3 + 0x29c) = 2;
  }
  uVar2 = DAT_0086652c - 1U & param_2;
  if (uVar2 != 0) {
    param_2 = param_2 + (DAT_0086652c - uVar2);
  }
  if (param_2 < (uint)(DAT_0086652c * 2)) {
    param_2 = DAT_0086652c * 2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
  SFile_SetPosByOrigin(param_1,0,0,0);
  iVar3 = SFile_ReadFile(param_1,local_48,0xc,0,0,0,0);
  if (((iVar3 != 0) && (local_48[0] == 0x46464952)) && (local_40 == 0x45564157)) {
    local_c = 0;
    local_8 = 0;
    iVar3 = SFile_ScanToRecordId(&local_c);
    if ((iVar3 != 0) && (0xf < local_c)) {
      iVar3 = SFile_ReadFile(param_1,&local_1c,0x10,0,0,0,0);
      if (iVar3 != 0) {
        iVar3 = SFile_SetPosByOrigin(param_1,local_c - 0x10,0,1);
        if (iVar3 != -1) {
          local_34 = (undefined2)local_1c;
          local_30 = local_18;
          local_2c = local_14;
          local_32 = local_1c._2_2_;
          local_26 = local_10._2_2_;
          local_28 = (undefined2)local_10;
          local_24 = 0;
          iVar3 = SFile_ScanToRecordId(&local_c);
          if (iVar3 != 0) {
            if (param_4 != 0) {
              param_4 = param_4 % local_c;
            }
            bVar6 = param_7 == (int *)0x0;
            if (bVar6 == 0) {
LAB_00653cdf:
              if ((param_5 != 0) && (param_5 != 0x7fffffff)) {
                (**(code **)(*param_7 + 0x3c))(param_7,param_5);
              }
              if ((param_6 != 0) && (param_6 != 0x7fffffff)) {
                (**(code **)(*param_7 + 0x40))(param_7,param_6);
              }
              EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
              puVar4 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(0x50,s___AUAUDIOSTREAM_SFile_Storm___008667ec,0xfffffffe,8);
              puVar5 = (undefined4 *)0x0;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = 0;
                puVar4[1] = 0;
                puVar5 = puVar4;
              }
              SFile_RelinkWaveNode(puVar5,2,0);
              puVar5[0x10] = param_2;
              puVar5[2] = iVar1;
              puVar5[5] = param_3 >> 0x12 & 1;
              puVar5[8] = local_8;
              puVar5[9] = local_c;
              puVar5[4] = local_2c;
              puVar5[0xe] = param_6;
              puVar5[10] = param_4;
              puVar5[0xb] = param_4;
              puVar5[0xc] = param_4;
              puVar5[0xd] = param_5;
              puVar5[6] = 0;
              puVar5[0xf] = param_7;
              puVar5[0x11] = (uint)bVar6;
              *(byte *)(puVar5 + 0x12) = (local_26 != 8) - 1U & 0x80;
              puVar5[0x13] = puVar5[0x13] + 1;
              (**(code **)(*param_7 + 0x34))(param_7,0);
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
              EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
              *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
              EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
              *(undefined4 *)(iVar1 + 0x178) = 1;
              LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
              SFile_StartServiceThread();
              SetEvent(DAT_00c53f7c);
              SFile_DecFileRef();
              return 1;
            }
            local_14 = 0;
            local_20 = 0x14;
            local_1c = 0x80;
            if ((param_3 & 0x20) != 0) {
              local_1c = 0xa0;
            }
            if ((param_3 & 0x40) != 0) {
              local_1c = local_1c | 0x40;
            }
            local_10 = &local_34;
            local_18 = param_2;
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
            (**(code **)(*DAT_00c53f48 + 0xc))(DAT_00c53f48,&local_20,&param_7,0);
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
            if (param_7 != (int *)0x0) goto LAB_00653cdf;
            goto LAB_00653e1f;
          }
        }
      }
    }
  }
  SErr_SetCachedError(0xd);
LAB_00653e1f:
  SFile_DecFileRef();
  return 0;
}

