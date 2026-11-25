
void __thiscall PlayerPendingItemExpiration_ApplyDelete(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 0x1ccc);
    if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
      piVar1 = (int *)0x0;
    }
    while ((piVar5 = piVar1, ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
      piVar1 = (int *)piVar5[1];
      if ((piVar5[2] == **(int **)(param_2 + 8)) && (piVar5[3] == (*(int **)(param_2 + 8))[1])) {
        Item_C_SetSlotDurationMs(piVar5[4],piVar5[5]);
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          uVar3 = piVar5[1];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar4 = (int *)((int)piVar5 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar4 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar4 = iVar2;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        if (*piVar5 != 0) {
          piVar4 = (int *)TaggedLink_ResolveOffset(0xffffffff);
          *piVar4 = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        SMem3_FreeLockedAlways1(piVar5,s_delete_0082e1f8,0xffffffff,0);
      }
    }
  }
  return;
}

