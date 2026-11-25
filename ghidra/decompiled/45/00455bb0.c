
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Trunc_PolyOddSignAfterBiasedFloorSplit(float param_1,float param_2)

{
  float10 fVar1;
  
  Trunc_FloorSplitFloatToInt(param_1 * param_2 - _DAT_007ffa24);
  fVar1 = (float10)_DAT_007ff9d8 -
          ((float10)_DAT_00802990 - (float10)param_1 * (float10)_DAT_0080306c) * (float10)param_1 *
          (float10)param_1;
  if (((uint)param_2 & 1) != 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}

