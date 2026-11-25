
void UnitCombatLog_C_LogPeriodicSpell(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    UnitCombatLog_C_LogPeriodicDamage(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

