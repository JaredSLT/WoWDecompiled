
void __thiscall ShowWindow_HwndPlus4_ShowOrHide(int param_1,int param_2)

{
  ShowWindow(*(HWND *)(param_1 + 4),-(uint)(param_2 != 0) & 5);
  return;
}

