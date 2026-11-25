
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 ReturnSinc_DAT_008030a8_TwoDoubles(double param_1,double param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_1 * (float10)param_2 * (float10)_DAT_008030a8;
  fVar2 = (float10)fsin(fVar1);
  return fVar2 / fVar1;
}

