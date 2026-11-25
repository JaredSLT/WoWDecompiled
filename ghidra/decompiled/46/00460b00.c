
void __fastcall ZoneMusic_SwitchOrFadeB06d3c(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = ZoneMusic_ReturnActiveId();
  if (DAT_00b06d3c != 0) {
    if (DAT_00b06d40 == iVar2) {
      return;
    }
    if (param_1 == '\0') {
      FmodSound_FadeFlagOrStopFreelist(0x40a00000);
      DAT_00b06d3c = 0;
    }
    else {
      FmodSound_StopFreelistIfNonzero();
    }
  }
  iVar3 = DAT_00b06d40;
  if (((iVar2 != 0) && (DAT_00836424 != 1)) &&
     (DAT_00b06d3c = thunk_Sound_Open82000Or8Or10ThenVol1(), iVar3 = DAT_00b06d40, DAT_00b06d3c != 0)) {
    iVar3 = SoundDef_PtrAtIndexOrZero();
    if (param_1 == '\0') {
      FmodSound_ApplyStoredVolume(0);
      FmodSound_TruncateThenFadeToByte(0x40a00000,*(undefined4 *)(iVar3 + 0x78));
    }
    else {
      FmodSound_ApplyStoredVolume(*(undefined4 *)(iVar3 + 0x78));
    }
    cVar1 = FmodSound_ToggleSlot88WithZero(0);
    iVar3 = iVar2;
    if (cVar1 == '\0') {
      FmodSound_StopFreelistIfNonzero();
      return;
    }
  }
  DAT_00b06d40 = iVar3;
  return;
}

