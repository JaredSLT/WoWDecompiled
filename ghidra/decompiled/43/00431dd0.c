
void __thiscall OsGuiWnd_CbInsertString(int *param_1,LPARAM param_2,WPARAM param_3)

{
  int iVar1;
  
  iVar1 = Wnd14_SendMessageA_CbGetCount();
  SendMessageA((HWND)param_1[5],0x14a,param_3,param_2);
  DlgCtrl_ComboResizeToCount_Field30();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x50))(0);
  }
  return;
}

