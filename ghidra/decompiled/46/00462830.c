
void __thiscall MapWaterSounds_UpdateSlot(int *param_1,int param_2,float *param_3)

{
  char cVar1;
  int iVar2;
  float local_10;
  float local_c;
  float local_8;
  
  MapWaterSounds_StepSource(param_2);
  local_10 = *param_3 + (float)param_1[param_2 * 3 + 7];
  local_c = (float)param_1[param_2 * 3 + 8] + param_3[1];
  local_8 = (float)param_1[param_2 * 3 + 9] + param_3[2];
  if (*param_1 != 0) {
    FmodSound_ApplyStored3DAttributes(&local_10,0);
    return;
  }
  if ((DAT_008364e0 < 1) && (param_1[param_2 + 4] != 0)) {
    iVar2 = SoundDef_PtrAtIndexOrZero();
    if (iVar2 != 0) {
      if (*param_1 != 0) {
        FmodSound_StopFreelistIfNonzero();
      }
      Sum88Slots_PickIndexOrRoundRobin(0,0,0xffffffff);
      iVar2 = FmodSound_Open1000OrLoopedUnlessGate(8,0,1);
      *param_1 = iVar2;
      if (iVar2 != 0) {
        SoundDef_ApplyVolumeAndFlag400Pitch(iVar2,0x3f800000);
        FmodSound_Apply3DMaxRangeAndDist100000(*param_1,&local_10);
        if (((byte)DAT_00b2326c & 1) == 0) {
          FmodSound_ApplyStoredVolume(0);
        }
        cVar1 = FmodSound_ToggleSlot88WithZero(0);
        if (cVar1 == '\0') {
          FmodSound_StopFreelistIfNonzero();
          param_1[0x1a] = param_2;
          return;
        }
        if (((byte)DAT_00b2326c & 1) == 0) {
          FmodSound_FadeToByteOrApplyNow(DAT_0080355c,0xff);
        }
        Sound_SetReverbIf835a4c(*param_1);
        param_1[0x1a] = param_2;
      }
    }
  }
  return;
}

