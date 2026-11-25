
void __fastcall OsWindow_QueryPopupBringToTop(int param_1)

{
  GetWindow(*(HWND *)(param_1 + 4),6);
  Import_BringWindowToTop();
  return;
}

