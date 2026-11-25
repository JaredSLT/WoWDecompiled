
void __fastcall DlgCtrl_NotifyIfSelSpanChanged(int param_1)

{
  int iVar1;
  
  iVar1 = DlgCtrl_EditSelSpan();
  if (iVar1 != *(int *)(param_1 + 0x34)) {
    *(int *)(param_1 + 0x34) = iVar1;
    NotifyThis_InvokeOrKeep1(0x13,0);
  }
  return;
}

