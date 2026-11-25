
void __fastcall Set_DAT00836424_FromChar(char param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = (uint)(param_1 != '\0');
  bVar2 = uVar1 == DAT_00836424;
  DAT_00836424 = uVar1;
  if (bVar2) {
    return;
  }
  FmodSound_ClearFourSlotsOnFlagChange();
  if (DAT_00836424 == 1) {
    FmodSound_StopFreelistIfNonzero();
    return;
  }
  ZoneMusic_SwitchOrFadeB06d3c();
  return;
}

