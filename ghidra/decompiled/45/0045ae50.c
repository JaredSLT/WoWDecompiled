
void __fastcall FmodSound_OpenB06098Mod7Vol1(uint param_1)

{
  char cVar1;
  
  DAT_00836024 = param_1 % 7;
  DAT_00b06098 = FmodSound_OpenStream82000IfGateClear(6,1);
  if (DAT_00b06098 != 0) {
    FmodSound_ApplyStoredVolume(0x3f800000);
    cVar1 = FmodSound_ToggleSlot88WithZero(0);
    if (cVar1 == '\0') {
      FmodSound_StopFreelistIfNonzero();
      return;
    }
  }
  return;
}

