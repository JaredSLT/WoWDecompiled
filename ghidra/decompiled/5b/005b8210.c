
void __fastcall GruntTimerEvt_WaitThenUnlink28(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = GruntTimerEvt_HandleIsSet();
  if (iVar2 != 0) {
    Import_SetEvent_2();
    SSync_WaitOne(0xffffffff);
    CloseHandleAndClear();
    Import_EnterCriticalSection();
    while ((uVar1 = *(uint *)(param_1 + 0x28), (uVar1 & 1) == 0 && (uVar1 != 0))) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + uVar1);
      piVar3 = (int *)(*(int *)(param_1 + 0x20) + uVar1);
      if (iVar2 != 0) {
        uVar1 = piVar3[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar4 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar4 = iVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    Import_LeaveCriticalSection_3();
  }
  return;
}

