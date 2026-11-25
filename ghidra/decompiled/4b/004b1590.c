
void __fastcall ChatBubbleFrame_HideAndSpliceFreeList(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  param_1[0x34] = 0;
  (**(code **)(*param_1 + 0x84))();
  iVar2 = param_1[0xc5];
  piVar1 = param_1 + 0xc5;
  if (iVar2 != 0) {
    uVar3 = param_1[0xc6];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(int *)(*piVar1 + 4) = param_1[0xc6];
    *piVar1 = 0;
    param_1[0xc6] = 0;
  }
  *piVar1 = (int)DAT_00b6f068;
  param_1[0xc6] = *(int *)((int)DAT_00b6f068 + 4);
  *(int **)((int)DAT_00b6f068 + 4) = param_1;
  DAT_00b6f068 = piVar1;
  return;
}

