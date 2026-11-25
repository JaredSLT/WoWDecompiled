
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Cosine smoothstep */

float10 CosineSmoothstep(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)fcos((float10)_DAT_0080a714 * (float10)param_3);
  return ((float10)param_2 - (float10)param_1) *
         ((float10)_DAT_007ff9d8 - fVar1) * (float10)_DAT_007ffa24 + (float10)param_1;
}

