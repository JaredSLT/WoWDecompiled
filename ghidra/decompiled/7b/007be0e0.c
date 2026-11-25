
float10 __fastcall Mat33_Determinant(float *param_1)

{
  return ((((float10)param_1[8] * (float10)*param_1 * (float10)param_1[4] +
           (float10)param_1[2] * (float10)param_1[3] * (float10)param_1[7] +
           (float10)param_1[6] * (float10)param_1[1] * (float10)param_1[5]) -
          (float10)param_1[6] * (float10)param_1[2] * (float10)param_1[4]) -
         (float10)param_1[8] * (float10)param_1[1] * (float10)param_1[3]) -
         (float10)*param_1 * (float10)param_1[7] * (float10)param_1[5];
}

