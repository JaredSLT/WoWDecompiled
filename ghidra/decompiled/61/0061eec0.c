
void __thiscall Object_ScaleVec3By84(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x84);
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = *(float *)(param_1 + 0x60);
  *param_2 = fVar3 * *(float *)(param_1 + 0x5c);
  param_2[1] = fVar3 * fVar2;
  param_2[2] = fVar3 * fVar1;
  return;
}

