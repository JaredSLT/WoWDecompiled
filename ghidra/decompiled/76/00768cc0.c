
void __thiscall CLayoutFrame_SetFlag10(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x10;
    CLayoutFrame_RefreshOrDefer(0);
    return;
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffef;
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

