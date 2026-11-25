
void __thiscall CSimpleMessageFrame_SetInsertModeThenLayout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x354) = param_2;
  CSimpleMessageFrame_LayoutVisibleLines();
  return;
}

