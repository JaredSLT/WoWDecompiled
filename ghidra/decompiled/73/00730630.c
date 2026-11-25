
void __fastcall LCDGfx_FillBlackRect(int param_1)

{
  HBRUSH hbr;
  RECT local_14;
  
  local_14.bottom = *(LONG *)(param_1 + 8);
  local_14.left = 0;
  local_14.top = 0;
  local_14.right = *(LONG *)(param_1 + 4);
  hbr = GetStockObject(4);
  FillRect(*(HDC *)(param_1 + 0x14),&local_14,hbr);
  return;
}

