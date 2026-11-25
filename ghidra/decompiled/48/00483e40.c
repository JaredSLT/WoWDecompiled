
uint __thiscall SetField38cBit0_ReturnOld(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38c);
  *(uint *)(param_1 + 0x38c) = (uVar1 ^ param_2) & 1 ^ uVar1;
  return uVar1 & 1;
}

