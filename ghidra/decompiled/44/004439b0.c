
void __fastcall WorkList85670_WaitThenRequeue(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  Import_EnterCriticalSection();
  if (param_1 == DAT_008856d0) {
    Import_LeaveCriticalSection_3();
    while (param_1 == DAT_008856d0) {
      Import_Sleep();
    }
    Import_EnterCriticalSection();
  }
  iVar4 = *(int *)(param_1 + 0x20);
  piVar2 = (int *)(param_1 + 0x20);
  if (iVar4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x24);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar2 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (param_1 == 0) {
    piVar2 = &DAT_00885670;
  }
  else {
    piVar2 = (int *)(DAT_0088566c + param_1);
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)&DAT_00885670;
  piVar2[1] = DAT_00885674;
  if (((DAT_00885674 & 1) == 0) && (DAT_00885674 != 0)) {
    iVar4 = DAT_0088566c;
    if (DAT_0088566c < 0) {
      iVar4 = (int)&DAT_00885670 - *(int *)(DAT_00885670 + 4);
    }
    *(int **)(DAT_00885674 + iVar4) = piVar2;
    DAT_00885674 = param_1;
    Import_LeaveCriticalSection_3();
    return;
  }
  *(int **)(DAT_00885674 & 0xfffffffe) = piVar2;
  DAT_00885674 = param_1;
  Import_LeaveCriticalSection_3();
  return;
}

