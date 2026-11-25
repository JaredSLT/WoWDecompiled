
void __fastcall Udm_SendGetPos32(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x472,0,0);
  return;
}

