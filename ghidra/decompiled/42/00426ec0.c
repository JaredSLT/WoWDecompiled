
void __thiscall EventReg_AddCallback(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(param_1 + 0x24);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    if (*(int *)(uVar2 + 8) == param_2) {
      *(int *)(uVar2 + 8) = param_2;
      *(int *)(uVar2 + 0xc) = param_3;
      return;
    }
  }
  Import_EnterCriticalSection();
  piVar3 = (int *)CDataAllocator_Alloc(0,s___AUEVENTCALLBACKREG_EventReg___00832e88,0xfffffffe);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
  }
  Import_LeaveCriticalSection_3();
  piVar5 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x20);
  }
  if (*piVar5 != 0) {
    piVar4 = (int *)EventReg_Callback_NextObject(0xffffffff);
    *piVar4 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  *piVar5 = iVar1;
  piVar5[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)(param_1 + 0x20) = piVar5;
  piVar3[2] = param_2;
  piVar3[3] = param_3;
  return;
}

