
void __thiscall M2Model_RelinkField330AndRelease(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_2;
  if (param_2 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x318);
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
  piVar3 = param_2;
  if (param_2 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x330);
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
  iVar1 = *(int *)(param_1 + 0x330);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = param_2;
  *(int **)(param_1 + 0x330) = piVar3;
  if (param_2[2] != 0) {
    M2Model_Release();
    param_2[2] = 0;
  }
  return;
}

