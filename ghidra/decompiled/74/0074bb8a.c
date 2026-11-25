
float10 Vec4Dot_xyzw(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] +
         (float10)param_1[2] * (float10)param_2[2] + (float10)param_1[3] * (float10)param_2[3];
}

