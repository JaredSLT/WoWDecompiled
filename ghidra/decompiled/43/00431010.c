
void __thiscall DlgCtrl_SetWindowPosSize(int *param_1,int param_2,int param_3)

{
  SetWindowPos((HWND)param_1[5],(HWND)0x0,0,0,param_2,param_3,0x16);
  (**(code **)(*param_1 + 0x28))();
  return;
}

