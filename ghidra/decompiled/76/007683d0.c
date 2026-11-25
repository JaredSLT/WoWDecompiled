
void __thiscall CLayoutFrame_SetField50ClearFlag8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

