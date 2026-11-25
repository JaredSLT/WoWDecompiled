
int CraftSkillLine_CompareGroupThenField3_Str1e0_Then74(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  uint local_8;
  
  param_1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  uVar1 = 0;
  uVar4 = 0;
  bVar8 = true;
  local_8 = 0;
  bVar7 = true;
  if (DAT_00bdcfc4 == 0) {
LAB_004f69e3:
    iVar6 = *param_1;
    if ((iVar6 == -1) || (iVar5 = *param_2, iVar5 == -1)) {
      return (uint)(*param_2 == -1) * 2 + -1;
    }
    if ((iVar6 < 0) || (DAT_00c0d78c < iVar6)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(DAT_00c0d788 + iVar6 * 4);
    }
    if ((iVar5 < 0) || (DAT_00c0d78c < iVar5)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4);
    }
    if ((iVar6 == 0) || (iVar5 == 0)) {
      return 0;
    }
    if (param_1[3] != param_2[3]) {
      return (uint)(param_2[3] < param_1[3]) * 2 + -1;
    }
    iVar2 = SStr_CmpNI(*(undefined4 *)(iVar6 + 0x1e0 + DAT_00c0e080 * 4),
                         *(undefined4 *)(iVar5 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
    if (iVar2 == 0) {
      return (uint)(*(int *)(iVar5 + 0x74) < *(int *)(iVar6 + 0x74)) * 2 + -1;
    }
  }
  else {
    if (DAT_00bdcfc4 == 0) {
      piVar3 = (int *)0x0;
      goto LAB_004f6973;
    }
    do {
      piVar3 = *(int **)(DAT_00bdcf88 + uVar1 * 4);
LAB_004f6973:
      if ((*piVar3 == param_1[1]) && (-1 < *param_1)) {
        bVar7 = piVar3[2] == 0;
        local_8 = uVar1;
      }
      if ((*piVar3 == param_2[1]) && (-1 < *param_2)) {
        bVar8 = piVar3[2] == 0;
        uVar4 = uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00bdcfc4);
    if (bVar7) {
      if (bVar8) {
        if (uVar4 != local_8) {
          return (-(uint)(uVar4 < local_8) & 2) - 1;
        }
        goto LAB_004f69e3;
      }
    }
    else if (!bVar8) {
      return 0;
    }
    iVar2 = (uint)bVar8 * 2 + -1;
  }
  return iVar2;
}

