
void __thiscall OsGuiWnd_SetSizeField2c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  DlgCtrl_SetWindowPosSize(param_2,param_3);
  DlgCtrl_ComboResizeToCount_Field30();
  return;
}

