
int Trainer_CmpListIdxByte30Name(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  if (piVar1[0xd] != 0) {
    if (piVar2[0xd] != 0) {
      uVar3 = 0;
      param_1 = (int *)0x0;
      param_2 = (int *)0x0;
      if (DAT_00b73a14 != 0) {
        if (DAT_00b73a14 == 0) {
          iVar4 = 0;
          goto LAB_004d88ac;
        }
        do {
          iVar4 = **(int **)(DAT_00b739c0 + uVar3 * 4);
LAB_004d88ac:
          if (iVar4 == piVar1[1]) {
            param_1 = (int *)uVar3;
          }
          if (uVar3 < DAT_00b73a14) {
            iVar4 = **(int **)(DAT_00b739c0 + uVar3 * 4);
          }
          else {
            iVar4 = 0;
          }
          if (iVar4 == piVar2[1]) {
            param_2 = (int *)uVar3;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < DAT_00b73a14);
        if (param_1 != param_2) {
          return (uint)((int)param_2 < (int)param_1) * 2 + -1;
        }
      }
      iVar4 = *piVar1;
      if ((iVar4 < 0) || (iVar5 = *piVar2, iVar5 < 0)) {
        return (uint)(-1 < iVar4) * 2 + -1;
      }
      if (*(byte *)(piVar2 + 0xc) != *(byte *)(piVar1 + 0xc)) {
        return (-(uint)(*(byte *)(piVar2 + 0xc) < *(byte *)(piVar1 + 0xc)) & 2) - 1;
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
      if (iVar4 == 0) {
        return 0;
      }
      if (iVar5 == 0) {
        return 0;
      }
      iVar4 = SStr_CmpN(*(undefined4 *)(iVar4 + 0x1e0 + DAT_00c0e080 * 4),
                           *(undefined4 *)(iVar5 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
      return iVar4;
    }
    if (piVar1[0xd] != 0) goto LAB_004d8990;
  }
  if (piVar2[0xd] == 0) {
    return 0;
  }
LAB_004d8990:
  return (uint)(piVar2[0xd] != 0) * 2 + -1;
}

