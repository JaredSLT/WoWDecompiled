
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_Spline_Clamp294(int param_1,float param_2)

{
  if (param_2 < DAT_007ffd74) {
    *(undefined4 *)(param_1 + 0x294) = 0;
    return;
  }
  if (param_2 < _DAT_007ff9d8) {
    *(float *)(param_1 + 0x294) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x294) = 0x3f800000;
  return;
}

