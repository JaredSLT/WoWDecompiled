
undefined4 __thiscall DlgCtrl_DrawTextUnderlineFill(int param_1,HDC param_2,uint param_3)

{
  HGDIOBJ h;
  COLORREF color;
  COLORREF color_00;
  HBRUSH hbr;
  int cchText;
  uint color_01;
  CHAR local_124 [260];
  RECT local_20;
  tagSIZE local_10;
  HPEN local_8;
  
  local_8 = *(HPEN *)(param_1 + 0x2c);
  if ((param_3 & 1) == 0) {
    if ((param_3 & 4) != 0) {
      local_8 = *(HPEN *)(param_1 + 0x30);
    }
  }
  else {
    local_8 = *(HPEN *)(param_1 + 0x34);
  }
  color_01 = (((uint)local_8 & 0xff) << 8 | (uint)local_8 >> 8 & 0xff) << 8 |
             (uint)local_8 >> 0x10 & 0xff;
  local_8 = CreatePen(0,1,color_01);
  h = SelectObject(param_2,local_8);
  color = SetTextColor(param_2,color_01);
  Rect_SwapCornerAxes();
  color_00 = GetBkColor(param_2);
  hbr = CreateSolidBrush(color_00);
  FillRect(param_2,&local_20,hbr);
  DlgCtrl_GetWindowTextA(local_124,0x104);
  cchText = SStr_Len(local_124);
  DrawTextA(param_2,local_124,cchText,&local_20,0x10);
  if (*(int *)(param_1 + 0x38) != 0) {
    GetTextExtentPoint32A(param_2,local_124,cchText,&local_10);
    MoveToEx(param_2,local_20.left,local_10.cy + local_20.top,(LPPOINT)0x0);
    LineTo(param_2,local_10.cx + local_20.left,local_10.cy + local_20.top);
  }
  SelectObject(param_2,h);
  SetTextColor(param_2,color);
  DeleteObject(local_8);
  DeleteObject(hbr);
  return 1;
}

