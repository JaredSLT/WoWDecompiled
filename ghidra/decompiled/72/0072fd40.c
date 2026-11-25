
void __fastcall LCDIcon_DrawIconEx(int param_1)

{
  HDC pHVar1;
  int xLeft;
  int yTop;
  HICON hIcon;
  int cxWidth;
  int cyWidth;
  UINT istepIfAniCur;
  HBRUSH hbrFlickerFreeDraw;
  int iVar2;
  UINT diFlags;
  
  iVar2 = 1;
  pHVar1 = (HDC)LCDBitmap_ReadField14();
  iVar2 = SetBkMode(pHVar1,iVar2);
  hIcon = *(HICON *)(param_1 + 0x34);
  if (hIcon != (HICON)0x0) {
    cyWidth = *(int *)(param_1 + 0x3c);
    cxWidth = *(int *)(param_1 + 0x38);
    diFlags = 3;
    hbrFlickerFreeDraw = (HBRUSH)0x0;
    istepIfAniCur = 0;
    yTop = 0;
    xLeft = 0;
    pHVar1 = (HDC)LCDBitmap_ReadField14();
    DrawIconEx(pHVar1,xLeft,yTop,hIcon,cxWidth,cyWidth,istepIfAniCur,hbrFlickerFreeDraw,diFlags);
  }
  pHVar1 = (HDC)LCDBitmap_ReadField14();
  SetBkMode(pHVar1,iVar2);
  return;
}

