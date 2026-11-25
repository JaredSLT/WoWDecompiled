
int __fastcall FontPageNode_RowByteSpan(int param_1)

{
  return (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8)) * 5 - *(int *)(param_1 + 0x1c)) +
          *(int *)(param_1 + 0xc) * -5 + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18)) * 4;
}

