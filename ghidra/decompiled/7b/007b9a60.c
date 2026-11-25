
void __thiscall CParticleEmitter2_Spline_Set290AndScaleA8(int param_1,float param_2)

{
  *(float *)(param_1 + 0x290) = param_2;
  *(float *)(param_1 + 0xa8) = param_2 * *(float *)(param_1 + 0x298);
  return;
}

