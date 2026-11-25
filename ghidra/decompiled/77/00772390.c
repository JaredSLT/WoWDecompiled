
void __fastcall CSimpleFrame_ClearFlag100AndStride(int param_1)

{
  if (((*(uint *)(param_1 + 0x120) & 0x100) != 0) &&
     (*(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) & 0xfffffeff,
     *(int *)(param_1 + 0xf8) != 0)) {
    SlotOwner_ClearStrideOrError57();
    return;
  }
  return;
}

