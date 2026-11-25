
undefined4 __thiscall WowConnection_PopNetEventOrWait5s(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  Import_EnterCriticalSection();
  if (((*(uint *)(param_1 + 0x640) & 1) != 0) || (*(uint *)(param_1 + 0x640) == 0)) {
    Import_LeaveCriticalSection_3();
    iVar2 = SSync_WaitOne(5000);
    if (iVar2 == 0x102) {
      return 0;
    }
    Import_EnterCriticalSection();
  }
  if (((*(uint *)(param_1 + 0x640) & 1) != 0) || (*(uint *)(param_1 + 0x640) == 0)) {
    Import_LeaveCriticalSection_3();
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0x640);
  if ((((uint)piVar3 & 1) == 0) && (piVar3 != (int *)0x0)) {
    piVar6 = piVar3;
    if (piVar3 != (int *)0x0) goto LAB_005bdd43;
  }
  else {
    piVar6 = (int *)0x0;
  }
  piVar3 = (int *)(param_1 + 0x63c);
LAB_005bdd43:
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  if (piVar6[2] != 0) {
    iVar2 = SSync_LockedInc();
    if (iVar2 != 1) {
      SSync_LockedDec();
      *(uint *)(piVar6[2] + 0xe0) = *(uint *)(piVar6[2] + 0xe0) | piVar6[3];
      WowConnection_Release();
      if (*piVar6 != 0) {
        piVar3 = (int *)WowConnectionNetEvent_DecodeLink(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar2 = *(int *)(param_1 + 0x648);
      *piVar6 = iVar2;
      piVar6[1] = *(int *)(iVar2 + 4);
      *(int **)(iVar2 + 4) = piVar6;
      *(int **)(param_1 + 0x648) = piVar6;
      Import_LeaveCriticalSection_3();
      return 0;
    }
  }
  *param_2 = piVar6[2];
  *param_3 = piVar6[3];
  if (*piVar6 != 0) {
    piVar3 = (int *)WowConnectionNetEvent_DecodeLink(0xffffffff);
    *piVar3 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar2 = *(int *)(param_1 + 0x648);
  *piVar6 = iVar2;
  piVar6[1] = *(int *)(iVar2 + 4);
  *(int **)(iVar2 + 4) = piVar6;
  *(int **)(param_1 + 0x648) = piVar6;
  if (*param_2 != 0) {
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(*param_2 + 0x10c) = uVar4;
  }
  Import_LeaveCriticalSection_3();
  return 1;
}

