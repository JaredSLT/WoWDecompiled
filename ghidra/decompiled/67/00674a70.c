
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Weather_TiltMatByHorizLen(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = *(float *)(DAT_00c6326c + 0x50);
  local_14 = *(float *)(DAT_00c6326c + 0x54);
  local_10 = *(float *)(DAT_00c6326c + 0x58);
  local_8 = local_18 * local_18 + local_14 * local_14;
  local_c = SQRT(local_8) / _DAT_008680f0;
  fVar4 = (float10)Weather_LerpClamp01(0,DAT_008680f4,local_c);
  local_c = (float)fVar4;
  if (_DAT_00801360 <= ABS(local_8)) {
    fVar1 = _DAT_007ff9d8 / SQRT(local_8);
    fVar2 = fVar1 * DAT_007ffd74 * DAT_007ffd74;
    fVar3 = local_14 * fVar1 - fVar2;
    fVar2 = fVar2 - local_18 * fVar1;
    local_10 = local_18 * fVar1 * DAT_007ffd74 - local_14 * fVar1 * DAT_007ffd74;
    if (_DAT_00801360 <= ABS(fVar3 * fVar3 + fVar2 * fVar2 + local_10 * local_10)) {
      fVar1 = _DAT_007ff9d8 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + local_10 * local_10);
      local_18 = fVar3 * fVar1;
      local_14 = fVar2 * fVar1;
      local_10 = local_10 * fVar1;
      Mat3_ReplaceByAxisAngleProduct(local_c * _DAT_007ffaac,&local_18,1);
      return;
    }
  }
  return;
}

