
void __fastcall EvtContext_LockedCallbackOnSplicedList(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  uint local_14;
  code *local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_2 != (code *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_1c = 0;
    EvtContext_InitLinkSentinel();
    local_1c = 4;
    EvtContext_InitLinkSentinel();
    local_8 = param_1 + 0x10;
    Import_EnterCriticalSection();
    iVar1 = local_18;
    piVar5 = (int *)(param_1 + 0x1b8);
    if (((piVar5 == (int *)0x0) || (piVar5 == &local_1c)) || (*piVar5 != local_1c)) {
      SErr_SetCachedError(0x57);
    }
    else {
      piVar3 = (int *)(param_1 + 0x1bc);
      if (*(int **)(param_1 + 0x1bc) != piVar3) {
        local_c = *(undefined4 *)(local_18 + 4);
        *(undefined4 *)(local_18 + 4) = *(undefined4 *)(param_1 + 0x1c0);
        local_18 = *piVar3;
        piVar2 = (int *)EvtMessage_NextObject(*piVar5);
        *piVar2 = iVar1;
        *(undefined4 *)(*piVar3 + 4) = local_c;
        EvtContext_InitLinkSentinel();
      }
    }
    Import_LeaveCriticalSection_3();
    if (((local_14 & 1) != 0) || (uVar4 = local_14, local_14 == 0)) {
      uVar4 = 0;
    }
    for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(uVar4 + 4 + local_1c)) {
      (*local_10)(param_3);
    }
    Import_EnterCriticalSection();
    ExplicitList_SpliceIfSameVptr(piVar5,2,0);
    ExplicitList_SpliceIfSameVptr(&local_1c,2,0);
    Import_LeaveCriticalSection_3();
    while (((local_14 & 1) == 0 && (local_14 != 0))) {
      piVar5 = (int *)(local_14 + local_1c);
      if (*(int *)(local_14 + local_1c) != 0) {
        piVar3 = (int *)EvtMessage_NextObject(0xffffffff);
        *piVar3 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
    }
    if (local_18 != 0) {
      piVar5 = (int *)EvtMessage_NextObject(0xffffffff);
      *piVar5 = local_18;
      *(uint *)(local_18 + 4) = local_14;
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

