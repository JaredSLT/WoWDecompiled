
void __fastcall SlotOwner_ClearDoubledStrideBit(int param_1)

{
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xfffffffe;
  return;
}

