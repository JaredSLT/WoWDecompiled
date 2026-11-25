
void FmodSound_StopBindIfB06dc8Idle(void)

{
  char cVar1;
  
  if (DAT_00b06dc8 != 0) {
    cVar1 = FmodSound_IsChannelPlaying();
    if (cVar1 == '\0') {
      FmodSound_StopFreelistIfNonzero();
      FmodSound_BindSlotOrFadeCc4AtFour();
      return;
    }
  }
  return;
}

