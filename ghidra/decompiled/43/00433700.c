
void __fastcall Tvm_SendGetEditControl(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110f,0,0);
  return;
}

