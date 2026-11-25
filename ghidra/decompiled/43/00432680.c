
void __fastcall Tbm_SendGetPos(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x400,0,0);
  return;
}

