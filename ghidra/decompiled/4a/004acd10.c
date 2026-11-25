
void MailInfo_SetInteractArgsAndSignal(undefined4 param_1,undefined4 param_2)

{
  GameUI_SetInteractGuid(DAT_00b6ee1c);
  DAT_00b6ef88 = param_1;
  DAT_00b6ef8c = param_2;
  MailInfo_ClearItemLockAndSignal();
  FrameScript_SignalEvent();
  return;
}

