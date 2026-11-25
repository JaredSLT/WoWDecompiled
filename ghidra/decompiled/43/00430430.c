
void __thiscall OsWindow_InvalidateIfVisible(int param_1,BOOL param_2)

{
  int iVar1;
  
  iVar1 = Import_IsWindowVisible();
  if (iVar1 != 0) {
    InvalidateRect(*(HWND *)(param_1 + 4),(RECT *)0x0,param_2);
  }
  return;
}

