
void __thiscall CSimpleTexture_ScaleRectByTexCoords(int param_1,float *param_2)

{
  param_2[3] = (param_2[3] - param_2[1]) *
               ABS(*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x104)) + param_2[1];
  param_2[2] = (param_2[2] - *param_2) *
               ABS(*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x108)) + *param_2;
  return;
}

