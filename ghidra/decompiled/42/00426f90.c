
void __thiscall EventReg_AddDispatch(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = *(int **)(param_1 + 0x30);
  if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  for (; (((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0)); piVar3 = (int *)piVar3[1]) {
    if (piVar3[2] == param_3) goto LAB_0042705e;
  }
  Import_EnterCriticalSection();
  piVar3 = (int *)CDataAllocator_Alloc(0,s___AUEVENTDISPATCHREG_EventReg___00832e60,0xfffffffe);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    piVar3[1] = 0;
    EventReg_AssignAndAddRef(0);
    piVar3[3] = -1;
  }
  Import_LeaveCriticalSection_3();
  piVar5 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x2c);
  }
  if (*piVar5 != 0) {
    piVar4 = (int *)EventReg_Dispatch_NextObject(0xffffffff);
    *piVar4 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  *piVar5 = iVar1;
  piVar5[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)(param_1 + 0x2c) = piVar5;
LAB_0042705e:
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  puVar2 = (undefined4 *)piVar3[2];
  if (puVar2 == (undefined4 *)0x0) {
    piVar3[2] = param_3;
    piVar3[3] = param_2;
    return;
  }
  piVar5 = puVar2 + 1;
  *piVar5 = *piVar5 + -1;
  if (*piVar5 != 0) {
    piVar3[2] = param_3;
    piVar3[3] = param_2;
    return;
  }
  (**(code **)*puVar2)();
  piVar3[2] = param_3;
  piVar3[3] = param_2;
  return;
}

