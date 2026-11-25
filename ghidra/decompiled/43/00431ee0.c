
void __thiscall OsGuiWnd_CbDeleteString(int param_1,WPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x144,param_2,0);
  DlgCtrl_ComboResizeToCount_Field30();
  return;
}

