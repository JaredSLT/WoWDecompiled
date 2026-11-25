
undefined4 Unit_SpellChainBitOrScan(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  for (iVar2 = Unit_C_LookupSkillLineAbility(param_1); (iVar2 != 0 && (0 < *(int *)(iVar2 + 0x20)));
      iVar2 = Unit_C_LookupSkillLineAbility(*(undefined4 *)(iVar2 + 0x20))) {
    cVar1 = Unit_TestSpellIdBitOrScan(*(int *)(iVar2 + 0x20));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

