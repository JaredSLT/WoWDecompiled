
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 particleDensity_Set(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (((float10)_DAT_008029b0 <= fVar1) && ((float)fVar1 <= _DAT_007ff9d8)) {
    particleDensity_ClampStoredUnit((float)fVar1);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

