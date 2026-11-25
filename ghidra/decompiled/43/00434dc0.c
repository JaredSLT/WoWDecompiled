
void __fastcall Tb_SetExStyle8CreateImageList(int param_1)

{
  HIMAGELIST lParam;
  
  SendMessageA(*(HWND *)(param_1 + 0x14),0x454,0,8);
  lParam = ImageList_Create(0x10,0x10,0x21,1,1);
  *(HIMAGELIST *)(param_1 + 0x2c) = lParam;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x430,0,(LPARAM)lParam);
  return;
}

