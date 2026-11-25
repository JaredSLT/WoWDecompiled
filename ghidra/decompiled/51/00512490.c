
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CameraClip_WrapAndStorePitch108(int param_1,float param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  for (fVar1 = *(float *)(param_1 + 0x108); param_2 - fVar1 < -DAT_0080891c;
      fVar1 = fVar1 - _DAT_0080295c) {
  }
  for (; DAT_0080891c < param_2 - fVar1; fVar1 = fVar1 + _DAT_0080295c) {
  }
  *(float *)(param_1 + 0x108) = fVar1;
  if (((((*(uint *)(param_1 + 0x90) & 0x10000000) != 0) &&
       (ABS(*(float *)(param_1 + 0x1b0) - param_2) < _DAT_00801360)) &&
      (ABS(*(float *)(param_1 + 0x1bc) - param_3) < _DAT_00801360)) &&
     (ABS(*(float *)(param_1 + 0x1b8) - param_4) < _DAT_00801360)) {
    return 1;
  }
  if (ABS(fVar1 - param_2) < _DAT_00801360) {
    return 0;
  }
  *(float *)(param_1 + 0x1bc) = param_3;
  *(float *)(param_1 + 0x1b8) = param_4;
  iVar2 = TheTruncateItCalls();
  uVar3 = CameraClip_StorePitch108Smooth(param_2,(float)((ABS(extraout_ST1) / (extraout_ST0 * (float10)_DAT_007ffaac))
                                      * (float10)param_4),param_5 - iVar2);
  return uVar3;
}

