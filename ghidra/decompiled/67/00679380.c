
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MapWeather_SetSandIntensity(char *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = _DAT_0081000c;
  if (*param_1 != '\0') {
    fVar1 = _DAT_00810010;
  }
  *(float *)(param_1 + 0x94) = _DAT_0080ffa4 * fVar1;
  *(float *)(param_1 + 0x9c) = _DAT_008680ec * fVar1 * param_2;
  fVar1 = _DAT_00806534;
  if (*param_1 != '\0') {
    fVar1 = _DAT_00808de4;
  }
  Mists_SetSpawnRate(_DAT_008680ec * fVar1 * param_2);
  return;
}

