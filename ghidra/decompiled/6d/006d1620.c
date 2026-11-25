
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __thiscall Color_RgbThroughHsvToPacked(uint *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)(param_2 >> 0x10 & 0xff) * _DAT_008026c8;
  fVar2 = (float)(param_2 >> 8 & 0xff) * _DAT_008026c8;
  fVar3 = (float)(param_2 & 0xff) * _DAT_008026c8;
  Vec3_FlatnessAndAxisAzimuth();
  ColorSelect_HsvToRgb();
  *param_1 = (((uint)(fVar1 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff | 0xffffff00) << 8 |
             (uint)(fVar2 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff) << 8 |
             (uint)(fVar3 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  return param_1;
}

