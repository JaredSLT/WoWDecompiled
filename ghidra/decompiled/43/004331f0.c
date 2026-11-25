
void __fastcall TreeView_NoteSelect_SameParent(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Tvm_IsCaretOrStateSelected(param_2);
  if (iVar1 == 0) {
    param_3[4] = param_2;
    return;
  }
  iVar1 = *param_3;
  *param_3 = iVar1 + 1;
  if (iVar1 + 1 == 1) {
    param_3[1] = param_2;
    param_3[3] = param_2;
    param_3[4] = param_2;
    param_3[2] = param_3[2] | 3;
    return;
  }
  if ((*(byte *)(param_3 + 2) & 1) != 0) {
    iVar1 = SendMessageA_hwnd14_TVM_GETNEXTITEM_w3(param_3[1]);
    iVar2 = SendMessageA_hwnd14_TVM_GETNEXTITEM_w3(param_2);
    if (iVar2 != iVar1) {
      param_3[2] = param_3[2] & 0xfffffffe;
    }
  }
  if (((param_3[2] & 2U) != 0) && (param_3[3] != param_3[4])) {
    param_3[2] = param_3[2] & 0xfffffffd;
  }
  param_3[3] = param_2;
  param_3[4] = param_2;
  return;
}

