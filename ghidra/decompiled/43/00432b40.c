
int __thiscall TreeView_CountKids_GETNEXTITEM_w4_w1(int param_1,LPARAM param_2)

{
  int lParam;
  int iVar1;
  
  iVar1 = 0;
  lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,4,param_2);
  while (lParam != 0) {
    lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,1,lParam);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

