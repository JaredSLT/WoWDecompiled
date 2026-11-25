
void __thiscall WowConnection_InsertLinkByDeadline(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  Import_EnterCriticalSection();
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  *(int *)(param_2 + 4) = iVar2 + *(int *)(param_2 + 8);
  uVar4 = *(uint *)(param_1 + 0x28);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(*(int *)(param_1 + 0x20) + uVar4 + 4)
      ) {
    if (*(int *)(param_2 + 4) - *(int *)(uVar4 + 4) < 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x20) + uVar4);
      if (*(int *)(*(int *)(param_1 + 0x20) + uVar4) != 0) {
        piVar3 = (int *)IntrusiveLink_Resolve(0xffffffff);
        *piVar3 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      iVar1 = *(int *)(iVar2 + param_2);
      *piVar5 = iVar1;
      piVar5[1] = *(int *)(iVar1 + 4);
      *(uint *)(iVar1 + 4) = uVar4;
      *(int **)(iVar2 + param_2) = piVar5;
      Import_LeaveCriticalSection_3();
      return;
    }
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x20) + param_2);
  if (*(int *)(*(int *)(param_1 + 0x20) + param_2) != 0) {
    piVar3 = (int *)IntrusiveLink_Resolve(0xffffffff);
    *piVar3 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  *piVar5 = iVar2;
  piVar5[1] = *(int *)(iVar2 + 4);
  *(int *)(iVar2 + 4) = param_2;
  *(int **)(param_1 + 0x24) = piVar5;
  Import_LeaveCriticalSection_3();
  return;
}

