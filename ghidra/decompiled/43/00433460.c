
undefined4 __fastcall Tvm_CommitEditIfGetEditControl(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Tvm_SendGetEditControl();
  if (iVar1 != 0) {
    SendMessageA(*(HWND *)(param_1 + 0x14),0x1116,0,0);
    return 1;
  }
  uVar2 = NotifyThis_InvokeOrKeep1(9,0);
  return uVar2;
}

