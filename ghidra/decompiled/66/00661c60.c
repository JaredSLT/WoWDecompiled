
void __thiscall RelinkNode_ClearBothLinks_Insert_Mode1(int *param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    piVar2 = param_1 + 1;
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  if (param_4 == (int *)0x0) {
    param_4 = param_1 + 1;
  }
  if (param_3 != 1) {
    iVar4 = *param_4;
    *piVar2 = iVar4;
    piVar2[1] = *(int *)(iVar4 + 4);
    *(int **)(iVar4 + 4) = param_2;
    *param_4 = (int)piVar2;
    return;
  }
  *piVar2 = (int)param_4;
  piVar2[1] = param_4[1];
  iVar4 = *param_1;
  uVar1 = param_4[1];
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)param_4 - *(int *)(*param_4 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar2;
    param_4[1] = (int)param_2;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar2;
  param_4[1] = (int)param_2;
  return;
}

