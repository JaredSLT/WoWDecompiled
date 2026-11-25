
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WalkSlide_StoreProjectedSlideXY(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_c;
  
  if ((param_4[2] < DAT_007ffd74) && (-param_4[2] < _DAT_0080dffc == (-param_4[2] == _DAT_0080dffc))
     ) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return;
  }
  local_c = *param_4;
  fVar1 = param_4[1];
  fVar2 = (float10)ReturnVec2SumOfSquares();
  if (ABS(SQRT(fVar2)) < (float10)_DAT_008029d4) {
    fVar2 = (float10)fVar1;
  }
  else {
    fVar2 = (float10)_DAT_007ff9d8 / SQRT(fVar2);
    local_c = (float)((float10)local_c * fVar2);
    fVar2 = fVar2 * (float10)fVar1;
  }
  fVar3 = (-(float10)*param_4 * (float10)*param_2 +
          -(float10)param_4[1] * (float10)param_2[1] + -(float10)param_4[2] * (float10)param_2[2]) *
          (float10)param_3;
  fVar4 = (float10)param_4[2] * (float10)DAT_007ffd74 +
          (float10)local_c * (float10)*param_4 + fVar2 * (float10)param_4[1];
  if ((float10)_DAT_008029d4 <= ABS(fVar4)) {
    fVar3 = fVar3 / fVar4;
  }
  fVar4 = (float10)_DAT_00801360;
  param_1[2] = 0.0;
  *param_1 = (float)((float10)local_c * (fVar3 + fVar4));
  param_1[1] = (float)(fVar2 * (fVar3 + fVar4));
  return;
}

