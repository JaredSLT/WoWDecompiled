
undefined4 Player_C_RefreshTrainerTradeAndSkills(void)

{
  Player_C_RefreshTrainerList();
  TradeSkillFrame_RebuildRecipes();
  Player_C_RebuildSkillList();
  return 1;
}

