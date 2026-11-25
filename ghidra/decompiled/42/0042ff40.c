
void __thiscall StoreField34AndSendMessageA_401(int param_1,WPARAM param_2)

{
  *(WPARAM *)(param_1 + 0x34) = param_2;
  if (*(HWND *)(param_1 + 8) != (HWND)0x0) {
    SendMessageA(*(HWND *)(param_1 + 8),0x401,param_2,0);
  }
  return;
}

