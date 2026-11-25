
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_AddAndWrapTwoAngles(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_2 + *(float *)(param_1 + 0xc98);
  if (DAT_007ffd74 <= fVar1) {
    if (_DAT_0080295c <= fVar1) {
      fVar1 = fVar1 - _DAT_0080295c;
    }
  }
  else {
    fVar1 = fVar1 + _DAT_0080295c;
  }
  *(float *)(param_1 + 0xc98) = fVar1;
  param_2 = param_2 + *(float *)(param_1 + 0xc94);
  if (param_2 < DAT_007ffd74) {
    *(float *)(param_1 + 0xc94) = param_2 + _DAT_0080295c;
    return;
  }
  if (_DAT_0080295c <= param_2) {
    param_2 = param_2 - _DAT_0080295c;
  }
  *(float *)(param_1 + 0xc94) = param_2;
  return;
}

