
void __fastcall ScaleSwizzledBytesToFloat4(float *param_1,byte *param_2,float param_3)

{
  *param_1 = (float)param_2[2] * param_3;
  param_1[1] = (float)param_2[1] * param_3;
  param_1[2] = (float)*param_2 * param_3;
  param_1[3] = (float)param_2[3] * param_3;
  return;
}

