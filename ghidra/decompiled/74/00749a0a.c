
void __thiscall Vec2_StoreMulByReciprocal(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *param_2 = (1.0 / param_3) * *param_1;
  param_2[1] = (1.0 / param_3) * fVar1;
  return;
}

