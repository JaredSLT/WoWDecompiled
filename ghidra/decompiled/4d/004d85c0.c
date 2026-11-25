
int Trainer_CmpListIdxByte14CostNameRank(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  piVar1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  uVar6 = 0;
  if (piVar1[0xd] != 0) {
    if (param_2[0xd] != 0) {
      uVar2 = 0;
      param_1 = (int *)0x0;
      if (DAT_00b73a14 != 0) {
        if (DAT_00b73a14 == 0) {
          iVar4 = 0;
          goto LAB_004d861d;
        }
        do {
          iVar4 = **(int **)(DAT_00b739c0 + uVar2 * 4);
LAB_004d861d:
          if (iVar4 == piVar1[1]) {
            param_1 = (int *)uVar2;
          }
          if (uVar2 < DAT_00b73a14) {
            iVar4 = **(int **)(DAT_00b739c0 + uVar2 * 4);
          }
          else {
            iVar4 = 0;
          }
          if (iVar4 == param_2[1]) {
            uVar6 = uVar2;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < DAT_00b73a14);
        if (param_1 != (int *)uVar6) {
          return (uint)((int)uVar6 < (int)param_1) * 2 + -1;
        }
      }
      iVar4 = *piVar1;
      if ((iVar4 < 0) || (iVar5 = *param_2, iVar5 < 0)) {
        return (uint)(-1 < iVar4) * 2 + -1;
      }
      if ((iVar4 < 0) || (DAT_00c0d78c < iVar4)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(DAT_00c0d788 + iVar4 * 4);
      }
      if ((iVar5 < 0) || (DAT_00c0d78c < iVar5)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4);
      }
      if (iVar4 != 0) {
        if (iVar5 == 0) {
          return 0;
        }
        bVar7 = *(byte *)(param_2 + 5) < *(byte *)(piVar1 + 5);
        if ((*(byte *)(param_2 + 5) == *(byte *)(piVar1 + 5)) &&
           (bVar7 = (uint)param_2[7] < (uint)piVar1[7], param_2[7] == piVar1[7])) {
          iVar3 = SStr_CmpN(*(undefined4 *)(iVar4 + 0x1e0 + DAT_00c0e080 * 4),
                               *(undefined4 *)(iVar5 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar4 = SStr_CmpN(*(undefined4 *)(iVar4 + 0x204 + DAT_00c0e080 * 4),
                               *(undefined4 *)(iVar5 + 0x204 + DAT_00c0e080 * 4),0x7fffffff);
          return iVar4;
        }
        return (-(uint)bVar7 & 2) - 1;
      }
      return 0;
    }
    if (piVar1[0xd] != 0) goto LAB_004d8744;
  }
  if (param_2[0xd] == 0) {
    return 0;
  }
LAB_004d8744:
  return (uint)(param_2[0xd] != 0) * 2 + -1;
}

