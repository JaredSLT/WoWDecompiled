
void Cinematic_TeardownSignalOrComplete(void)

{
  int iVar1;
  
  Teardown();
  FrameScript_SignalEvent();
  iVar1 = CinematicCamera_PlayAndSend0xFB();
  if (iVar1 == 0) {
    GameUI_CompleteCinematic();
    return;
  }
  return;
}

