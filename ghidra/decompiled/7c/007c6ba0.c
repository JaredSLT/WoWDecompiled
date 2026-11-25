
undefined4 __fastcall Movement_StopForwardBackOrPend8000(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 3) == 0) {
    if ((uVar1 & 0x60000) != 0) {
      *(uint *)(param_1 + 0x40) = uVar1 & 0xfff9ffff;
    }
    return 0;
  }
  if ((uVar1 & 0x4000000) != 0) {
    *(uint *)(param_1 + 0x40) = uVar1 & 0xfbffffff;
    MoveBasis_Reset40IfMaskClear();
  }
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfff9ffff | 0x8000;
    return 0;
  }
  Movement_ClearForwardBackBits();
  return 1;
}

