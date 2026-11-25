
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CopySkyPacked_Lerp80_HsvFlatness_ce9cf0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint local_8;
  
  DAT_00ce9cd4 = DAT_00ce9c0c;
  DAT_00ce9cdc = DAT_00ce9c0c;
  local_8 = DAT_00ce9c0c;
  DAT_00ce9cd8 = DAT_00ce9c10;
  DAT_00ce9ce0 = DAT_00ce9c10;
  LerpPackedRgb_CopyWhen255(0x80,&local_8);
  uVar4 = (DAT_00ce9ce0 ^ DAT_00ce9ce0 - 0xefeff0 ^ 0xfffefeff) & 0x1010100;
  DAT_00ce9ce0 = uVar4 - (uVar4 >> 8) | (DAT_00ce9ce0 - 0xefeff0) - uVar4;
  local_8 = DAT_00ce9cd8;
  LerpPackedRgb_CopyWhen255(0x80,&local_8);
  _DAT_00ce9ca0 = DAT_00ce9ccc;
  _DAT_00ce9cb0 = DAT_00ce9cdc;
  _DAT_00ce9cb8 = DAT_00ce9ce4;
  _DAT_00ce9cc0 = DAT_00ce9cec;
  _DAT_00ce9c9c = DAT_00ce9cc8;
  _DAT_00ce9ca8 = DAT_00ce9cd4;
  _DAT_00ce9cb4 = DAT_00ce9ce0;
  _DAT_00ce9cbc = DAT_00ce9ce8;
  _DAT_00ce9cc4 = DAT_00ce9cf0;
  _DAT_00ce9ca4 = DAT_00ce9cd0;
  _DAT_00ce9cac = DAT_00ce9cd8;
  _DAT_00ce9cf4 =
       (uint)DAT_00ce9c5a << 0x18 |
       (uint)CONCAT11((char)(((DAT_00ce9c10 >> 0x10 & 0xff) + 3) * 0x55 >> 8),
                      (char)(((DAT_00ce9c10 >> 8 & 0xff) + 3) * 0x55 >> 8)) << 8 |
       ((DAT_00ce9c10 & 0xff) + 3) * 0x55 >> 8;
  fVar1 = (float)(DAT_00ce9cd8 >> 0x10 & 0xff) * _DAT_008026c8;
  local_8 = DAT_00ce9cd8 & 0xff;
  fVar2 = (float)(DAT_00ce9cd8 >> 8 & 0xff) * _DAT_008026c8;
  fVar3 = (float)local_8 * _DAT_008026c8;
  Vec3_FlatnessAndAxisAzimuth();
  ColorSelect_HsvToRgb();
  DAT_00ce9ce4 = fVar1;
  DAT_00ce9ce8 = fVar2;
  DAT_00ce9cec = fVar3;
  DAT_00ce9cf0 = 0x3f800000;
  return;
}

