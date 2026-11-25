
void QuestLog_DecRebuildOrInvalid(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    ConsoleClient_WriteLine();
    return;
  }
  if (0 < DAT_00bb7498) {
    DAT_00bb7498 = DAT_00bb7498 + -1;
  }
  if (DAT_00bb7498 == 0) {
    Player_C_RebuildQuestLog();
  }
  return;
}

