
int LfgDungeons_CmpLevelThenName(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if ((iVar1 < 0) || (DAT_00c0db38 < iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0db34 + iVar1 * 4);
  }
  iVar2 = *param_2;
  if ((iVar2 < 0) || (DAT_00c0db38 < iVar2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00c0db34 + iVar2 * 4);
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    if ((DAT_00bc7624 < *(int *)(iVar1 + 0x28)) || (*(int *)(iVar1 + 0x2c) < DAT_00bc7624)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    if ((DAT_00bc7624 < *(int *)(iVar2 + 0x28)) || (*(int *)(iVar2 + 0x2c) < DAT_00bc7624)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    if (iVar4 != iVar3) {
      return (uint)(iVar4 == 0) * 2 + -1;
    }
    iVar1 = SStr_CmpNI(*(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4),
                         *(undefined4 *)(iVar2 + 4 + DAT_00c0e080 * 4),0x7fffffff);
    return iVar1;
  }
  return (uint)(iVar1 == 0) * 2 + -1;
}

