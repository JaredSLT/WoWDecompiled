
void __thiscall Gdi_LineTo_StockObject6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  HGDIOBJ pvVar1;
  
  pvVar1 = GetStockObject(6);
  pvVar1 = SelectObject(*(HDC *)(param_1 + 0x14),pvVar1);
  MoveToEx(*(HDC *)(param_1 + 0x14),param_2,param_3,(LPPOINT)0x0);
  LineTo(*(HDC *)(param_1 + 0x14),param_4,param_5);
  SelectObject(*(HDC *)(param_1 + 0x14),pvVar1);
  return;
}

