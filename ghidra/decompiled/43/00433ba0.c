
void __fastcall OsGuiTree_EndImageDrag(int param_1)

{
  ImageList_EndDrag();
  ImageList_DragLeave(*(HWND *)(*(int *)(param_1 + 8) + 4));
  OsGuiTree_DestroyImageList();
  ReleaseCapture();
  Tvm_DropHiliteWhileDragHidden(0);
  Tvm_SetInsertMarkWhileDragHidden(0,0);
  Tvm_SelectCaretOrSetTvState(*(undefined4 *)(param_1 + 0x4c),1);
  *(undefined4 *)(param_1 + 0x48) = 2;
  CallField60OrZero();
  return;
}

