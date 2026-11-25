
void TradeSkill_ClearRepeatCast(void)

{
  if (DAT_00bde05c != 0) {
    DAT_00bde05c = 0;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

