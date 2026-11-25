
void __thiscall CLayoutFrame_SetField54ClearFlag8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

