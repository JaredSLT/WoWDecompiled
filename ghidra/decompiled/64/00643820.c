
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall SetTimeScale(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_2;
  if (param_2 < _DAT_0080e45c) {
    fVar1 = _DAT_0080e45c;
  }
  if (fVar1 <= _DAT_0080e448) {
    if (_DAT_0080e45c <= param_2) {
      *(float *)(param_1 + 0x2c) = param_2;
      return;
    }
    *(float *)(param_1 + 0x2c) = _DAT_0080e45c;
    return;
  }
  *(float *)(param_1 + 0x2c) = _DAT_0080e448;
  return;
}

