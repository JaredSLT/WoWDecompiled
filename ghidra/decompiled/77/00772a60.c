
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 CSimpleFontString_HeightMaxScaledScreen(void)

{
  float10 fVar1;
  undefined4 local_8;
  
  fVar1 = (float10)CLayoutFrame_GetHeight();
  if (fVar1 == (float10)DAT_007ffd74) {
    fVar1 = (float10)CSimpleFontString_CacheStringHeight100();
  }
  local_8 = (float)fVar1;
  fVar1 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_007ff9d8 / (fVar1 * (float10)_DAT_007ffd68)));
  if (fVar1 < (float10)local_8) {
    return (float10)local_8;
  }
  fVar1 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_007ff9d8 / (fVar1 * (float10)_DAT_007ffd68)));
  return fVar1;
}

