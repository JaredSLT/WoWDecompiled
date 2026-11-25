
/* loop.md: step in a fixed order */

void __fastcall EvtMessage_TakeListAndDispatch(int param_1)

{
  int *piVar1;
  undefined4 ***pppuVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_18;
  undefined4 ***local_14;
  undefined4 **local_10;
  int local_c;
  undefined4 **local_8;
  
  local_c = param_1;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  local_10 = (undefined4 **)((uint)&local_14 | 1);
  local_14 = &local_14;
  local_18 = 4;
  Import_EnterCriticalSection();
  pppuVar2 = local_14;
  piVar1 = (int *)(param_1 + 0x1b8);
  if (((piVar1 == (int *)0x0) || (piVar1 == &local_18)) || (*piVar1 != local_18)) {
    SErr_SetCachedError(0x57);
  }
  else {
    piVar3 = (int *)(param_1 + 0x1bc);
    if (*(int **)(param_1 + 0x1bc) != piVar3) {
      local_8 = local_14[1];
      local_14[1] = *(undefined4 ****)(param_1 + 0x1c0);
      local_14 = (undefined4 ***)*piVar3;
      puVar4 = (undefined4 *)EvtMessage_NextObject(*piVar1);
      *puVar4 = pppuVar2;
      *(undefined4 ***)(*piVar3 + 4) = local_8;
      *piVar3 = (int)piVar3;
      *(uint *)(param_1 + 0x1c0) = (uint)piVar3 | 1;
    }
  }
  Import_LeaveCriticalSection_3();
  while (((uint)local_10 & 1) == 0) {
    pppuVar2 = (undefined4 ***)local_10;
    if ((undefined4 ***)local_10 == (undefined4 ***)0x0) goto LAB_00424b98;
    Dispatch(local_10 + 4);
    EvtMessage_Free();
  }
LAB_00424bd4:
  if ((undefined4 ****)local_14 != (undefined4 ****)0x0) {
    puVar4 = (undefined4 *)EvtMessage_NextObject(0xffffffff);
    *puVar4 = local_14;
    local_14[1] = local_10;
  }
  return;
LAB_00424b98:
  while ((((uint)pppuVar2 & 1) == 0 && (pppuVar2 != (undefined4 ***)0x0))) {
    piVar1 = (int *)((int)pppuVar2 + local_18);
    if (*(int *)((int)pppuVar2 + local_18) != 0) {
      piVar3 = (int *)EvtMessage_NextObject(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      pppuVar2 = (undefined4 ***)local_10;
    }
  }
  goto LAB_00424bd4;
}

