
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FallStep_SolveDropTime(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  
  uVar4 = *(uint *)(param_1 + 0x40) & 0x20000000;
  fVar3 = DAT_0087d898;
  if (uVar4 == 0) {
    fVar3 = DAT_0087d894;
  }
  local_8 = *(float *)(param_1 + 0xa0);
  if (fVar3 < *(float *)(param_1 + 0xa0)) {
    local_8 = fVar3;
  }
  if (_DAT_008029d4 <= ABS(local_8)) {
    fVar5 = (float10)param_2 * (float10)_DAT_0081da64 + (float10)local_8 * (float10)local_8;
    if (fVar5 <= (float10)DAT_007ffd74) {
      fVar5 = (float10)DAT_007ffd74;
    }
    else {
      fVar5 = SQRT(fVar5);
    }
    fVar1 = (float)((-(float10)local_8 - fVar5) * (float10)_DAT_0080e020);
    fVar5 = (fVar5 - (float10)local_8) * (float10)_DAT_0080e020;
    fVar2 = (fVar3 - local_8) * _DAT_0080e020;
    if ((float10)fVar2 < fVar5) {
      fVar5 = ((float10)param_2 -
              ((float10)fVar2 * (float10)_DAT_0081da60 + (float10)local_8) * (float10)fVar2) /
              (float10)fVar3 + (float10)fVar2;
    }
    if (param_3 != 0) {
      if (fVar1 < DAT_007ffd74) {
        return (float10)DAT_007ffd74;
      }
      fVar5 = (float10)fVar1;
    }
    return fVar5;
  }
  fVar3 = DAT_0087d894;
  if (uVar4 != 0) {
    fVar3 = DAT_0087d898;
  }
  fVar5 = (float10)fVar3;
  fVar6 = (float10)_DAT_0080e020 * fVar5 * fVar5 * (float10)_DAT_007ffa24;
  if (fVar6 <= (float10)param_2) {
    return ((float10)param_2 - fVar6) / fVar5 + (float10)_DAT_0080e020 * fVar5;
  }
  if (param_2 <= DAT_007ffd74) {
    return (float10)DAT_007ffd74;
  }
  return SQRT((float10)param_2 * (float10)_DAT_0081da68);
}

