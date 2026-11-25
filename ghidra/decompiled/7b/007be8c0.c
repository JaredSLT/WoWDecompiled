
void __thiscall Mat33_ScaleElem01_ByVec0_Elem34_ByVec1(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  fVar1 = param_2[1];
  param_1[3] = fVar1 * param_1[3];
  param_1[4] = fVar1 * param_1[4];
  return;
}

