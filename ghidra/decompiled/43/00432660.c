
void __thiscall Tbm_SetPosRedraw(int param_1,LPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x405,1,param_2);
  return;
}

