
void RGN_CopyMergedRectfsLocked(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar2 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar2 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    *param_2 = 0;
    return;
  }
  if (*(int *)(iVar2 + 0x5c) != 0) {
    RGN_MergeSourcesDropEmpty();
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x2c);
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = *param_2;
    if (uVar1 <= *param_2) {
      uVar3 = uVar1;
    }
    *param_2 = uVar3;
    puVar5 = *(undefined4 **)(iVar2 + 0x30);
    for (iVar4 = (uVar3 & 0xfffffff) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_3 = *puVar5;
      puVar5 = puVar5 + 1;
      param_3 = param_3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)param_3 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    return;
  }
  *param_2 = uVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return;
}

