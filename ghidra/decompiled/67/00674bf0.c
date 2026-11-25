
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Ribbon_ScaleFromCamLenSq(void)

{
  float fVar1;
  
  fVar1 = _DAT_0080ff74;
  if (_DAT_00801360 <=
      ABS(*(float *)(DAT_00c6326c + 0x50) * *(float *)(DAT_00c6326c + 0x50) +
          *(float *)(DAT_00c6326c + 0x58) * *(float *)(DAT_00c6326c + 0x58) +
          *(float *)(DAT_00c6326c + 0x54) * *(float *)(DAT_00c6326c + 0x54))) {
    fVar1 = DAT_007ffd74;
  }
  return (float10)fVar1;
}

