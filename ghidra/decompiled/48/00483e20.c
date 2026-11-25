
uint __fastcall ToggleField38c_ReturnBit0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38c) ^ 1;
  *(uint *)(param_1 + 0x38c) = uVar1;
  return uVar1 & 1;
}

