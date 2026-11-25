
void __thiscall M2ParticleSeg_SetSize(int param_1,float param_2,float param_3)

{
  *(float *)(param_1 + 0x24) = param_2;
  *(float *)(param_1 + 0x4c) = param_3;
  *(float *)(param_1 + 0x28) = param_3 - param_2;
  return;
}

