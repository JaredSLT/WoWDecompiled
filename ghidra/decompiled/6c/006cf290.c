
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DAT_00ce99d4_ScaleRgbKeepAlpha(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)((_DAT_007ff9d8 - _DAT_00ce99d4) * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  uVar1 = *param_1;
  *param_1 = (uint)CONCAT11((char)((uVar1 >> 0x10 & 0xff) * uVar2 + 0xff >> 8),
                            (char)((uVar1 >> 8 & 0xff) * uVar2 + 0xff >> 8)) << 8 |
             (uVar1 & 0xff) * uVar2 + 0xff >> 8 & 0xff | uVar1 & 0xff000000;
  return;
}

