
uint __thiscall Movement_OpcodeForFlagDelta(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  param_2 = uVar1 ^ param_2;
  if ((param_2 & 3) != 0) {
    if ((uVar1 & 1) != 0) {
      return 0xb5;
    }
    return ((int)(char)~(byte)uVar1 & 2U | 0x16c) >> 1;
  }
  if ((param_2 & 0xc) != 0) {
    if ((uVar1 & 4) != 0) {
      return 0xb8;
    }
    return 0xba - ((uVar1 & 8) != 0);
  }
  if ((((uVar1 & 0x2000) != 0) && (*(float *)(param_1 + 0xa0) != DAT_007ffd74)) && (param_3 == 0)) {
    return 0xbb;
  }
  if ((param_2 & 0x200000) != 0) {
    return (~uVar1 & 0x200000 | 0x19400000) >> 0x15;
  }
  return 0xb7;
}

