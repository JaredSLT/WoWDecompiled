
void __thiscall Tvm_DropHiliteWhileDragHidden(int param_1,LPARAM param_2)

{
  ImageList_DragShowNolock(0);
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110b,8,param_2);
  ImageList_DragShowNolock(1);
  return;
}

