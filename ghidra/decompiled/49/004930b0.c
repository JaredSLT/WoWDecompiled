
void FrameScript_SignalEventIfMarkerSet(void)

{
  if (DAT_00b4e36c != 0) {
    FrameScript_SignalEvent();
    return;
  }
  return;
}

