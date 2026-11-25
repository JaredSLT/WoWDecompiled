
void __fastcall ShowWindow_visible_1_or_2(HWND param_1,int param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(param_1);
  if (BVar1 != 0) {
    ShowWindow(param_1,(param_2 != 0) + 1);
    return;
  }
  ShowWindow(param_1,-(uint)(param_2 != 0) & 6);
  return;
}

