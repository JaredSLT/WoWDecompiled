
void __thiscall SendMessageA_WmSetFont_StockBcd_HwndPlus14(int param_1,int param_2)

{
  HGDIOBJ wParam;
  int i;
  
  if (param_2 == 0) {
    i = 0xc;
  }
  else if (param_2 == 1) {
    i = 0xd;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    i = 0xb;
  }
  wParam = GetStockObject(i);
  if (wParam != (HGDIOBJ)0x0) {
    SendMessageA(*(HWND *)(param_1 + 0x14),0x30,(WPARAM)wParam,1);
  }
  return;
}

