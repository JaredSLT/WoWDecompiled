
void ChatFrame_ZeroTenWindowSlotsThenRegisterExit(void)

{
  ChatFrame_ZeroTenWindowSlots();
  thunk_Crt_AtexitMapOnexitResult_20();
  return;
}

