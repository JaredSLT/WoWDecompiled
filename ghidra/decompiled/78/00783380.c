
float10 __fastcall RatioOfField320Across318To31c(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_1 + 0x31c) - (float10)*(float *)(param_1 + 0x318);
  if ((float10)DAT_007ffd74 < fVar1) {
    return ((float10)*(float *)(param_1 + 800) - (float10)*(float *)(param_1 + 0x318)) / fVar1;
  }
  return (float10)DAT_007ffd74;
}

