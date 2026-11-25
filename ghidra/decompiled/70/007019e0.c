
void RegisterAtexit_AfterClearCeeef60(void)

{
  Crt_AtexitMapOnexitResult(FrameScript_EventObject_FreeAll);
  return;
}

