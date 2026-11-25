
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall IntegrateMotion_ReturnCull(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2[7] < *(float *)(param_1 + 0x1f0)) {
    fVar1 = *(float *)(param_1 + 0x1e8);
    fVar2 = *(float *)(param_1 + 0x1ec);
    param_2[4] = param_3 * *(float *)(param_1 + 0x1e4) + param_2[4];
    param_2[5] = param_3 * fVar1 + param_2[5];
    param_2[6] = param_3 * fVar2 + param_2[6];
    if ((param_2[4] != DAT_007ffd74) && (ABS(param_2[4]) < _DAT_0081d86c)) {
      param_2[4] = 0.0;
    }
    if ((param_2[5] != DAT_007ffd74) && (ABS(param_2[5]) < _DAT_0081d86c)) {
      param_2[5] = 0.0;
    }
    if ((param_2[6] != DAT_007ffd74) && (ABS(param_2[6]) < _DAT_0081d86c)) {
      param_2[6] = 0.0;
    }
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x40000) != 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 1) == 0) {
      *param_2 = *param_2 + *(float *)(param_1 + 0x278);
      param_2[1] = *(float *)(param_1 + 0x27c) + param_2[1];
      param_2[2] = *(float *)(param_1 + 0x280) + param_2[2];
    }
    else {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xfe;
    }
  }
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  *param_2 = param_3 * fVar1 + *param_2;
  param_2[1] = param_3 * fVar2 + param_2[1];
  param_2[2] = (param_2[2] - param_3 * *(float *)(param_1 + 0x180) * param_3 * _DAT_007ffa24) +
               param_3 * fVar3;
  param_2[6] = param_2[6] - param_3 * *(float *)(param_1 + 0x180);
  if (*(int *)(param_1 + 0x1e0) != 0) {
    fVar4 = param_3 * *(float *)(param_1 + 0x1e0);
    if (_DAT_007ff9d8 < fVar4) {
      fVar4 = _DAT_007ff9d8;
    }
    param_2[4] = param_2[4] - fVar4 * param_2[4];
    param_2[5] = param_2[5] - fVar4 * param_2[5];
    param_2[6] = param_2[6] - fVar4 * param_2[6];
  }
  if ((param_2[4] != DAT_007ffd74) && (ABS(param_2[4]) < _DAT_0081d86c)) {
    param_2[4] = 0.0;
  }
  if ((param_2[5] != DAT_007ffd74) && (ABS(param_2[5]) < _DAT_0081d86c)) {
    param_2[5] = 0.0;
  }
  if ((param_2[6] != DAT_007ffd74) && (ABS(param_2[6]) < _DAT_0081d86c)) {
    param_2[6] = 0.0;
  }
  if (((*(uint *)(param_1 + 0x1ac) & 0x800) != 0) &&
     (DAT_007ffd74 <
      param_3 * fVar3 * param_2[2] + param_3 * fVar2 * param_2[1] + param_3 * fVar1 * *param_2)) {
    return 0;
  }
  return 1;
}

