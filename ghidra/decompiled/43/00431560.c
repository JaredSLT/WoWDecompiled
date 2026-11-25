
bool __fastcall Wnd14_SendMessageA_0xf2_Eq4(int param_1)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0xf2,0,0);
  return LVar1 == 4;
}

