
void __thiscall FmodSound_FadePlayingOrStopIfLive(int *param_1,char param_2)

{
  char cVar1;
  
  if (*param_1 != 0) {
    if (param_2 == '\0') {
      cVar1 = FmodSound_IsChannelPlaying();
      if (cVar1 != '\0') {
        FmodSound_FadeFlagOrStopFreelist(DAT_00803560);
        *param_1 = 0;
        return;
      }
    }
    FmodSound_StopFreelistIfNonzero();
  }
  return;
}

