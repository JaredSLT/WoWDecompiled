
uint __fastcall Return_field16c_unless_minus1(int param_1)

{
  return param_1 + 0x16cU & (*(short *)(param_1 + 0x16cU) == -1) - 1;
}

