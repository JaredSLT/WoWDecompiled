
void __fastcall LCDBitmap_BitBlt(int param_1)

{
  HDC pHVar1;
  HDC hdc;
  HGDIOBJ h;
  HDC hdc_00;
  int x;
  int y;
  int cx;
  int cy;
  int x1;
  int y1;
  DWORD rop;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    pHVar1 = (HDC)LCDBitmap_ReadField14();
    hdc = CreateCompatibleDC(pHVar1);
    h = SelectObject(hdc,*(HGDIOBJ *)(param_1 + 0x34));
    rop = *(DWORD *)(param_1 + 0x38);
    y1 = *(int *)(param_1 + 0x20);
    cy = *(int *)(param_1 + 8);
    cx = *(int *)(param_1 + 4);
    x1 = *(int *)(param_1 + 0x1c);
    y = 0;
    x = 0;
    pHVar1 = hdc;
    hdc_00 = (HDC)LCDBitmap_ReadField14();
    BitBlt(hdc_00,x,y,cx,cy,pHVar1,x1,y1,rop);
    SelectObject(hdc,h);
    DeleteDC(hdc);
  }
  return;
}

