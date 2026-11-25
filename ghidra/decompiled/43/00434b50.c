
WPARAM __fastcall Lvm_IndexOfFocusedItem(int param_1)

{
  int iVar1;
  LRESULT LVar2;
  WPARAM wParam;
  
  iVar1 = Lvm_SendGetItemCount();
  wParam = 0;
  if (0 < iVar1) {
    do {
      LVar2 = SendMessageA(*(HWND *)(param_1 + 0x14),0x102c,wParam,2);
      if (LVar2 != 0) {
        return wParam;
      }
      wParam = wParam + 1;
    } while ((int)wParam < iVar1);
  }
  return 0xffffffff;
}

