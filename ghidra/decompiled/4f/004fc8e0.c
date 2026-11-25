
void TradeSkill_DecPendingAndRebuild(undefined4 param_1,char param_2)

{
  if ((param_2 != '\0') &&
     ((DAT_00bde048 == 0 || (DAT_00bde048 = DAT_00bde048 + -1, DAT_00bde048 == 0)))) {
    TradeSkillFrame_RebuildRecipes();
  }
  return;
}

