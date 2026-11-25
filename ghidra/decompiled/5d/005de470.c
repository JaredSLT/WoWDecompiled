
undefined4 Player_C_RefreshSkillList(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xeb1);
  if (iVar1 != 0) {
    Player_C_FireAttackDefenseRanged();
  }
  Player_C_RebuildSkillList();
  return 1;
}

