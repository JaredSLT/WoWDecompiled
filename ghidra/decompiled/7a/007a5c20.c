
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FmodSound_SetClampedMinRange(int param_1,float param_2)

{
  float fVar1;
  
  if ((*(uint *)(param_1 + 0x38) & 0x8000000) != 0) {
    if (param_2 == _DAT_008030a0) {
      FmodSound_UnlinkMinRangeList();
      return;
    }
    fVar1 = DAT_007ffd74;
    if ((DAT_007ffd74 <= param_2) && (fVar1 = param_2, _DAT_007ff9d8 < param_2)) {
      fVar1 = _DAT_007ff9d8;
    }
    *(float *)(param_1 + 0x4c) = fVar1;
    if ((*(int *)(param_1 + 0x30) != -1) && ((*(uint *)(param_1 + 0x38) & 0x20000000) == 0)) {
      FmodSound_LinkMinRangeList();
    }
  }
  return;
}

