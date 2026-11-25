
void __fastcall SlotOwner_ClearStrideIfNonNull(int param_1)

{
  if (param_1 != 0) {
    SlotOwner_ClearDoubledStrideBit();
    return;
  }
  return;
}

