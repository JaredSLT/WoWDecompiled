
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Facing_Atan2FromPoints(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_2[1] - (float10)param_1[1];
  if (ABS(*param_2 - *param_1) < _DAT_008029d4) {
    if (fVar1 < (float10)DAT_007ffd74) {
      return (float10)_DAT_0080308c * (float10)_DAT_00804214;
    }
    return (float10)_DAT_007ffa24 * (float10)_DAT_00804214;
  }
  if ((float10)_DAT_008029d4 <= ABS(fVar1)) {
    fVar1 = (float10)fpatan(fVar1,(float10)(*param_2 - *param_1));
    return fVar1;
  }
  if (*param_2 < *param_1) {
    return (float10)_DAT_00804214;
  }
  return (float10)DAT_007ffd74;
}

