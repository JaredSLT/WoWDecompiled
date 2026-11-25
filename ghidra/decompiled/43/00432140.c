
void __thiscall DlgCtrl_ListDeleteStringOrLast(int param_1,WPARAM param_2)

{
  int iVar1;
  
  if (param_2 == 0xffffffff) {
    iVar1 = DlgCtrl_ListQueryCount();
    param_2 = iVar1 - 1;
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x182,param_2,0);
  return;
}

