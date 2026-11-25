
void __thiscall CSimpleFontString_StoreFont104IfChanged(int param_1,int *param_2)

{
  if ((*param_2 != *(int *)(param_1 + 0x104)) &&
     (*(int *)(param_1 + 0x104) = *param_2, *(int *)(param_1 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  return;
}

