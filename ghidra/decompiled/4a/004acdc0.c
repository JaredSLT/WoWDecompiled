
void __fastcall MailInfo_ClearItemLockAndSignal(int param_1)

{
  if (DAT_00b6ef90 != 0 || DAT_00b6ef94 != 0) {
    GameUI_ClearItemLockBit(DAT_00b6ef90,DAT_00b6ef94);
  }
  DAT_00b6ef90 = 0;
  DAT_00b6ef94 = 0;
  DAT_00b6ef98 = 0;
  DAT_00b6ef9c = 0;
  DAT_00b6efa0 = 0;
  DAT_00b6efa4 = 0;
  DAT_00b6efa8 = 0;
  DAT_00b6efac = 0;
  DAT_00b6efb4 = 0;
  DAT_00b6efb8 = 0;
  if (param_1 != 0) {
    FrameScript_SignalEvent();
    FrameScript_SignalEvent();
    FrameScript_SignalEvent();
    return;
  }
  return;
}

