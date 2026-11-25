
void __thiscall OsGui_TextExtentFromFont(int param_1,LPCSTR param_2,LONG *param_3,LONG *param_4)

{
  HDC hdc;
  HGDIOBJ h;
  int c;
  tagSIZE local_10;
  HGDIOBJ local_8;
  
  hdc = GetDC(*(HWND *)(param_1 + 0x14));
  h = (HGDIOBJ)SendMessageA(*(HWND *)(param_1 + 0x14),0x31,0,0);
  local_8 = SelectObject(hdc,h);
  c = SStr_Len(param_2);
  GetTextExtentPoint32A(hdc,param_2,c,&local_10);
  SelectObject(hdc,local_8);
  ReleaseDC(*(HWND *)(param_1 + 0x14),hdc);
  *param_3 = local_10.cx;
  if (param_4 != (LONG *)0x0) {
    *param_4 = local_10.cy;
  }
  return;
}

