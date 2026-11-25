
void __fastcall SlotOwner_ClearStrideOrError57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SlotOwner_ClearStrideIfNonNull();
  return;
}

