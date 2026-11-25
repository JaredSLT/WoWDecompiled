
void __thiscall MoveBasis_ScaleByRate84(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x84);
  fVar2 = *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_1 + 100);
  *param_3 = param_2 * *(float *)(param_1 + 0x5c) * fVar1;
  param_3[1] = param_2 * fVar2 * fVar1;
  param_3[2] = param_2 * fVar3 * fVar1;
  return;
}

