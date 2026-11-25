
void QuestLog_HeaderLookupOrInvalid(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    ConsoleClient_WriteLine();
    return;
  }
  FrameScript_SignalEvent();
  return;
}

