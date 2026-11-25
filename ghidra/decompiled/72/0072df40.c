
void __thiscall LCD_StoreTickCountLimit(int param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 100) = DVar1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}

