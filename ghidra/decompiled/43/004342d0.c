
undefined4 __thiscall OsGui_FillBkMinusChildRgns(int param_1,HDC param_2)

{
  HRGN hrgnDst;
  HRGN hrgnSrc2;
  int mode;
  COLORREF color;
  HBRUSH hbr;
  RECT local_28;
  RECT local_18;
  uint local_8;
  
  Rect_SwapCornerAxes();
  hrgnDst = CreateRectRgnIndirect(&local_18);
  local_8 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      Rect_SwapCornerAxes();
      hrgnSrc2 = CreateRectRgnIndirect(&local_28);
      CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,4);
      DeleteObject(hrgnSrc2);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x30));
  }
  mode = SetBkMode(param_2,1);
  color = GetBkColor(param_2);
  hbr = CreateSolidBrush(color);
  FillRgn(param_2,hrgnDst,hbr);
  SetBkMode(param_2,mode);
  DeleteObject(hbr);
  DeleteObject(hrgnDst);
  return 1;
}

