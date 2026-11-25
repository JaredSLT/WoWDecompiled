
int SkillLineAbility_CapSumAtRow6c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = Table_c0d788_RemapOrKeepIndex(param_1);
  if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar1 != 0)) &&
     (iVar2 = SkillLineAbility_FindValue(iVar2), iVar2 != 0)) {
    iVar3 = ActivePlayer_SumU16PairAt848(*(undefined4 *)(iVar2 + 4));
    iVar2 = *(int *)(iVar1 + 0x6c);
    if ((0 < iVar2) && (iVar2 = iVar2 * 5, iVar2 <= iVar3)) {
      iVar3 = iVar2;
    }
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  return 0;
}

