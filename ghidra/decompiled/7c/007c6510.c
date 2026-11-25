
void __fastcall GameObject_Transport_ClearSplineBit(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xf7ffffff;
  return;
}

