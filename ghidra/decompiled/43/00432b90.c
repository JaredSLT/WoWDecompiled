
int __thiscall TreeView_KidAtIndex_GETNEXTITEM(int param_1,LPARAM param_2,int param_3)

{
  int lParam;
  int iVar1;
  
  iVar1 = 0;
  lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,4,param_2);
  while( true ) {
    if (lParam == 0) {
      return 0;
    }
    if (iVar1 == param_3) break;
    lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,1,lParam);
    iVar1 = iVar1 + 1;
  }
  return lParam;
}

