
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall Weather_WriteDensity(int param_1,float param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  fVar2 = (float10)Weather_LerpClamp01(param_2,param_3,
                                ((float)(uint)(iVar1 - *(int *)(param_1 + 0x18)) * _DAT_00801360) /
                                (ABS((param_3 - param_2) + _DAT_00801360) * _DAT_00801624));
  *(float *)(param_1 + 8) = (float)fVar2;
  fVar2 = (fVar2 - (float10)_DAT_008029b0) * (float10)_DAT_0080b058;
  if ((float10)DAT_007ffd74 <= fVar2) {
    param_3 = (float)fVar2;
  }
  else {
    param_3 = 0.0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    MapWeather_SetRainIntensity(param_3);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    MapWeather_SetSnowIntensity(param_3);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    MapWeather_SetSandIntensity(param_3);
  }
  fVar2 = (float10)Weather_LerpClamp01(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                                ((float)(uint)(iVar1 - *(int *)(param_1 + 0x1c)) * _DAT_00801360) /
                                (ABS((*(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x10)) *
                                     _DAT_0080306c + _DAT_00801360) * _DAT_00801624));
  *(float *)(param_1 + 0x14) = (float)fVar2;
  iVar1 = WorldFrame_FillDayNight_Ptr();
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x14);
  Light_RefreshTableThenSkyStep();
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

