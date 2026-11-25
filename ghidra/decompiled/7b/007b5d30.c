
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Particle_FitSegment(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  if (_DAT_008029d4 <= ABS(param_4 - param_2)) {
    fVar1 = (param_5 - param_3) / (param_4 - param_2);
    *(float *)(param_1 + 0x1f8) = fVar1;
    *(float *)(param_1 + 500) = param_3 - fVar1 * param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  return;
}

