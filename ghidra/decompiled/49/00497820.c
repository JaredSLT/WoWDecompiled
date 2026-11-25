
void PENDINGCHAT_InitSentinelThenRegisterExit(void)

{
  PENDINGCHAT_InitSentinel();
  thunk_Crt_AtexitMapOnexitResult_17();
  return;
}

