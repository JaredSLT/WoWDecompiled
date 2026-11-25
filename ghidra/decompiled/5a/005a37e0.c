
undefined4 __fastcall Tga_ColorBitsAre24(int param_1)

{
  if ((uint)*(byte *)(param_1 + 0x18) - (*(byte *)(param_1 + 0x19) & 0xf) == 0x18) {
    return 1;
  }
  SErr_SetCachedError((*(byte *)(param_1 + 0x18) != 0x10) + 0xf720007c);
  return 0;
}

