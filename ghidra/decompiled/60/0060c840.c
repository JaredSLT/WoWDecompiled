
undefined4 SkillLine_StoreMaxReqOrSpell74(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 < 0) || (DAT_00c0d78c < param_1)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 == 0)) {
    return 0;
  }
  iVar2 = Unit_C_LookupSkillLineAbility(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = SkillLineAbility_FirstRaceClassMatch(*(undefined4 *)(iVar2 + 4));
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0x14) < *(int *)(iVar1 + 0x74)) {
      iVar3 = *(int *)(iVar1 + 0x74);
    }
    *param_2 = iVar3;
    return 1;
  }
  *param_2 = *(int *)(iVar1 + 0x74);
  return 1;
}

