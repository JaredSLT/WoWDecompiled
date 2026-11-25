
void __thiscall LightState_AddVec3At6c(int param_1,float *param_2)

{
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) + *param_2;
  *(float *)(param_1 + 0x70) = param_2[1] + *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = param_2[2] + *(float *)(param_1 + 0x74);
  return;
}

