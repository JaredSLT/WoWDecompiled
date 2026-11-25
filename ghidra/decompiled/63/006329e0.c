
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall PlaneQuotient_NumeratorIfDenomTiny(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)*param_1 * (float10)*param_2 +
          (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2] +
          (float10)param_2[3];
  fVar2 = (float10)*param_2 * (float10)*param_3 +
          (float10)param_3[1] * (float10)param_2[1] + (float10)param_3[2] * (float10)param_2[2];
  if (ABS(fVar2) < (float10)_DAT_008029d4) {
    return fVar1;
  }
  return fVar1 / fVar2;
}

