
int __fastcall ReturnSlotMinus1fffeOrNeg1(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(*param_1 + 0xc) + param_2 * 4) >> 6 & 0x3ffff;
  if (uVar1 == 0x1fffe) {
    return -1;
  }
  return (uVar1 - 0x1fffe) + param_2;
}

