
void __thiscall CParticleEmitter2_Sphere_Set290AndSpan(int param_1,float param_2)

{
  *(float *)(param_1 + 0x290) = param_2;
  *(float *)(param_1 + 0x298) = *(float *)(param_1 + 0x294) - param_2;
  return;
}

