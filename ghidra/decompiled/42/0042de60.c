
void __fastcall Wnd_MoveWindowBySavedRect(HWND param_1,int *param_2)

{
  MoveWindow(param_1,*param_2 + DAT_00884e0c,param_2[1] + DAT_00884e10,DAT_00884e14 - DAT_00884e0c,
             DAT_00884e18 - DAT_00884e10,1);
  return;
}

