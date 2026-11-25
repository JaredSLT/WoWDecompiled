
void __fastcall FmodSound_StopOrFadeB06098ThenFd80(char param_1)

{
  if (DAT_00b06098 == 0) {
    return;
  }
  if (param_1 != '\0') {
    FmodSound_StopFreelistIfNonzero();
    thunk_EvtHandler_RemoveForTls();
    return;
  }
  FmodSound_FadeFlagOrStopFreelist(0x3f800000);
  DAT_00b06098 = 0;
  thunk_EvtHandler_RemoveForTls();
  return;
}

