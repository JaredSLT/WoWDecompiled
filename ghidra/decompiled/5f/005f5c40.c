
void __thiscall GameObject_Transport_ScaleVecByField38(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x38);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x40);
  *param_2 = fVar3 * *(float *)(param_1 + 0x3c);
  param_2[1] = fVar3 * fVar2;
  param_2[2] = fVar3 * fVar1;
  return;
}

