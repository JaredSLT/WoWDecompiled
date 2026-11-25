
void __thiscall Tvm_SetFocusAndEditLabel(int param_1,LPARAM param_2)

{
  OsWindow_SetFocusIfSelected();
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110e,0,param_2);
  return;
}

