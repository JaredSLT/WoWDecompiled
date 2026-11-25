
void FrameScript_SignalPreDirectThenEvent(void)

{
  thunk_FrameScript_SignalEvent_PreDirect();
  FrameScript_SignalEvent();
  return;
}

