
float10 LCDProgressBar_MapValueToSpan(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  
  fVar1 = (float10)DAT_007ffd74;
  if (param_1 < DAT_007ffd74) {
    fVar1 = -(float10)param_1;
  }
  return ((float10)param_4 - (float10)param_3) *
         (((float10)param_5 + fVar1) / (fVar1 + (float10)param_2)) + (float10)param_3;
}

