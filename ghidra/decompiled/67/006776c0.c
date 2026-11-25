
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MapWeather_SetSnowIntensity(char *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  *(float *)(param_1 + 0xa4) = param_2;
  fVar1 = _DAT_0080ffdc;
  if (*param_1 != '\0') {
    fVar1 = _DAT_0080ffe0;
  }
  *(float *)(param_1 + 0xa0) = _DAT_008680ec * fVar1 * param_2;
  *(float *)(param_1 + 0x94) = fVar1 * _DAT_0080ffa4;
  fVar1 = _DAT_0080732c;
  if (*param_1 != '\0') {
    fVar1 = _DAT_0080ffd8;
  }
  fVar2 = param_2 - _DAT_007ffa24;
  if (param_2 - _DAT_007ffa24 < DAT_007ffd74) {
    fVar2 = DAT_007ffd74;
  }
  Mists_SetSpawnRate((fVar2 + fVar2) * _DAT_008680ec * fVar1);
  return;
}

