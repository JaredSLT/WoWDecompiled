
void __fastcall OsWindow_SetFocusIfSelected(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  iVar2 = OsWindow_SelectHwnd();
  if (iVar1 == iVar2) {
    SetFocus(*(HWND *)(param_1 + 0x14));
  }
  return;
}

