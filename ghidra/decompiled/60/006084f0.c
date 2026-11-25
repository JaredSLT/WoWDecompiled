
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Unit_WrapFacingDelta(float param_1)

{
  float10 fVar1;
  
  if (_DAT_008030b0 < param_1) {
    fVar1 = (float10)thunk___cintrindisp2();
    return fVar1 - (float10)_DAT_008030b0;
  }
  if (param_1 < _DAT_0080c5b8) {
    fVar1 = (float10)thunk___cintrindisp2();
    return fVar1 + (float10)_DAT_008030b0;
  }
  return (float10)param_1;
}

