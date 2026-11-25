
void __fastcall SetFocus_Parent_IfFocusHwnd14(int param_1)

{
  int iVar1;
  HWND hWnd;
  
  iVar1 = GetFocus_EqualsHwndPlus14();
  if (iVar1 != 0) {
    hWnd = GetParent(*(HWND *)(param_1 + 0x14));
    SetFocus(hWnd);
  }
  return;
}

