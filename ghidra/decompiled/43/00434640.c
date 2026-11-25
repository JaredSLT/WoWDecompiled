
void __fastcall Tcm_SendGetItemCount(int param_1)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1304,0,0);
  return;
}

