
void __thiscall LCDObject_StoreXYUpdateChildren(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  param_1[3] = param_2;
  param_1[4] = param_3;
  uVar5 = param_1[0xf];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    piVar1 = *(int **)(uVar5 + 8);
    piVar4 = (int *)(**(code **)(*piVar1 + 0x14))();
    iVar2 = piVar4[1];
    iVar3 = *piVar4;
    (**(code **)(*piVar1 + 0xc))(param_2,param_3);
    if ((iVar3 != param_2) && (iVar2 != param_3)) {
      (**(code **)(*param_1 + 0x38))();
    }
  }
  return;
}

