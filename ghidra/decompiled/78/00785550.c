
void __thiscall CSimpleCheckButton_ToggleCheckedThenClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  CSimpleCheckButton_ApplyCheckedState(*(int *)(param_1 + 0x4dc) == 0,0);
  CSimpleButton_OnMouseClick(param_2,param_3);
  return;
}

