
void __thiscall NegateXyz_CopyField3(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  param_2[3] = param_1[3];
  *param_2 = -fVar3;
  param_2[1] = -fVar2;
  param_2[2] = -fVar1;
  return;
}

