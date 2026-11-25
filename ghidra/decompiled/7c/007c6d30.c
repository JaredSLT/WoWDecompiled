
undefined4 __fastcall Movement_StopStrafeOrPend10000(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 0xc) == 0) {
    if ((uVar1 & 0x180000) != 0) {
      *(uint *)(param_1 + 0x40) = uVar1 & 0xffe7ffff;
    }
    return 0;
  }
  if ((uVar1 & 0x4000000) != 0) {
    *(uint *)(param_1 + 0x40) = uVar1 & 0xfbffffff;
    MoveBasis_Reset40IfMaskClear();
  }
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffe7ffff | 0x10000;
    return 0;
  }
  Movement_ClearStrafeBits48();
  return 1;
}

