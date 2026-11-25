
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Tile geometry */

void TileGeometry(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar8 = 0;
  do {
    iVar7 = 0;
    iVar6 = iVar8 * 0x100 + 0x100;
    do {
      iVar1 = iVar7 + iVar8 * 4;
      local_c = iVar7 * 0x100 + 0x100;
      if (0x3ea < local_c) {
        local_c = 0x3ea;
      }
      local_10 = iVar6;
      if (0x29c < iVar6) {
        local_10 = 0x29c;
      }
      fVar2 = (float)(iVar7 * 0x100) * _DAT_007ffdb8;
      local_8 = 0x3f800000;
      fVar3 = (float)local_c * _DAT_007ffdb8;
      fVar4 = _DAT_007ff9d8 - (float)(iVar8 * 0x100) * _DAT_007ffdb4;
      fVar5 = _DAT_007ff9d8 - (float)local_10 * _DAT_007ffdb4;
      (&DAT_008828f8)[iVar1 * 0xc] = fVar2;
      (&DAT_008828fc)[iVar1 * 0xc] = fVar5;
      (&DAT_00882900)[iVar1 * 0xc] = 0;
      (&DAT_00882904)[iVar1 * 0xc] = fVar3;
      (&DAT_00882908)[iVar1 * 0xc] = fVar5;
      (&DAT_0088290c)[iVar1 * 0xc] = 0;
      fVar5 = _DAT_007ff9d8;
      (&DAT_00882910)[iVar1 * 0xc] = fVar2;
      (&DAT_00882914)[iVar1 * 0xc] = fVar4;
      (&DAT_00882918)[iVar1 * 0xc] = 0;
      (&DAT_0088291c)[iVar1 * 0xc] = fVar3;
      (&DAT_00882920)[iVar1 * 0xc] = fVar4;
      (&DAT_00882924)[iVar1 * 0xc] = 0;
      if (iVar7 == 3) {
        local_8 = 0x3f6a0000;
      }
      if (iVar8 == 2) {
        fVar5 = _DAT_007ffdb0;
      }
      (&DAT_00882be8)[iVar1 * 8] = 0;
      (&DAT_00882bec)[iVar1 * 8] = fVar5;
      (&DAT_00882bf0)[iVar1 * 8] = local_8;
      (&DAT_00882bf4)[iVar1 * 8] = fVar5;
      (&DAT_00882bf8)[iVar1 * 8] = 0;
      (&DAT_00882bfc)[iVar1 * 8] = 0;
      (&DAT_00882c00)[iVar1 * 8] = local_8;
      iVar7 = iVar7 + 1;
      (&DAT_00882c04)[iVar1 * 8] = 0;
    } while (iVar7 < 4);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  return;
}

