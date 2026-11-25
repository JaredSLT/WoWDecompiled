
void __thiscall Mat33_ScaleElem01_ByA_Elem34_ByB(float *param_1,float param_2,float param_3)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[3] = param_3 * param_1[3];
  param_1[4] = param_3 * param_1[4];
  return;
}

