
void __thiscall DualIntrusiveList_RetargetAnchor(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == 0) {
    piVar2 = (int *)(param_1 + 8);
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2);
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
  if (param_2 == 0) {
    piVar2 = (int *)(param_1 + 0x2c);
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x28) + param_2);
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
  piVar3 = (int *)(param_1 + 0x2c);
  *piVar2 = (int)piVar3;
  piVar2[1] = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x30);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar2;
    *(int *)(param_1 + 0x30) = param_2;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar2;
  *(int *)(param_1 + 0x30) = param_2;
  return;
}

