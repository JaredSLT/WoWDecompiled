
void __fastcall GruntTimerEvt_UnlinkListAndCloseHandles(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  GruntTimerEvt_WaitThenUnlink28();
  piVar1 = (int *)(param_1 + 0x24);
  while ((uVar2 = *(uint *)(param_1 + 0x28), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar4 = (int *)(*(int *)(param_1 + 0x20) + uVar2);
    if (*piVar4 != 0) {
      piVar3 = (int *)IntrusiveLink_Resolve(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)IntrusiveLink_Resolve(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x28);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  Import_DeleteCriticalSection_8();
  thunk_CloseHandleAndClear();
  thunk_CloseHandleAndClear();
  return;
}

