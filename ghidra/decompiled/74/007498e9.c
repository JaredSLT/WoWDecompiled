
void __thiscall Vec2_InPlaceMulByReciprocal(float *param_1,float param_2)

{
  *param_1 = (1.0 / param_2) * *param_1;
  param_1[1] = (1.0 / param_2) * param_1[1];
  return;
}

