
void __thiscall SimpleButton_ClickObjectThenMouse(int param_1,undefined4 param_2,undefined4 param_3)

{
  Player_C_DispatchObjectClick(*(undefined4 *)(param_1 + 0x4e8),*(undefined4 *)(param_1 + 0x4ec));
  CSimpleButton_OnMouseClick(param_2,param_3);
  return;
}

