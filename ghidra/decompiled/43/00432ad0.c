
void Tvm_ClearRecordByte7_Invalidate(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Tvm_RecordFromItemLParam(param_1);
  if (*(char *)(iVar1 + 7) != '\0') {
    *(undefined1 *)(iVar1 + 7) = 0;
    SendMessageA_hwnd14_TVM_GETITEMRECT_InvalidateRect(param_1);
  }
  return;
}

