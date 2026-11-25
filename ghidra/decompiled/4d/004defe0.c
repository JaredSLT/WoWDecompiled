
void QuestLog_OnValidOrInvalidEntry(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    ConsoleClient_WriteLine();
    return;
  }
  QuestPoi_PassCache90_94();
  return;
}

