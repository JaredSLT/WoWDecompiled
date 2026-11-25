
void SignalEvent_AfterBc7620Drain(void)

{
  if ((DAT_00bc7620 != 0) && (DAT_00bc7620 = DAT_00bc7620 + -1, DAT_00bc7620 != 0)) {
    return;
  }
  FrameScript_SignalEvent();
  return;
}

