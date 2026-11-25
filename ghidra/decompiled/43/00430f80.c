
void __thiscall OsGui_WindowPointInParent(int param_1,int *param_2,int *param_3,int param_4)

{
  HWND pHVar1;
  int local_24;
  int local_20;
  tagRECT local_14;
  
  GetWindowRect(*(HWND *)(param_1 + 0x14),&local_14);
  if (param_4 == 0) {
    *param_2 = local_14.left;
    *param_3 = local_14.top;
    return;
  }
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x14));
  if (pHVar1 != (HWND)0x0) {
    OsWindow_CopyClientOrWindowRect(1);
    *param_2 = local_14.left - local_20;
    *param_3 = local_14.top - local_24;
    return;
  }
  *param_2 = local_14.left;
  *param_3 = local_14.top;
  return;
}

