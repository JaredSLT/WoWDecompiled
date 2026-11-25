
int __fastcall LimbVec_HighestSetBit(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = *(uint *)(param_1 + 4) - iVar5;
  if (iVar2 != 0) {
    uVar3 = iVar5 + iVar2;
    iVar5 = (iVar5 + iVar2) * 4;
    do {
      iVar2 = iVar2 + -1;
      iVar5 = iVar5 + -4;
      uVar3 = uVar3 - 1;
      if ((uVar3 < *(uint *)(param_1 + 4)) &&
         (uVar1 = *(uint *)(iVar5 + *(int *)(param_1 + 8)), uVar1 != 0)) {
        uVar6 = 0x80000000;
        iVar4 = 0x20;
        do {
          iVar4 = iVar4 + -1;
          if ((uVar6 & uVar1) != 0) {
            return iVar2 * 0x20 + iVar4;
          }
          uVar6 = uVar6 >> 1;
        } while (iVar4 != 0);
      }
    } while (iVar2 != 0);
  }
  return 0;
}

