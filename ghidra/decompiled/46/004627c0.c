
undefined4 __thiscall MapWaterSounds_UpdateFirstSlot(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = param_1;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      if (2 < uVar2) {
        FmodSound_FadePlayingOrStopIfLive(0);
        return 0;
      }
      if ((*param_1 != 0) && (param_1[0x1a] != uVar2)) {
        FmodSound_FadePlayingOrStopIfLive(0);
      }
      MapWaterSounds_UpdateSlot(uVar2,param_2);
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  FmodSound_FadePlayingOrStopIfLive(0);
  return 0;
}

