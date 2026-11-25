
void __fastcall MovePending_ClearBits16to19(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff0ffff;
  return;
}

