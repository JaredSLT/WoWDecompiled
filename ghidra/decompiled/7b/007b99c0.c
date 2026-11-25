
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_Spline_Commit298(int param_1,float param_2)

{
  if (DAT_007ffd74 <= param_2) {
    if (_DAT_007ff9d8 <= param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  if (_DAT_008029d4 <= ABS(param_2 - *(float *)(param_1 + 0x298))) {
    *(undefined4 *)(param_1 + 0x2a4) = 1;
    *(float *)(param_1 + 0x298) = param_2;
    *(float *)(param_1 + 0xa8) = param_2 * *(float *)(param_1 + 0x290);
  }
  return;
}

