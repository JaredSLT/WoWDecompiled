
bool __fastcall EvtContext_LockedDispatchHead(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  Import_EnterCriticalSection();
  uVar5 = *(uint *)(param_1 + 0x1c0);
  if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
    if (uVar5 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1b8) + uVar5);
      piVar2 = (int *)(*(int *)(param_1 + 0x1b8) + uVar5);
      if (iVar1 != 0) {
        uVar4 = piVar2[1];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar3 = (int *)((int)piVar2 + (uVar4 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
    }
  }
  else {
    uVar5 = 0;
  }
  uVar4 = *(uint *)(param_1 + 0x1c0);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  Import_LeaveCriticalSection_3();
  if (uVar5 != 0) {
    Dispatch(uVar5 + 0x10);
    EvtMessage_Free();
    return uVar4 != 0;
  }
  return false;
}

