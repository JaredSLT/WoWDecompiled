
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Camera_ScaleYawOrWrapAngle(int param_1,float param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  param_2 = (_DAT_008089b8 - DAT_008089b4) * param_2;
  if (param_3 != 0) {
    bVar1 = _DAT_008029d4 <= ABS(*(float *)(param_1 + 0x10c) - param_2);
    *(float *)(param_1 + 0x10c) = param_2;
    return (uint)bVar1;
  }
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  uVar3 = CameraClip_WrapAndStoreAngle10c(param_2,0,0x3f800000,uVar2);
  return uVar3;
}

