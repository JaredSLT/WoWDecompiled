
void __thiscall
CSimpleMessageFrame_StoreInsetsThenLayout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x334) = param_3;
  *(undefined4 *)(param_1 + 0x33c) = param_2;
  *(undefined4 *)(param_1 + 0x338) = param_4;
  *(undefined4 *)(param_1 + 0x330) = param_5;
  CSimpleMessageFrame_LayoutVisibleLines();
  return;
}

