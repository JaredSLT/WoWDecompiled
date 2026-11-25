
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Unit_C_PitchFromPoints(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar2 = _DAT_007ff9d8 /
          SQRT(fVar1 * fVar1 + fVar3 * fVar3 + (param_2[2] - param_1[2]) * (param_2[2] - param_1[2])
              );
  if ((ABS(fVar2 * fVar1) < _DAT_00801360) && (ABS(fVar2 * fVar3) < _DAT_00801360)) {
    if (param_2[2] <= param_1[2]) {
      return (float10)_DAT_0080c5e4;
    }
    return (float10)_DAT_00808acc;
  }
  fVar4 = (float10)CRT_asin_from_st0();
  return fVar4;
}

