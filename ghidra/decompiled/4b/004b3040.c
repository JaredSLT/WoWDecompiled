
undefined4 SkillLine_CmpLocaleName(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)*param_1;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar3 = *(int *)*param_2;
  if (iVar3 == 0) {
    return 1;
  }
  if ((iVar1 < 0) || (DAT_00c0d930 < iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0d92c + iVar1 * 4);
  }
  if ((iVar3 < 0) || (DAT_00c0d930 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0d92c + iVar3 * 4);
  }
  if ((iVar1 != 0) && (iVar3 != 0)) {
    uVar2 = SStr_CmpN(*(undefined4 *)(iVar1 + 0xc + DAT_00c0e080 * 4),
                         *(undefined4 *)(iVar3 + 0xc + DAT_00c0e080 * 4),0x7fffffff);
    return uVar2;
  }
  return 0;
}

