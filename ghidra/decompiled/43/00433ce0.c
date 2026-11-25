
undefined4 __fastcall Tvm_EditMaskIfControlAndField(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Tvm_SendGetEditControl();
  if (iVar1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return 1;
  }
  uVar2 = EditMask_CharAllowed();
  return uVar2;
}

