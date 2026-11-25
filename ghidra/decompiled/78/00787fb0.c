
void __thiscall
CSimpleMessageScrollFrame_StoreTextInsets(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x380) = param_3;
  *(undefined4 *)(param_1 + 0x388) = param_2;
  *(undefined4 *)(param_1 + 900) = param_4;
  *(undefined4 *)(param_1 + 0x37c) = param_5;
  CSimpleMessageScrollFrame_RebuildDisplayIfRectChanged();
  return;
}

