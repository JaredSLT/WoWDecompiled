
void TaxiMap_EndInteractFreePaths(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_00bb4ab8 == 0 && DAT_00bb4abc == 0) {
    return;
  }
  GameUI_EndInteractGuid();
  uVar2 = 0;
  DAT_00bb4ab8 = 0;
  DAT_00bb4abc = 0;
  if (DAT_00bb4aa8 != 0) {
    piVar1 = &DAT_00bb4f24;
    do {
      if (*piVar1 != 0) {
        SMem3_FreeLockedAlways1(*piVar1,s_delete___0082e204,0xffffffff,0);
        *piVar1 = 0;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 8;
    } while (uVar2 < DAT_00bb4aa8);
  }
  FrameScript_SignalEvent();
  return;
}

