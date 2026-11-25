
void __fastcall Tb_SendButtonCount(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x418,0,0);
  return;
}

