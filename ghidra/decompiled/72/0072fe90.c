
void __thiscall LCDBitmap_CreateDIBSection(int param_1,int param_2)

{
  BITMAPINFO *lpbmi;
  HDC hdc;
  HBITMAP pHVar1;
  UINT usage;
  void **ppvBits;
  HANDLE hSection;
  DWORD offset;
  
  if (param_2 != 0) {
    offset = 0;
    hSection = (HANDLE)0x0;
    ppvBits = (void **)(param_1 + 0x3c);
    usage = 0;
    lpbmi = (BITMAPINFO *)LCDGfx_GetBitmapInfo();
    hdc = (HDC)LCDBitmap_ReadField14();
    pHVar1 = CreateDIBSection(hdc,lpbmi,usage,ppvBits,hSection,offset);
    *(HBITMAP *)(param_1 + 0x34) = pHVar1;
  }
  return;
}

