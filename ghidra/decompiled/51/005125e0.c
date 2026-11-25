
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_StorePitch108Smooth(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  
  for (fVar1 = *(float *)(param_1 + 0x108); param_2 - fVar1 < -DAT_0080891c;
      fVar1 = fVar1 - _DAT_0080295c) {
  }
  for (; DAT_0080891c < param_2 - fVar1; fVar1 = fVar1 + _DAT_0080295c) {
  }
  *(float *)(param_1 + 0x108) = fVar1;
  if (ABS(fVar1 - param_2) < _DAT_00801360) {
    return 0;
  }
  *(float *)(param_1 + 0x1b4) = fVar1;
  *(float *)(param_1 + 0x1b0) = param_2;
  *(undefined4 *)(param_1 + 0x1a8) = param_4;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x10000000;
  *(undefined4 *)(param_1 + 0x1ac) = param_3;
  return 1;
}

