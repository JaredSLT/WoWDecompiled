
void GameUI_ClearItemLockAndSignal(void)

{
  if (DAT_00b72608 != 0 || DAT_00b7260c != 0) {
    GameUI_ClearItemLockBit(DAT_00b72608,DAT_00b7260c);
    DAT_00b72608 = 0;
    DAT_00b7260c = 0;
    DAT_00b72610 = 0;
    DAT_00b72614 = 0;
    DAT_00b72618 = 0;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

