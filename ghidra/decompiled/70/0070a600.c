
int Mix19_BatchSortKey(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar5 + 0x3b8);
  iVar1 = ((*(int *)(iVar5 + 0x30) * 0x13 + *(int *)(param_1 + 0x1c)) * 0x13 +
          *(int *)(iVar4 + 0x184)) * 0x13 + *(int *)(iVar4 + 0x188);
  piVar2 = (int *)(iVar4 + 400);
  iVar6 = 3;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar2 = (int *)(iVar4 + 0x84);
  iVar6 = 9;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar2 = (int *)(iVar4 + 0xa8);
  iVar6 = 9;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar2 = (int *)(iVar4 + 0xcc);
  iVar4 = 9;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 8);
  if (uVar3 < *(uint *)(*(int *)(*(int *)(iVar5 + 0x30) + 0x130) + 0x54)) {
    piVar2 = (int *)(*(int *)(iVar5 + 0xa0) + 0xc + uVar3 * 0x50);
    iVar4 = 3;
    do {
      iVar1 = iVar1 * 0x13 + *piVar2;
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  piVar2 = (int *)(iVar5 + 0x1a0);
  iVar4 = 3;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar2 = (int *)(iVar5 + 0x1ac);
  iVar5 = 3;
  do {
    iVar1 = iVar1 * 0x13 + *piVar2;
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return iVar1;
}

