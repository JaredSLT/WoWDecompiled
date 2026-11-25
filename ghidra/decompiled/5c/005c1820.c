
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitRedYellowGreenQuadVerts(void)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  short *psVar10;
  short sVar11;
  
  fVar3 = _DAT_0080a874 + DAT_0080a880;
  fVar4 = _DAT_0080a870 + _DAT_0080a86c;
  puVar9 = &DAT_00c2aa40;
  fVar2 = _DAT_0080a87c;
  do {
    fVar6 = DAT_0080a880;
    puVar9[-2] = fVar2;
    puVar9[-1] = fVar6;
    fVar5 = _DAT_0080a86c;
    *puVar9 = 0x3f800000;
    puVar9[1] = 0xffff0000;
    puVar9[3] = fVar6;
    puVar9[4] = 0x3f800000;
    puVar9[2] = fVar5 + fVar2;
    puVar9[5] = 0xffff0000;
    puVar9[8] = 0x3f800000;
    puVar9[6] = fVar2;
    puVar8 = puVar9 + 0x10;
    puVar9[7] = fVar3;
    puVar9[9] = 0xffff0000;
    puVar9[0xc] = 0x3f800000;
    puVar9[10] = fVar5 + fVar2;
    puVar9[0xb] = fVar3;
    puVar9[0xd] = 0xffff0000;
    fVar2 = fVar4 + fVar2;
    puVar9 = puVar8;
  } while ((int)puVar8 < 0xc2acc0);
  fVar2 = _DAT_0080a878 + _DAT_0080a874;
  fVar3 = DAT_0080a880 + fVar2;
  fVar5 = _DAT_0080a874 + fVar3;
  puVar9 = &DAT_00c2a740;
  fVar6 = _DAT_0080a87c;
  do {
    *puVar9 = 0x3f800000;
    puVar9[-2] = fVar6;
    puVar8 = puVar9 + 0x10;
    puVar9[-1] = fVar3;
    puVar9[1] = 0xffffff00;
    fVar7 = _DAT_0080a86c;
    puVar9[4] = 0x3f800000;
    puVar9[2] = fVar7 + fVar6;
    puVar9[3] = fVar3;
    puVar9[5] = 0xffffff00;
    puVar9[8] = 0x3f800000;
    puVar9[6] = fVar6;
    puVar9[7] = fVar5;
    puVar9[9] = 0xffffff00;
    puVar9[0xc] = 0x3f800000;
    puVar9[10] = fVar7 + fVar6;
    puVar9[0xb] = fVar5;
    puVar9[0xd] = 0xffffff00;
    fVar6 = fVar4 + fVar6;
    puVar9 = puVar8;
  } while ((int)puVar8 < 0xc2a9c0);
  fVar3 = fVar3 + fVar2;
  fVar2 = _DAT_0080a874 + fVar3;
  puVar9 = &DAT_00c2acc0;
  fVar5 = _DAT_0080a87c;
  do {
    *puVar9 = 0x3f800000;
    puVar9[-2] = fVar5;
    puVar8 = puVar9 + 0x10;
    puVar9[-1] = fVar3;
    puVar9[1] = 0xff00ff00;
    fVar6 = _DAT_0080a86c;
    puVar9[4] = 0x3f800000;
    puVar9[2] = fVar6 + fVar5;
    puVar9[3] = fVar3;
    puVar9[5] = 0xff00ff00;
    puVar9[8] = 0x3f800000;
    puVar9[6] = fVar5;
    puVar9[7] = fVar2;
    puVar9[9] = 0xff00ff00;
    puVar9[0xc] = 0x3f800000;
    puVar9[10] = fVar6 + fVar5;
    puVar9[0xb] = fVar2;
    puVar9[0xd] = 0xff00ff00;
    fVar5 = fVar4 + fVar5;
    puVar9 = puVar8;
  } while ((int)puVar8 < 0xc2af40);
  sVar11 = 0;
  psVar10 = &DAT_00c2b6c2;
  do {
    sVar1 = sVar11 * 4;
    psVar10[-1] = sVar1;
    *psVar10 = sVar1 + 1;
    psVar10[1] = sVar1 + 2;
    psVar10[2] = sVar1 + 1;
    psVar10[3] = sVar1 + 3;
    psVar10[4] = sVar1 + 2;
    psVar10 = psVar10 + 6;
    sVar11 = sVar11 + 1;
  } while ((int)psVar10 < 0xc2b82a);
  return;
}

