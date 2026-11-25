
void __thiscall Mat9_ScaleByOneFloat(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  param_1[3] = param_2 * param_1[3];
  param_1[4] = param_2 * param_1[4];
  param_1[5] = param_2 * param_1[5];
  param_1[6] = param_2 * param_1[6];
  param_1[7] = param_2 * param_1[7];
  param_1[8] = param_2 * param_1[8];
  return;
}

