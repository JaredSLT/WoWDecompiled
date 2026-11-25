
float10 __fastcall CrossDelta_Mag_DivAxisIfZero(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = (float)(((float10)param_2[2] - (float10)param_1[2]) * (float10)param_1[4] -
                 ((float10)param_2[1] - (float10)param_1[1]) * (float10)param_1[5]);
  fVar2 = (float)(((float10)*param_2 - (float10)*param_1) * (float10)param_1[5] -
                 ((float10)param_2[2] - (float10)param_1[2]) * (float10)param_1[3]);
  fVar3 = ((float10)param_2[1] - (float10)param_1[1]) * (float10)param_1[3] -
          ((float10)*param_2 - (float10)*param_1) * (float10)param_1[4];
  fVar3 = SQRT((float10)fVar1 * (float10)fVar1 + (float10)fVar2 * (float10)fVar2 + fVar3 * fVar3);
  if (param_3 == '\0') {
    fVar3 = fVar3 / SQRT((float10)param_1[5] * (float10)param_1[5] +
                         (float10)param_1[4] * (float10)param_1[4] +
                         (float10)param_1[3] * (float10)param_1[3]);
  }
  return fVar3;
}

