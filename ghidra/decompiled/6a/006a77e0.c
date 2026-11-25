
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ColorBytes_LiftDimScaleBright(uint *param_1,uint *param_2,byte param_3,uint *param_4,byte param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  
  bVar2 = *(byte *)((int)param_1 + 2);
  bVar3 = *(byte *)((int)param_1 + 1);
  bVar5 = bVar2;
  if (bVar2 <= bVar3) {
    bVar5 = bVar3;
  }
  bVar10 = (byte)*param_1;
  bVar9 = bVar10;
  if ((bVar10 < bVar5) && (bVar9 = bVar3, bVar3 < bVar2)) {
    bVar9 = bVar2;
  }
  if (bVar9 == 0) {
    bVar10 = 1;
  }
  else {
    bVar5 = bVar2;
    if (bVar2 <= bVar3) {
      bVar5 = bVar3;
    }
    if ((bVar10 < bVar5) && (bVar10 = bVar2, bVar2 <= bVar3)) {
      bVar10 = bVar3;
    }
  }
  *param_2 = *param_1;
  if (bVar10 < param_3) {
    fVar6 = (float)*(byte *)((int)param_2 + 2) * _DAT_008026c8;
    fVar7 = (float)*(byte *)((int)param_2 + 1) * _DAT_008026c8;
    fVar8 = (float)(byte)*param_2 * _DAT_008026c8;
    Vec3_FlatnessAndAxisAzimuth();
    ColorSelect_HsvToRgb();
    *param_2 = (((uint)(fVar6 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff | 0xffffff00) << 8 |
               (uint)(fVar7 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff) << 8 |
               (uint)(fVar8 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  }
  *param_4 = *param_1;
  if (param_5 < bVar10) {
    iVar1 = (int)ROUND(((float)param_5 * _DAT_007ffe58) / (float)bVar10 - _DAT_0086aa24);
    uVar4 = *param_4;
    *param_4 = (uint)CONCAT11((char)((uVar4 >> 0x10 & 0xff) * iVar1 + 0xff >> 8),
                              (char)((uVar4 >> 8 & 0xff) * iVar1 + 0xff >> 8)) << 8 |
               (uVar4 & 0xff) * iVar1 + 0xff >> 8 & 0xff | uVar4 & 0xff000000;
  }
  return;
}

