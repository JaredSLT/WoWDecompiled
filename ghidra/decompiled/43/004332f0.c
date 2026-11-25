
bool __fastcall Tvm_FocusSelectCaretIfBit40000(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x40000) == 0) {
    return false;
  }
  iVar1 = Tvm_HitTestCursorOnItem();
  OsWindow_SetFocusIfSelected();
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110b,9,0);
  return iVar1 != 0;
}

