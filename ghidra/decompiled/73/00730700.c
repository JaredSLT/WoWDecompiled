
void __thiscall Gdi_FillRect_StockObject0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  HGDIOBJ h;
  HBRUSH hbr;
  RECT local_14;
  
  h = GetStockObject(0);
  hbr = SelectObject(*(HDC *)(param_1 + 0x14),h);
  local_14.left = param_2;
  local_14.right = param_2 + param_4;
  local_14.top = param_3;
  local_14.bottom = param_3 + param_5;
  FillRect(*(HDC *)(param_1 + 0x14),&local_14,hbr);
  SelectObject(*(HDC *)(param_1 + 0x14),hbr);
  return;
}

