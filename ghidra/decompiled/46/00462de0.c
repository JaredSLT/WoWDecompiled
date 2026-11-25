
void FmodSound_NegateFadeStopClearB2326c(void)

{
  DAT_008364e0 = 0xffffffff;
  FmodSound_FadeOrStopLiveTimes4();
  DAT_00b2326c = 0;
  thunk_EvtHandler_RemoveForTls();
  return;
}

