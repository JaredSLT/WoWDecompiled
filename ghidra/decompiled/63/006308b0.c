
void __fastcall Movement_C_SpliceStrategyNode(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    piVar3 = (int *)&DAT_00c4e4b8;
  }
  else {
    piVar3 = (int *)(DAT_00c4e4b4 + param_1);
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
  *piVar3 = (int)DAT_00c4e4b8;
  piVar3[1] = *(int *)((int)DAT_00c4e4b8 + 4);
  *(int *)((int)DAT_00c4e4b8 + 4) = param_1;
  DAT_00c4e4b8 = piVar3;
  return;
}

