
void FrameScript_SignalEventIfParam2(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FrameScript_SignalEvent();
  }
  return;
}

