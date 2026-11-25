
void __fastcall TradeSkill_SelectIndexAndRebuild(int param_1)

{
  TradeSkill_CancelItemQueries();
  if (param_1 == DAT_00bde040) {
    DAT_00bde040 = 0;
    FrameScript_SignalEvent();
    return;
  }
  if (((-1 < param_1) && (param_1 <= DAT_00c0d930)) && (*(int *)(DAT_00c0d92c + param_1 * 4) != 0))
  {
    if (DAT_00bde064 != param_1) {
      DAT_0084dd60 = 0xffffffff;
      DAT_0084dd64 = 0xffffffff;
      DAT_0084dd68 = 0xffffffff;
      DAT_00bde058 = 0;
      DAT_00bde044 = 0;
    }
    DAT_00bde040 = param_1;
    TradeSkillFrame_RebuildRecipes();
    DAT_00bde064 = param_1;
    if (DAT_00bde04c != 0) {
      FrameScript_SignalEvent();
      return;
    }
  }
  return;
}

