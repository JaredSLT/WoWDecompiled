
void __thiscall ScrollFrame_OnSizeChangedSetPending(int param_1,undefined4 param_2,undefined4 param_3)

{
  CSimpleFrame_RunOnSizeChanged(param_2,param_3);
  *(undefined4 *)(param_1 + 0x314) = 1;
  return;
}

