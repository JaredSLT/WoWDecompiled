
int Trainer_CmpField4ThenCostName(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  param_2 = (int *)*param_2;
  param_1 = (int *)*param_1;
  if (param_1[0xd] != 0) {
    if (param_2[0xd] != 0) {
      if (param_1[1] != param_2[1]) {
        return (uint)(param_2[1] < param_1[1]) * 2 + -1;
      }
      iVar1 = *param_1;
      if ((iVar1 < 0) || (iVar2 = *param_2, iVar2 < 0)) {
        return (uint)(-1 < iVar1) * 2 + -1;
      }
      if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4);
      }
      if ((iVar2 < 0) || (DAT_00c0d78c < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4);
      }
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (param_2[7] != param_1[7]) {
        return (-(uint)((uint)param_2[7] < (uint)param_1[7]) & 2) - 1;
      }
      iVar1 = SStr_CmpN(*(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4),
                           *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
      return iVar1;
    }
    if (param_1[0xd] != 0) goto LAB_004d883e;
  }
  if (param_2[0xd] == 0) {
    return 0;
  }
LAB_004d883e:
  return (uint)(param_2[0xd] != 0) * 2 + -1;
}

