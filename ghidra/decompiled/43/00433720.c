
bool __thiscall Tvm_HwndIsEditOrSelf(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Tvm_SendGetEditControl();
  if ((iVar1 != 0) && (param_2 == iVar1)) {
    return true;
  }
  return *(int *)(param_1 + 0x14) == param_2;
}

