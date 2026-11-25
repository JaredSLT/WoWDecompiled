
void __thiscall CLayoutFrame_SetDeferBit2(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x3c) = uVar1 & 0xfffffffd;
    if ((uVar1 & 4) != 0) {
      CLayoutFrame_RefreshOrDefer(1);
    }
  }
  else {
    *(uint *)(param_1 + 0x3c) = uVar1 | 2;
    piVar3 = (int *)(DAT_00cf0bec + param_1);
    uVar1 = piVar3[1];
    if ((uVar1 != 0) && (iVar2 = *piVar3, iVar2 != 0)) {
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      return;
    }
  }
  return;
}

