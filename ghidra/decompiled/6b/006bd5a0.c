
int * __thiscall ClearByte1C_RelinkNode18(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x10);
  if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
    piVar4 = (int *)0x0;
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar4;
  *(int **)(param_1 + 0x18) = piVar4;
  ClearByteAtField1C();
  piVar4[4] = param_2;
  return piVar4;
}

