
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Vec3_ZInSurfaceSlab(int param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_14 [4];
  int local_10 [2];
  float local_8;
  
  local_10[1] = 0xf;
  local_8 = 0.0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = Liquid_CopySurfaceIfBit20(&local_8,&local_24,local_14);
  if (iVar1 != 0) {
    Liquid_CopyFlagBits67(local_10);
    if (((local_10[0] != 0) && (*(float *)(param_1 + 8) < local_8 + _DAT_008029d0)) &&
       (local_8 - *(float *)(param_1 + 8) < _DAT_0080abfc)) {
      return 1;
    }
  }
  return 0;
}

