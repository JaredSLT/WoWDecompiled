
void __fastcall FmodSound_Fade3ClearField19c(int param_1)

{
  if (*(int *)(param_1 + 0x19c) != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x40400000);
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  return;
}

