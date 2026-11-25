
void __thiscall EvtContext_Enqueue_Relink(int *param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    piVar2 = param_1;
  }
  piVar3 = piVar2 + 1;
  iVar6 = *piVar3;
  if (iVar6 != 0) {
    uVar1 = piVar2[2];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar6;
    *(int *)(*piVar3 + 4) = piVar2[2];
    *piVar3 = 0;
    piVar2[2] = 0;
  }
  piVar4 = param_1;
  if (param_4 != (int *)0x0) {
    piVar4 = param_4;
  }
  piVar5 = piVar4 + 1;
  if (param_3 == 1) {
    *piVar3 = (int)piVar5;
    piVar2[2] = piVar4[2];
    iVar6 = *param_1;
    uVar1 = piVar4[2];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      if (iVar6 < 0) {
        iVar6 = (int)piVar5 - *(int *)(*piVar5 + 4);
      }
      *(int **)(uVar1 + iVar6) = piVar3;
      piVar4[2] = (int)param_2;
      return;
    }
    *(int **)(uVar1 & 0xfffffffe) = piVar3;
    piVar4[2] = (int)param_2;
    return;
  }
  iVar6 = *piVar5;
  *piVar3 = iVar6;
  piVar2[2] = *(int *)(iVar6 + 4);
  *(int **)(iVar6 + 4) = param_2;
  *piVar5 = (int)piVar3;
  return;
}

