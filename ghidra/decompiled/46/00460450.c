
void __fastcall FmodSound_FadeBothThenOpenB06ccc(char *param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00b06cd0 != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x40400000);
  }
  DAT_00b06cd0 = 0;
  if (DAT_00b06ccc != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x40800000);
  }
  DAT_00b06ccc = 0;
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00836400 = iVar2 + 6000;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    DAT_00b06ccc = FmodSound_Open82000OrLoopedUnlessGate(2,0,1);
    if (DAT_00b06ccc != 0) {
      FmodSound_ApplyStoredVolume(0x3f800000);
      if ((DAT_00b06ccc != 0) && (DAT_00b06cc4 != 0)) {
        FmodSound_FadeFlagOrStopFreelist(0x40800000);
        DAT_00b06cc4 = 0;
      }
      if (DAT_00b06cc8 == '\0') {
        cVar1 = FmodSound_ToggleSlot88WithZero(0);
        if (cVar1 == '\0') {
          FmodSound_StopFreelistIfNonzero();
          return;
        }
      }
    }
  }
  return;
}

