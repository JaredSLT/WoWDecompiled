
void RGN_CopyFoundIdsForFloatRect(int param_1,float *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_1 == 0) || (param_2 == (float *)0x0)) || (param_3 == (uint *)0x0)) {
    SErr_SetCachedError(0x57);
    return;
  }
  if ((param_2[2] <= *param_2) || (param_2[3] <= param_2[1])) {
    *param_3 = 0;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar1 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    *param_3 = 0;
    return;
  }
  if (*(int *)(iVar1 + 0x5c) != 0) {
    RGN_MergeSourcesDropEmpty();
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  FOUNDPARAM_OverlapRects_QsortStride8();
  uVar3 = *(uint *)(iVar1 + 0x3c);
  if (param_4 != (undefined4 *)0x0) {
    uVar4 = *param_3;
    if (uVar3 <= *param_3) {
      uVar4 = uVar3;
    }
    uVar3 = 0;
    *param_3 = uVar4;
    puVar2 = *(undefined4 **)(iVar1 + 0x40);
    if (uVar4 != 0) {
      do {
        *param_4 = *puVar2;
        param_4 = param_4 + 1;
        puVar2 = puVar2 + 2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    return;
  }
  *param_3 = uVar3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return;
}

