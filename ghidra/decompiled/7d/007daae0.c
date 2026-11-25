
int __fastcall Raster_SweepBandThenOpposite(int param_1)

{
  int iVar1;
  
  Raster_SetHighPrecision();
  *(byte *)(param_1 + 0xb9) = ~(byte)(*(uint *)(param_1 + 0x94) >> 9) & 1;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(short *)(param_1 + 0x2c6) = *(short *)(param_1 + 0x6c) + -1;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0xb8) = 2;
  *(code **)(param_1 + 0xa8) = InitNegSpan_Field74_A0;
  *(code **)(param_1 + 0xac) = OrBitSpan_MinA2_MaxA4;
  *(code **)(param_1 + 0xb0) = OrCoverageBit_Mode2e_MinA2;
  *(code **)(param_1 + 0xb4) = AddShortA0_ToField98;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined2 *)(param_1 + 0x2c4) = 0;
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_1 + 0x70);
  iVar1 = Raster_SweepOrSplitContourBand();
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0xb9) != '\0') && (*(char *)(param_1 + 0xb8) != '\0')) {
      *(short *)(param_1 + 0x2c6) = *(short *)(param_1 + 0x70) + -1;
      *(undefined4 *)(param_1 + 0xa8) = 0x7daf00;
      *(code **)(param_1 + 0xac) = OrBitmapBit_Row1d;
      *(code **)(param_1 + 0xb0) = OrBitmapBit_Mode2e_Row1d;
      *(code **)(param_1 + 0xb4) = RetOnly_623;
      *(undefined4 *)(param_1 + 0x304) = 0;
      *(undefined2 *)(param_1 + 0x2c4) = 0;
      iVar1 = Raster_SweepOrSplitContourBand();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

