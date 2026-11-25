
void TradeSkill_ClearRepeatCastAndSignal(void)

{
  DAT_00bde040 = 0;
  TradeSkill_ClearRepeatCast();
  FrameScript_SignalEvent();
  return;
}

