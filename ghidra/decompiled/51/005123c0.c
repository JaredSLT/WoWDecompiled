
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_StoreAngle10cSmooth(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  
  for (fVar1 = *(float *)(param_1 + 0x10c); param_2 - fVar1 < -DAT_0080891c;
      fVar1 = fVar1 - _DAT_0080295c) {
  }
  for (; DAT_0080891c < param_2 - fVar1; fVar1 = fVar1 + _DAT_0080295c) {
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  if (ABS(fVar1 - param_2) < _DAT_00801360) {
    return 0;
  }
  *(float *)(param_1 + 0x22c) = fVar1;
  *(float *)(param_1 + 0x228) = param_2;
  *(undefined4 *)(param_1 + 0x220) = param_4;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x40000000;
  *(undefined4 *)(param_1 + 0x224) = param_3;
  return 1;
}

