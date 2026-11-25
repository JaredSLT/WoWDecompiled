
void Tvm_StoreRecord4_ColorAlphaFF_Invalidate(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1;
  iVar2 = Tvm_RecordFromItemLParam(param_1);
  param_1 = CONCAT13(0xff,(int3)*param_2);
  if (*(int *)(iVar2 + 4) != param_1) {
    *(int *)(iVar2 + 4) = param_1;
    SendMessageA_hwnd14_TVM_GETITEMRECT_InvalidateRect(uVar1);
  }
  return;
}

