
void __fastcall LCDProgressBar_StoreWhiteBrush(int param_1)

{
  HGDIOBJ pvVar1;
  
  pvVar1 = GetStockObject(0);
  *(HGDIOBJ *)(param_1 + 0x44) = pvVar1;
  LCDWidget_ReturnZero();
  return;
}

