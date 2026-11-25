
void __thiscall SetFloat1c_OrFlag8(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 0x1c) != *param_2) {
    *(float *)(param_1 + 0x1c) = *param_2;
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
  }
  return;
}

