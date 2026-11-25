
void thunk_GameUI_EndStoredInteractAndClearLock(void)

{
  if (DAT_00b725f8 != 0 || DAT_00b725fc != 0) {
    FrameScript_SignalEvent();
    GameUI_EndInteractGuid();
    DAT_00b725f8 = 0;
    DAT_00b725fc = 0;
    DAT_00b72600 = 0;
    DAT_00b7263c = 0;
    DAT_00b72640 = 0;
    GameUI_ClearItemLockAndSignal();
    return;
  }
  return;
}

