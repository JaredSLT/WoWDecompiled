
void __fastcall LCDStreamingText_ResetScrollAndFont(int param_1)

{
  DWORD DVar1;
  HGDIOBJ pvVar2;
  
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x44) = 2000;
  *(undefined4 *)(param_1 + 0x48) = 7;
  *(undefined4 *)(param_1 + 0x4c) = 7;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x50) = DVar1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  pvVar2 = GetStockObject(0x11);
  *(HGDIOBJ *)(param_1 + 0x260) = pvVar2;
  if (pvVar2 != (HGDIOBJ)0x0) {
    CEzLcd_RecreateFontPointSize(8);
  }
  LCDWidget_ReturnZero();
  return;
}

