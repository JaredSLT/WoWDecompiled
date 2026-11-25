
undefined4 WorldMapArea_CmpAreaTableName(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = *param_2;
  if ((iVar1 < 0) || (DAT_00c0d5c0 < iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0d5bc + iVar1 * 4);
  }
  if ((iVar3 < 0) || (DAT_00c0d5c0 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0d5bc + iVar3 * 4);
  }
  if ((iVar1 != 0) && (iVar3 != 0)) {
    iVar1 = *(int *)(iVar1 + 8);
    if ((iVar1 < 0) || (DAT_00c0e04c < iVar1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4);
    }
    iVar3 = *(int *)(iVar3 + 8);
    if ((iVar3 < 0) || (DAT_00c0e04c < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0e048 + iVar3 * 4);
    }
    if ((iVar1 != 0) && (iVar3 != 0)) {
      uVar2 = SStr_CmpN(*(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4),
                           *(undefined4 *)(iVar3 + 0x2c + DAT_00c0e080 * 4),0x7fffffff);
      return uVar2;
    }
  }
  return 0;
}

