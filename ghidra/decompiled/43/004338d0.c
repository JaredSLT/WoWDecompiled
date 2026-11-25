
void __thiscall Tvm_EnsureVisible_LastVisibleAndParam(int param_1,undefined4 param_2)

{
  LRESULT LVar1;
  
  RedrawLockField28_SendMessageA_MsgB(0);
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,10,0);
  SendMessageA_hwnd14_TVM_ENSUREVISIBLE_1114(LVar1);
  SendMessageA_hwnd14_TVM_ENSUREVISIBLE_1114(param_2);
  RedrawLockField28_SendMessageA_MsgB(1);
  return;
}

