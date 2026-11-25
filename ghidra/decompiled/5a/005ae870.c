
int CmpFriendRec_EmptyGuidThenName(char *param_1,char *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_2 + 8) == 0 && *(int *)(param_2 + 0xc) == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    return 1;
  }
  if (*(int *)(param_2 + 8) == 0 && *(int *)(param_2 + 0xc) == 0) {
    return -1;
  }
  if (*param_1 != *param_2) {
    return (uint)(*param_1 == '\0') * 2 + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      iVar1 = SStr_CmpNI(iVar1,*(int *)(param_2 + 4),0x7fffffff);
      return iVar1;
    }
    if (iVar1 != 0) goto LAB_005ae8e6;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return 0;
  }
LAB_005ae8e6:
  return (uint)(iVar1 == 0) * 2 + -1;
}

