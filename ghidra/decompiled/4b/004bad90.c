
void RaidPending_SignalWhenCounterZero(void)

{
  if ((DAT_00b713f0 != 0) && (DAT_00b713f0 = DAT_00b713f0 + -1, DAT_00b713f0 != 0)) {
    return;
  }
  FrameScript_SignalEvent();
  FrameScript_SignalEvent();
  return;
}

