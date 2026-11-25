
void __fastcall SetWindowPos_show47_or_hide87(HWND param_1,int param_2)

{
  SetWindowPos(param_1,(HWND)0x0,0,0,0,0,(-(uint)(param_2 != 0) & 0xffffffc0) + 0x80 | 7);
  return;
}

