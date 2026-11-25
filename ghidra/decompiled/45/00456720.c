
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 ReturnSinc_DAT_008030a8_OneDouble(double param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)param_1 * (float10)_DAT_008030a8);
  return fVar1 / ((float10)param_1 * (float10)_DAT_008030a8);
}

