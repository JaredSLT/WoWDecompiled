
void __fastcall LCDStreamingText_ResetAndLinkFont(int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x50) = DVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  LCDStreamingText_FreeBASEList();
  LCDStreamingText_LinkFontChild(param_1 + 0x60);
  return;
}

