
void __fastcall SoundZone_SetB06cc8StopOrDelay3000(char param_1)

{
  int iVar1;
  
  DAT_00b06cc8 = param_1;
  if ((DAT_00b06cd0 != 0) && (param_1 != '\0')) {
    FmodSound_StopFreelistIfNonzero();
  }
  if (DAT_00b06ccc != 0) {
    FmodSound_ToggleSlot88WithZero(DAT_00b06cc8);
    return;
  }
  if (DAT_00b06cc8 != '\0') {
    FmodSound_BindThenStopFreelist();
    FmodSound_StopFreelistIfNonzero();
    return;
  }
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00836400 = iVar1 + 3000;
  return;
}

