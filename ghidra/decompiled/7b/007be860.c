
void __thiscall Mat33_AddIntoElem6And7(float *param_1,float *param_2)

{
  param_1[6] = *param_2 * *param_1 + param_1[3] * param_2[1] + param_1[6];
  param_1[7] = param_1[4] * param_2[1] + param_1[1] * *param_2 + param_1[7];
  return;
}

