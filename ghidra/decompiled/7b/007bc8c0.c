
/* re-world.md: Its separate dot for element 0 */

float10 __fastcall TheProduct_DotMatColumn0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[4] +
         (float10)param_2[8] * (float10)param_1[2] + (float10)param_2[0xc] * (float10)param_1[3];
}

