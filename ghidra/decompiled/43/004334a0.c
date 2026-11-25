
undefined4 __fastcall Tvm_EndEditLabelIfEditing(int param_1)

{
  int iVar1;
  
  iVar1 = Tvm_SendGetEditControl();
  if (iVar1 != 0) {
    SendMessageA(*(HWND *)(param_1 + 0x14),0x1116,1,0);
    return 1;
  }
  return 0;
}

