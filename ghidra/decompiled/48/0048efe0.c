
void Cinematic_AdvanceCameraOrComplete(void)

{
  int iVar1;
  
  DAT_00b4e270 = 0;
  FmodSound_StopFreelistIfNonzero();
  if ((DAT_00b4e264 != 0) && (DAT_00b4e26c = DAT_00b4e26c + 1, DAT_00b4e26c < 8)) {
    iVar1 = *(int *)(DAT_00b4e264 + 8 + DAT_00b4e26c * 4);
    if (iVar1 != 0) {
      if ((iVar1 < 0) || (DAT_00c0ded0 < iVar1)) {
        DAT_00b4e270 = 0;
      }
      else {
        DAT_00b4e270 = *(undefined4 *)(DAT_00c0decc + iVar1 * 4);
      }
    }
  }
  iVar1 = CinematicCamera_PlayAndSend0xFB();
  if (iVar1 != 0) {
    return;
  }
  GameUI_CompleteCinematic();
  return;
}

