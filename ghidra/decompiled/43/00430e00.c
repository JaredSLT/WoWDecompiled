
void __thiscall DlgCtrl_GetWindowTextA(int param_1,LPSTR param_2,int param_3)

{
  GetWindowTextA(*(HWND *)(param_1 + 0x14),param_2,param_3);
  return;
}

