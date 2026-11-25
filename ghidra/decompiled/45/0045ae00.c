
undefined4 FmodSound_EnsureB06098PlayingOrFd80(void)

{
  char cVar1;
  
  if (DAT_00b06098 != 0) {
    cVar1 = FmodSound_IsChannelPlaying();
    if (cVar1 == '\0') {
      FmodSound_StopFreelistIfNonzero();
      FmodSound_OpenB06098Mod7Vol1();
    }
    if (DAT_00b06098 != 0) {
      return 1;
    }
  }
  thunk_EvtHandler_RemoveForTls();
  return 1;
}

