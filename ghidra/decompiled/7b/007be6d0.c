
void __thiscall Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  fVar1 = param_2[1];
  param_1[3] = fVar1 * param_1[3];
  param_1[4] = fVar1 * param_1[4];
  param_1[5] = fVar1 * param_1[5];
  fVar1 = param_2[2];
  param_1[6] = fVar1 * param_1[6];
  param_1[7] = fVar1 * param_1[7];
  param_1[8] = fVar1 * param_1[8];
  return;
}

