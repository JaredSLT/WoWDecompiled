
uint __fastcall Dispatch_TestFlagBit1(int param_1)

{
  return *(uint *)(param_1 + 0x44) >> 1 & 1;
}

