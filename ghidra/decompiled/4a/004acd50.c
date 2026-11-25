
void __fastcall MailInfo_ClearLockAndEndInteract(char param_1)

{
  MailInfo_ClearItemLockAndSignal();
  if (param_1 == '\0') {
    if (DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) {
      GameUI_EndInteractGuid();
      DAT_00b6ef88 = 0;
      DAT_00b6ef8c = 0;
      FrameScript_SignalEvent();
      if (DAT_00b6efcc != 0) {
        MailInfo_SendQueryNextMailTime();
        return;
      }
    }
  }
  else {
    DAT_00b6ef88 = 0;
    DAT_00b6ef8c = 0;
    DAT_00b6efc0 = 0;
  }
  return;
}

