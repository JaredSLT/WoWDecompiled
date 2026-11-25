
int SkillLine_CompareByTypeOrder(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)*param_1;
  iVar3 = piVar1[2];
  param_2 = (int *)*param_2;
  uVar5 = 0;
  if (iVar3 != 0) {
    if (param_2[2] != 0) {
      uVar2 = 0;
      param_1 = (int *)0x0;
      if (DAT_00b731bc != 0) {
        if (DAT_00b731bc != 0) goto LAB_004d30c7;
        iVar3 = 0;
        while( true ) {
          if (iVar3 == piVar1[1]) {
            param_1 = (int *)uVar2;
          }
          if (uVar2 < DAT_00b731bc) {
            iVar3 = **(int **)(DAT_00b73170 + uVar2 * 4);
          }
          else {
            iVar3 = 0;
          }
          if (iVar3 == param_2[1]) {
            uVar5 = uVar2;
          }
          uVar2 = uVar2 + 1;
          if (DAT_00b731bc <= uVar2) break;
LAB_004d30c7:
          iVar3 = **(int **)(DAT_00b73170 + uVar2 * 4);
        }
        if (param_1 != (int *)uVar5) {
          return (uint)((int)uVar5 <= (int)param_1) * 2 + -1;
        }
      }
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        return -1;
      }
      iVar4 = *param_2;
      if (iVar4 != 0) {
        if (piVar1[3] != param_2[3]) {
          return (uint)(piVar1[3] != 0) * 2 + -1;
        }
        if ((iVar3 < 0) || (DAT_00c0d930 < iVar3)) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(DAT_00c0d92c + iVar3 * 4);
        }
        if ((iVar4 < 0) || (DAT_00c0d930 < iVar4)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(DAT_00c0d92c + iVar4 * 4);
        }
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar4 == 0) {
          return 0;
        }
        iVar3 = SStr_CmpNI(*(undefined4 *)(iVar3 + 0xc + DAT_00c0e080 * 4),
                             *(undefined4 *)(iVar4 + 0xc + DAT_00c0e080 * 4),0x7fffffff);
        return iVar3;
      }
      return 1;
    }
    if (iVar3 != 0) goto LAB_004d31a9;
  }
  if (param_2[2] == 0) {
    return 0;
  }
LAB_004d31a9:
  return (uint)(iVar3 == 0) * 2 + -1;
}

