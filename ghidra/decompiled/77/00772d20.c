
void __fastcall CSimpleFontString_ZeroFc100Call680e0(int param_1)

{
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

