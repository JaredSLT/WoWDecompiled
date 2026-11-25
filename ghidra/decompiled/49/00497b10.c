
void ChatFrame_ZeroPadPtrHeaderThenRegisterExit(void)

{
  ChatFrame_ZeroPadPtrHeader();
  thunk_Crt_AtexitMapOnexitResult_21();
  return;
}

