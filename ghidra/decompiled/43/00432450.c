
bool __fastcall DlgCtrl_ButtonIsDeterminate(int param_1)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0xf0,0,0);
  return LVar1 != 2;
}

