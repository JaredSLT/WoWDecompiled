
uint __thiscall SoundPoint_PlayClosestThenTestNear(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xe00) == 0) {
    return 0;
  }
  uVar3 = FindClosestEnabledPointIndex(param_2);
  if (uVar3 == 0xffffffff) {
    return 0xffffff00;
  }
  if (*(int *)(param_1 + 0xe00) < 0) {
    return uVar3 & 0xffffff00;
  }
  piVar1 = (int *)(param_1 + 0xe04);
  if (*(int *)(param_1 + 0xe04) == 0) {
    iVar4 = SoundDef_PtrAtIndexOrZero();
    if (iVar4 != 0) {
      Sum88Slots_PickIndexOrRoundRobin(0,0,0xffffffff);
      iVar4 = FmodSound_Open1000OrLoopedUnlessGate(0,0,1);
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        SoundDef_ApplyVolumeAndFlag400Pitch(iVar4,0x3f800000);
        FmodSound_Apply3DMaxRangeAndDist100000(*piVar1,param_1 + uVar3 * 0xc);
        cVar2 = FmodSound_ToggleSlot88WithZero(0);
        if (cVar2 == '\0') {
          uVar3 = FmodSound_StopFreelistIfNonzero();
          *(int *)(param_1 + 0xe00) = -*(int *)(param_1 + 0xe00);
          return uVar3 & 0xffffff00;
        }
        Sound_SetReverbIf835a4c(*piVar1);
        goto LAB_00461c6b;
      }
    }
    *(int *)(param_1 + 0xe00) = -*(int *)(param_1 + 0xe00);
    return 0;
  }
  if ((*(char *)(uVar3 + 0xd00 + param_1) != '\0') || (*(uint *)(param_1 + 0xe08) != uVar3)) {
    FmodSound_ApplyStored3DAttributes(param_1 + uVar3 * 0xc,0);
    *(undefined1 *)(uVar3 + 0xd00 + param_1) = 0;
    *(uint *)(param_1 + 0xe08) = uVar3;
  }
LAB_00461c6b:
  if (*piVar1 != 0) {
    cVar2 = FmodSound_IsChannelPlaying();
    if (cVar2 != '\0') {
      cVar2 = Unit_C_TestNearFieldBit();
      if (cVar2 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}

