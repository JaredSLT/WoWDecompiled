
float10 __fastcall PointLineResidualSq(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = (*param_1 - *param_2) * *param_3 +
          (param_1[1] - param_2[1]) * param_3[1] + (param_1[2] - param_2[2]) * param_3[2];
  fVar2 = *param_1 - (fVar1 * *param_3 + *param_2);
  fVar3 = (float10)param_1[1] - ((float10)(fVar1 * param_3[1]) + (float10)param_2[1]);
  fVar4 = (float10)param_1[2] - (float10)(fVar1 * param_3[2] + param_2[2]);
  return (float10)fVar2 * (float10)fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
}

