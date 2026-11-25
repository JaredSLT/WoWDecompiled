
undefined4 __fastcall Return1_IfField_a4c_Flag18_ClearBit4(int param_1)

{
  if ((*(int *)(param_1 + 0xa4c) != 0) && ((*(byte *)(*(int *)(param_1 + 0xa4c) + 0x18) & 4) == 0))
  {
    return 1;
  }
  return 0;
}

