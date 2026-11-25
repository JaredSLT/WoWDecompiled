
void __fastcall QuestLog_SelectClearRow_bb7480(int param_1)

{
  QuestPoi_ClearPairIf_bb7480();
  if (((-1 < param_1) && (param_1 < DAT_00bb7478)) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    DAT_00bb7480 = (&DAT_00bb71c0)[param_1 * 4];
    QuestPoi_PassCache90_94();
    return;
  }
  return;
}

