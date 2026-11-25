
void __fastcall MailMoney_StoreArgAndSignal(undefined4 param_1)

{
  if (DAT_00b6ef90 != 0 || DAT_00b6ef94 != 0) {
    DAT_00b6efa8 = param_1;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

