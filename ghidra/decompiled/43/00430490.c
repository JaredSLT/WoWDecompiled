
void __thiscall WinInfo_StoreClientOrWindowOrigin(int param_1,LONG *param_2,LONG *param_3,int param_4)

{
  tagWINDOWINFO local_40;
  
  local_40.cbSize = 0x3c;
  GetWindowInfo(*(HWND *)(param_1 + 4),&local_40);
  if (param_4 != 0) {
    *param_2 = local_40.rcClient.left;
    *param_3 = local_40.rcClient.top;
    return;
  }
  *param_2 = local_40.rcWindow.left;
  *param_3 = local_40.rcWindow.top;
  return;
}

