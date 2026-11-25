
void __fastcall EventReg_FreeZeroNodesAt24(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  while ((piVar5 = piVar1, ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    piVar1 = (int *)piVar5[1];
    if (piVar5[2] == 0) {
      Import_EnterCriticalSection();
      iVar2 = *piVar5;
      piVar5[2] = 0;
      piVar5[3] = 0;
      if (iVar2 != 0) {
        uVar3 = piVar5[1];
        iVar4 = TSLink_IsNotLiveNode();
        if (iVar4 == 0) {
          piVar6 = (int *)((int)piVar5 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar6 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar6 = iVar2;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      Freelist_PushNodeDecLive(piVar5,0,0);
      Import_LeaveCriticalSection_3();
    }
  }
  return;
}

