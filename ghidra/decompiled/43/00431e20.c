
void __thiscall OsGuiWnd_CbSetItemHeight(int param_1,LPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x153,0,param_2);
  DlgCtrl_ComboResizeToCount_Field30();
  return;
}

