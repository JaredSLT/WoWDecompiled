
void __thiscall CSimpleFontString_SetOffset110(int param_1,float param_2,float param_3)

{
  if ((param_2 != *(float *)(param_1 + 0x110)) || (param_3 != *(float *)(param_1 + 0x114))) {
    *(float *)(param_1 + 0x110) = param_2;
    *(float *)(param_1 + 0x114) = param_3;
    if (*(int *)(param_1 + 0xf8) != 0) {
      HText_StoreDividedXYThenCall(*(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x110) +
                   *(float *)(param_1 + 0x68),
                   *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x7c) +
                   *(float *)(param_1 + 100),0);
    }
  }
  return;
}

