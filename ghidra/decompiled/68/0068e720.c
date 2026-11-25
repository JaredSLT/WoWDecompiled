
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall RandomQuadFill_CountFA00(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float local_18;
  uint local_c;
  
  fVar3 = param_1[0x3e86] * _DAT_007ffa24;
  local_18 = 0.0;
  fVar4 = param_1[0x3e86] * _DAT_0080308c;
  fVar5 = param_1[0x3e87] * _DAT_007ffa24;
  pfVar12 = param_1;
  if (param_1[16000] != 0.0) {
    do {
      uVar8 = CRandom__uint32();
      uVar9 = CRandom__uint32();
      uVar10 = CRandom__uint32();
      fVar6 = (float)(uVar9 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
      fVar1 = param_1[0x3e87];
      fVar7 = (float)(uVar8 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
      fVar2 = param_1[0x3e87];
      *pfVar12 = ((float)(uVar10 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * param_1[0x3e87] - fVar5
      ;
      pfVar12[1] = fVar6 * fVar1 - fVar5;
      pfVar12[2] = fVar7 * fVar2 - fVar5;
      uVar8 = DAT_00882668 >> 8 & 0xff;
      iVar11 = (DAT_00882668 >> 0x18) - 4;
      uVar9 = DAT_00882668 >> 0x10 & 0xff;
      uVar10 = uVar9 - 0xc;
      if (iVar11 < 0) {
        iVar11 = (DAT_00882668 >> 0x18) + 0xb8;
      }
      local_c = uVar8 - 0x18;
      if ((int)uVar10 < 0) {
        uVar10 = uVar9 + 200;
      }
      uVar9 = (DAT_00882668 & 0xff) - 0x1c;
      if ((int)local_c < 0) {
        local_c = uVar8 + 0xd4;
      }
      if ((int)uVar9 < 0) {
        uVar9 = (DAT_00882668 & 0xff) + 0xd8;
      }
      DAT_00882664 = DAT_00882664 +
                     ((*(uint *)(&DAT_00802700 + local_c) >> 0x1d |
                      *(uint *)(&DAT_00802700 + local_c) << 3) ^
                      (*(uint *)(&DAT_00802700 + uVar10) >> 0x1e |
                      *(uint *)(&DAT_00802700 + uVar10) << 2) ^ *(uint *)(&DAT_00802700 + uVar9) ^
                     (*(uint *)(&DAT_00802700 + iVar11) >> 0x1f |
                     *(uint *)(&DAT_00802700 + iVar11) * 2));
      DAT_00882668 = ((iVar11 << 8 | uVar10) << 8 | local_c) << 8 | uVar9;
      local_18 = (float)((int)local_18 + 1);
      pfVar12[3] = ((float)(DAT_00882664 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * (fVar4 - fVar3)
                   + fVar3;
      pfVar12 = pfVar12 + 4;
    } while ((uint)local_18 < (uint)param_1[16000]);
  }
  param_1[0x3e89] = (float)(param_2 & 3);
  return;
}

