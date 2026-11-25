
uint SpellBook_CmpTabNameThenRank(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if ((iVar4 < 0) || (DAT_00c0d78c < iVar4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00c0d788 + iVar4 * 4);
  }
  iVar3 = *param_2;
  if ((iVar3 < 0) || (DAT_00c0d78c < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4);
  }
  if ((iVar4 == 0) || (iVar3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = SpellBook_TabIndexForSpell();
    uVar2 = SpellBook_TabIndexForSpell();
    if (uVar1 != uVar2) {
      return (-(uint)(uVar1 < uVar2) & 0xfffffffe) + 1;
    }
    uVar1 = SStr_CmpN(*(undefined4 *)(iVar4 + 0x1e0 + DAT_00c0e080 * 4),
                         *(undefined4 *)(iVar3 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
    if (uVar1 == 0) {
      uVar1 = Locale204_ParseDigitsOrField74();
      uVar2 = Locale204_ParseDigitsOrField74();
      if ((uVar1 != 0) && (uVar2 != 0)) {
        if (uVar1 < uVar2) {
          return 0xffffffff;
        }
        return (uint)(uVar2 < uVar1);
      }
      uVar1 = SStr_CmpN(*(undefined4 *)(iVar4 + 0x204 + DAT_00c0e080 * 4),
                           *(undefined4 *)(iVar3 + 0x204 + DAT_00c0e080 * 4),0x7fffffff);
      return uVar1;
    }
  }
  return uVar1;
}

