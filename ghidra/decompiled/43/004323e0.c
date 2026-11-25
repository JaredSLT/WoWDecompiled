
void __thiscall DlgCtrl_ButtonSetCheck(int param_1,int param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0xf1,(uint)(param_2 != 0),0);
  return;
}

