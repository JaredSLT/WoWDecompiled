
void PENDINGTEXTEMOTE_InitSentinelThenRegisterExit(void)

{
  PENDINGTEXTEMOTE_InitSentinel();
  thunk_Crt_AtexitMapOnexitResult_18();
  return;
}

