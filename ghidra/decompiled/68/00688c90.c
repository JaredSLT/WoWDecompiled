
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cvar_texLodBias_Clamp(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (((float10)_DAT_008030a0 <= fVar1) && ((float)fVar1 <= _DAT_007ff9d8)) {
    RetPop4_33((float)fVar1);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

