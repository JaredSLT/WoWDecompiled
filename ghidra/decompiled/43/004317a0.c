
void __thiscall Static_StmSetImage_CreateDIBitmap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HDC hDC;
  LPARAM lParam;
  HGDIOBJ ho;
  
  hDC = GetDC(*(HWND *)(param_1 + 0x14));
  lParam = CreateDIBitmap_32bpp_NegHeight(param_4,hDC);
  ho = (HGDIOBJ)SendMessageA(*(HWND *)(param_1 + 0x14),0x172,0,lParam);
  if (ho != (HGDIOBJ)0x0) {
    DeleteObject(ho);
  }
  ReleaseDC(*(HWND *)(param_1 + 0x14),hDC);
  return;
}

