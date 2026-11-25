
undefined4 Unit_C_SkillLineFromSpell(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Unit_C_LookupSkillLineAbility(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

