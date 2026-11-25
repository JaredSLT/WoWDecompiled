
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GameObject_MoTransport_NormalizeXY(float *param_1)

{
  float fVar1;
  
  fVar1 = SQRT(param_1[1] * param_1[1] + *param_1 * *param_1);
  if (_DAT_008029d4 <= ABS(fVar1)) {
    fVar1 = _DAT_007ff9d8 / fVar1;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    return;
  }
  return;
}

