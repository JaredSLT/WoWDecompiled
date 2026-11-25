
void FmodSound_ClearB06cc0StopThrice(void)

{
  thunk_EvtHandler_RemoveForTls();
  DAT_00b06cc0 = 0;
  FmodSound_StopFreelistIfNonzero();
  FmodSound_StopFreelistIfNonzero();
  FmodSound_StopFreelistIfNonzero();
  return;
}

