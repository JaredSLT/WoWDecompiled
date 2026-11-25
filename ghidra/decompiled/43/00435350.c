
void __fastcall Sbm_SendGetPos(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0xe1,0,0);
  return;
}

