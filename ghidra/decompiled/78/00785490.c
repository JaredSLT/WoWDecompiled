
void __thiscall CSimpleCheckButton_SetStrataRefreshChecked(int param_1,undefined4 param_2)

{
  CSimpleFrame_SetStrata4IfArgZeroAndCaSet(param_2);
  CSimpleCheckButton_ApplyCheckedState(*(undefined4 *)(param_1 + 0x4dc),1);
  return;
}

