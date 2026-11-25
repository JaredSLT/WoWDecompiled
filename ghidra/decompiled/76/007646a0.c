
void __thiscall CSimpleTop_MoveLinkToCc0Head(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    piVar3 = (int *)(param_1 + 0xcc0);
  }
  else {
    piVar3 = (int *)(*(int *)(param_1 + 0xcbc) + param_2);
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0xcc0);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_2;
  *(int **)(param_1 + 0xcc0) = piVar3;
  return;
}

