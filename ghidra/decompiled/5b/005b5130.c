
void __fastcall WowConnection_FreeQueues(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xd0);
  if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
    piVar4 = (int *)0x0;
  }
  while ((((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    piVar1 = (int *)piVar4[1];
    if (*piVar4 != 0) {
      piVar3 = (int *)WowConnection_AbsRelLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    thunk_WDataStore_Free(piVar4);
    piVar4 = piVar1;
  }
  piVar4 = *(int **)(param_1 + 0xec);
  if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
    piVar4 = (int *)0x0;
  }
  while ((((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    iVar2 = *piVar4;
    piVar1 = (int *)piVar4[1];
    if (iVar2 != 0) {
      if ((((uint)piVar1 & 1) == 0) && (piVar1 != (int *)0x0)) {
        piVar3 = (int *)((int)piVar1 + ((int)piVar4 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar3 = (int *)((uint)piVar1 & 0xfffffffe);
      }
      *piVar3 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    thunk_WDataStore_Free(piVar4);
    piVar4 = piVar1;
  }
  return;
}

