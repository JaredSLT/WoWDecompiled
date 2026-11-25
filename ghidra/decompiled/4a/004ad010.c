
void MailboxItemInfo_Delete(int param_1,char param_2)

{
  if (param_2 != '\0') {
    MailInfo_FormatAuctionSubject_ForId();
    FrameScript_SignalEvent();
  }
  if (param_1 != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

