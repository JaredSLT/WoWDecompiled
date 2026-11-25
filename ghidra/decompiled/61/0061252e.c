
uint __fastcall ReturnBit2_Field14_WhenPtrB30Nonzero(int param_1)

{
  if (*(int *)(param_1 + 0xb30) != 0) {
    return *(uint *)(*(int *)(param_1 + 0xb30) + 0x14) >> 2 & 1;
  }
  return 0;
}

