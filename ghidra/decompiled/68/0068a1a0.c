
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall AdvanceSpan_Return0IfPastEnd(int param_1,float param_2)

{
  float fVar1;
  
  param_2 = param_2 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0xc) = param_2;
  if (*(float *)(param_1 + 0x30) < param_2) {
    return 0;
  }
  fVar1 = param_2 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x10) = fVar1 - *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 8) = _DAT_007ff9d8 - param_2 * *(float *)(param_1 + 0x1c);
  return 1;
}

