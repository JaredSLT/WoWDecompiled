
void FmodSound_OpenB06cc4SelectedDef(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = Select_DAT_00b06c6c_or_DAT_00b06cc0();
  if (iVar2 != 0) {
    iVar3 = SoundDef_PtrAtIndexOrZero();
    if (iVar3 != 0) {
      Sum88Slots_PickIndexOrRoundRobin(1,0,0xffffffff);
      DAT_00b06cc4 = FmodSound_OpenStream82000IfGateClear(6,1);
      if (DAT_00b06cc4 != 0) {
        FmodSound_ApplyStoredVolume(*(undefined4 *)(iVar3 + 0x78));
        DAT_00b06cbc = iVar2;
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

