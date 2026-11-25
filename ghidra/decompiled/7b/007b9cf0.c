
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Model_SetEmitterCellScale(int param_1,float param_2)

{
  float fVar1;
  
  if (param_2 < _DAT_00801360) {
    param_2 = 0.001;
  }
  fVar1 = param_2 * *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x5c) = param_2;
  *(float *)(param_1 + 0x2c) = fVar1;
  param_2 = param_2 * *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x34) = param_2;
  *(float *)(param_1 + 0x30) = _DAT_007ff9d8 / (param_2 - fVar1);
  return;
}

