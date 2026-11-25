
void __thiscall DlgCtrl_StoreWindowExtent(int param_1,int *param_2,int *param_3)

{
  tagRECT local_14;
  
  GetWindowRect(*(HWND *)(param_1 + 0x14),&local_14);
  *param_2 = local_14.right - local_14.left;
  *param_3 = local_14.bottom - local_14.top;
  return;
}

