
undefined4 __fastcall Return0_IfField10_Slot_Bit0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 4) != uVar1) {
    if (uVar1 < *(uint *)(param_1 + 4)) {
      uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar1 * 4);
    }
    else {
      uVar1 = 0;
    }
    if ((uVar1 & 1) != 0) {
      return 0;
    }
  }
  return 1;
}

