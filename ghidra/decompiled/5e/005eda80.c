
void ImpactSpell_WriteSkillPairAt848(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  *param_2 = 0;
  iVar1 = ImpactSound_SpellIdFromTable(param_1);
  iVar2 = SkillLineAbility_FindValue(iVar1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == iVar1)) {
    ActivePlayer_WriteU16PairAt848(*(undefined4 *)(iVar2 + 4),param_2,param_3);
  }
  return;
}

