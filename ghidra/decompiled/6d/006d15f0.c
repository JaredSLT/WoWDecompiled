
float10 ReturnLerp_Param1TowardParam2(float param_1,float param_2,float param_3)

{
  if (param_1 <= param_2) {
    return ((float10)param_2 - (float10)param_1) * (float10)param_3 + (float10)param_1;
  }
  return (float10)param_1 - ((float10)param_1 - (float10)param_2) * (float10)param_3;
}

