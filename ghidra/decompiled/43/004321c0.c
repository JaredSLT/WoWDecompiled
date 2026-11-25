
void __thiscall DlgCtrl_LbGetText_OrError57(int param_1,WPARAM param_2,LPARAM param_3,int param_4)

{
  int iVar1;
  
  iVar1 = Wnd14_SendMessageA_LbGetTextLen(param_2);
  if (param_4 <= iVar1) {
    SErr_SetCachedError(0x57);
    return;
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x189,param_2,param_3);
  return;
}

