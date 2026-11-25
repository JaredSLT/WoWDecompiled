
int __fastcall DlgCtrl_EditSelSpan(int param_1)

{
  int local_c;
  int local_8;
  
  SendMessageA(*(HWND *)(param_1 + 0x14),0xb0,(WPARAM)&local_c,(LPARAM)&local_8);
  return local_8 - local_c;
}

