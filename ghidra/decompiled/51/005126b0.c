
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CameraClip_StoreFieldFcIfMoved(int param_1,float param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  if (((((*(uint *)(param_1 + 0x90) & 0x20000000) != 0) &&
       (ABS(*(float *)(param_1 + 0x1c8) - param_2) < _DAT_00801360)) &&
      (ABS(*(float *)(param_1 + 0x1d4) - param_3) < _DAT_00801360)) &&
     (ABS(*(float *)(param_1 + 0x1d0) - param_4) < _DAT_00801360)) {
    return 1;
  }
  if (ABS(*(float *)(param_1 + 0xfc) - param_2) < _DAT_00801360) {
    return 0;
  }
  *(float *)(param_1 + 0x1d4) = param_3;
  *(float *)(param_1 + 0x1d0) = param_4;
  iVar1 = TheTruncateItCalls();
  uVar2 = CameraClip_StoreFieldFcOrSnap(param_2,(float)((ABS(extraout_ST1) / extraout_ST0) * (float10)param_4),
                       param_5 - iVar1);
  return uVar2;
}

