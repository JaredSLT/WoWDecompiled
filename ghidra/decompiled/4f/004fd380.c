
int TradeSkillSubClass_CompareSlotThenField1_Field5_Str1e0(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_c;
  uint local_8;
  
  param_1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  uVar4 = 0;
  bVar2 = true;
  local_8 = 0;
  local_c = 0;
  bVar3 = true;
  if (DAT_00bde050 == 0) {
LAB_004fd45f:
    iVar5 = *param_1;
    if ((iVar5 == -1) || (iVar6 = *param_2, iVar6 == -1)) {
      return (uint)(*param_2 == -1) * 2 + -1;
    }
    if ((iVar5 < 0) || (DAT_00c0d78c < iVar5)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4);
    }
    if ((iVar6 < 0) || (DAT_00c0d78c < iVar6)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(DAT_00c0d788 + iVar6 * 4);
    }
    if ((iVar5 != 0) && (iVar6 != 0)) {
      if (param_1[1] != param_2[1]) {
        return (uint)(param_2[1] < param_1[1]) * 2 + -1;
      }
      if (param_1[5] == param_2[5]) {
        iVar5 = SStr_CmpNI(*(undefined4 *)(iVar5 + 0x1e0 + DAT_00c0e080 * 4),
                             *(undefined4 *)(iVar6 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
        return iVar5;
      }
      return (uint)(param_1[5] < param_2[5]) * 2 + -1;
    }
    return 0;
  }
  do {
    piVar1 = *(int **)(DAT_00bde000 + uVar4 * 4);
    if (((*piVar1 == param_1[2]) && (piVar1[1] == param_1[3])) &&
       ((local_8 = uVar4, param_1[7] == 0 || (bVar3 = true, piVar1[3] == 0)))) {
      bVar3 = false;
    }
    if ((*piVar1 == param_2[2]) && (piVar1[1] == param_2[3])) {
      local_c = uVar4;
      if ((param_2[7] == 0) || (piVar1[3] == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < DAT_00bde050);
  if (bVar3) {
    if (bVar2) {
      if (local_c != local_8) {
        return (-(uint)(local_c < local_8) & 2) - 1;
      }
      goto LAB_004fd45f;
    }
  }
  else if (!bVar2) {
    return 0;
  }
  return (uint)bVar2 * 2 + -1;
}

