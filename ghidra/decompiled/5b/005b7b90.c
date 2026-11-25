
/* re-world.md: Shared lerp */

float10 SharedLerp(float param_1,float param_2,float param_3)

{
  return ((float10)param_2 - (float10)param_1) * (float10)param_3 + (float10)param_1;
}

