
void __fastcall FmodSound_FadeOrStopLiveTimes4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    FmodSound_FadePlayingOrStopIfLive(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

