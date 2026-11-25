
void Storm_InitPow10NoDumpEvt(void)

{
  SStr_MarkPow10Ready();
  SErr_SetNoMinidumps();
  SEvt_LoadTryEnterCriticalSection();
  return;
}

