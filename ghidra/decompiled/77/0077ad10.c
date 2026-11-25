
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSimpleEditBox_UpdateImeCandidates(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  undefined1 local_42c [1028];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = OsIME_ReadCandidatePage(&local_8,&local_18,&local_14,&local_28);
  if (iVar1 != 0) {
    CSimpleEditBox_CreateCandidateFrame();
    fVar3 = (float10)FontString_ReturnE4OrStoreLineH(1);
    param_2 = (float)fVar3;
    CSimpleMessageFrame_ReleaseLinesThenFreeData();
    local_10 = local_8 + 1;
    uStack_c = 0;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x3e0) + 0x24) + 0x18))
              (param_2 * _DAT_00801620 + (float)local_10 * param_2);
    thunk_CLayoutFrame_ReleaseAnchors();
    if (*(int *)(param_1 + 0x3e0) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x3e0) + 0x24;
    }
    local_10 = local_14 % local_8;
    uStack_c = 0;
    CLayoutFrame_SetPoint(0,iVar1,0,0,-((float)local_10 * param_2),0);
    if (*(int *)(param_1 + 0x3e0) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x3e0) + 0x24;
    }
    uStack_c = 0;
    local_10 = local_14 % local_8 + 1;
    CLayoutFrame_SetPoint(8,iVar1,2,0,-((float)local_10 * param_2),0);
    CLayoutFrame_RefreshOrDefer(0);
    SStr_PrintfVaStack(local_42c,0x400,s_>__d__d_00879ca4,local_14 + 1,local_18);
    param_2 = -NAN;
    (**(code **)(**(int **)(param_1 + 0x3e0) + 0x90))(local_42c,&param_2);
    if (local_8 != 0) {
      iVar1 = local_8 << 10;
      do {
        iVar1 = iVar1 + -0x400;
        uVar2 = local_8 - 1;
        if (*(char *)(iVar1 + local_20) == '\0') {
          SStr_CopyCapped(local_42c,&DAT_0082ee00,0x400);
        }
        else {
          SStr_PrintfVaStack(local_42c,0x400,s__d___s_00879c9c,local_8,(char *)(iVar1 + local_20));
        }
        param_2 = -NAN;
        (**(code **)(**(int **)(param_1 + 0x3e0) + 0x90))(local_42c,&param_2);
        local_8 = uVar2;
      } while (uVar2 != 0);
    }
    CLayoutFrame_RefreshOrDefer(1);
    if (local_20 != 0) {
      SMem3_FreeLockedAlways1(local_20,s___AUOsIMECandidate___00833394,0xfffffffe,0);
    }
    return 1;
  }
  if (local_20 != 0) {
    SMem3_FreeLockedAlways1(local_20,s___AUOsIMECandidate___00833394,0xfffffffe,0);
  }
  return 0;
}

