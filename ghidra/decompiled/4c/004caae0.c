
void thunk_StableInfo_EndNpcInteract(void)

{
  if (DAT_00b72240 != 0 || DAT_00b72244 != 0) {
    GameUI_EndInteractGuid();
    DAT_00b72240 = 0;
    DAT_00b72244 = 0;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

