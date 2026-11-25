
void __thiscall Tvm_SetInsertMarkWhileDragHidden(int param_1,LPARAM param_2,WPARAM param_3)

{
  ImageList_DragShowNolock(0);
  SendMessageA(*(HWND *)(param_1 + 0x14),0x111a,param_3,param_2);
  ImageList_DragShowNolock(1);
  return;
}

