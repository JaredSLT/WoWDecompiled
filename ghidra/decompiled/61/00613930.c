
bool __thiscall Field8_Bit5_gt14_Bit6_gt3_Else_gt0xd0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 8);
  if ((uVar1 >> 5 & 1) != 0) {
    return 0xe < param_2;
  }
  if ((uVar1 >> 6 & 1) != 0) {
    return 3 < param_2;
  }
  return 0xd0 < param_2;
}

