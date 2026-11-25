
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 ReturnHermite_DAT_0080297c_OrSentinel(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_1 < param_2) {
    return (float10)DAT_007ffd74;
  }
  if (param_3 <= param_1) {
    return (float10)_DAT_007ff9d8;
  }
  fVar1 = ((float10)param_1 - (float10)param_2) / ((float10)param_3 - (float10)param_2);
  return ((float10)_DAT_0080297c - (fVar1 + fVar1)) * fVar1 * fVar1;
}

