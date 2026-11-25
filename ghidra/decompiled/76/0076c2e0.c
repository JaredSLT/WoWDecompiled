
void __thiscall CSimpleFrame_SetShownFlagF8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xf8)) {
    *(int *)(param_1 + 0xf8) = param_2;
    if (param_2 != 0) {
      CSimpleFrame_SetStrataSlot1(4);
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0xa0) + 0x7c) != param_1) {
      CSimpleFrame_SetStrataSlot0(4);
    }
  }
  return;
}

