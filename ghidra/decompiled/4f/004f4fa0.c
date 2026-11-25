
void thunk_Petition_EndInteractGuid(void)

{
  if (DAT_00bdceb0 != 0 || DAT_00bdceb4 != 0) {
    GameUI_EndInteractGuid();
    DAT_00bdceb0 = 0;
    DAT_00bdceb4 = 0;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

