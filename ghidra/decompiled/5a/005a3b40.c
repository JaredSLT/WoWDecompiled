
int __fastcall Tga_PixelOffset(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0xf) / 3;
  if (7 < uVar1) {
    uVar1 = 8;
  }
  return ((int)(uVar1 * 3) >> 3) * (uint)*(ushort *)(param_1 + 0xd) + *(byte *)(param_1 + 8) + 0x12;
}

