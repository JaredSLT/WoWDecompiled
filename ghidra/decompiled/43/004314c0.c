
void __fastcall CreateDIBitmap_32bpp_NegHeight(undefined4 param_1,int param_2,void *param_3,HDC param_4)

{
  BITMAPINFO local_30;
  
  local_30.bmiHeader.biCompression = 0;
  local_30.bmiHeader.biSizeImage = 0;
  local_30.bmiHeader.biXPelsPerMeter = 0;
  local_30.bmiHeader.biYPelsPerMeter = 0;
  local_30.bmiHeader.biClrUsed = 0;
  local_30.bmiHeader.biClrImportant = 0;
  local_30.bmiHeader.biHeight = -param_2;
  local_30.bmiHeader.biSize = 0x28;
  local_30.bmiHeader.biPlanes = 1;
  local_30.bmiHeader.biBitCount = 0x20;
  CreateDIBitmap(param_4,&local_30.bmiHeader,4,param_3,&local_30,0);
  return;
}

