
void __thiscall CSimpleFontString_StoreFlags120Relayout(int param_1,int param_2)

{
  if ((param_2 != *(int *)(param_1 + 0x120)) &&
     (*(int *)(param_1 + 0x120) = param_2, *(int *)(param_1 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  return;
}

