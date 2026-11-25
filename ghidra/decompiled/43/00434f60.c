
void __thiscall
Tb_AddOrReplaceImageListBitmap(int param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  HDC hDC;
  HBITMAP hbmImage;
  HBITMAP hbmMask;
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  
  local_24 = 0x20;
  local_20 = 0x80000001;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x441,param_2,(LPARAM)&local_24);
  hDC = GetDC(*(HWND *)(param_1 + 0x14));
  hbmImage = (HBITMAP)CreateDIBitmap_32bpp_NegHeight(param_5,hDC);
  hbmMask = (HBITMAP)OsGui_CreateMaskBitmap(param_5,hDC);
  if (local_18 == -2) {
    iVar1 = ImageList_Add(*(HIMAGELIST *)(param_1 + 0x2c),hbmImage,hbmMask);
    if (iVar1 != -1) {
      local_18 = iVar1;
      SendMessageA(*(HWND *)(param_1 + 0x14),0x442,param_2,(LPARAM)&local_24);
    }
  }
  else {
    ImageList_Replace(*(HIMAGELIST *)(param_1 + 0x2c),local_18,hbmImage,hbmMask);
    InvalidateRect_HwndPlus14(1);
  }
  DeleteObject(hbmImage);
  DeleteObject(hbmMask);
  ReleaseDC(*(HWND *)(param_1 + 0x14),hDC);
  return;
}

