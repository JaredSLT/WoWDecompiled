
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Map_BuildChunk145Grid(void)

{
  ushort *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ushort *puVar19;
  undefined2 *puVar20;
  int local_c;
  uint local_8;
  
  pfVar12 = (float *)&DAT_00cac860;
  iVar17 = 0;
  fVar8 = DAT_007ffd74;
  fVar10 = _DAT_00802998;
  do {
    iVar16 = 9;
    fVar9 = fVar8 * _DAT_00807b10;
    pfVar13 = pfVar12;
    fVar11 = DAT_007ffd74;
    do {
      pfVar12 = pfVar13 + 2;
      iVar16 = iVar16 + -1;
      *pfVar13 = fVar11 * _DAT_00807b10;
      pfVar13[1] = fVar9;
      fVar11 = fVar11 + _DAT_00802978;
      pfVar13 = pfVar12;
    } while (iVar16 != 0);
    fVar8 = fVar8 + _DAT_00802978;
    if (iVar17 < 8) {
      iVar16 = 8;
      fVar9 = fVar10 * _DAT_00807b10;
      fVar11 = _DAT_00802998;
      do {
        pfVar12 = pfVar13 + 2;
        iVar16 = iVar16 + -1;
        *pfVar13 = fVar11 * _DAT_00807b10;
        pfVar13[1] = fVar9;
        fVar11 = fVar11 + _DAT_00802978;
        pfVar13 = pfVar12;
      } while (iVar16 != 0);
      fVar10 = fVar10 + _DAT_00802978;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 < 9);
  pfVar12 = (float *)&DAT_00cac3c8;
  iVar17 = 0;
  fVar8 = DAT_007ffd74;
  fVar10 = _DAT_00802998;
  do {
    iVar16 = 9;
    pfVar13 = pfVar12;
    fVar9 = DAT_007ffd74;
    do {
      *pfVar13 = fVar9;
      pfVar12 = pfVar13 + 2;
      iVar16 = iVar16 + -1;
      pfVar13[1] = fVar8;
      fVar9 = fVar9 + _DAT_00802978;
      pfVar13 = pfVar12;
    } while (iVar16 != 0);
    fVar8 = fVar8 + _DAT_00802978;
    if (iVar17 < 8) {
      iVar16 = 8;
      fVar9 = _DAT_00802998;
      do {
        *pfVar13 = fVar9;
        pfVar12 = pfVar13 + 2;
        iVar16 = iVar16 + -1;
        pfVar13[1] = fVar10;
        fVar9 = fVar9 + _DAT_00802978;
        pfVar13 = pfVar12;
      } while (iVar16 != 0);
      fVar10 = fVar10 + _DAT_00802978;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 < 9);
  iVar17 = 0;
  local_8 = 0;
  do {
    puVar19 = *(ushort **)((int)&DAT_0086b544 + local_8);
    if (puVar19 != (ushort *)0x0) {
      for (uVar18 = (uint)*(ushort *)((int)&DAT_0086b540 + local_8); uVar18 != 0;
          uVar18 = uVar18 - 1) {
        puVar1 = puVar19 + 1;
        uVar14 = (uint)*puVar19;
        puVar19 = puVar19 + 2;
        iVar16 = (uint)*puVar1 + iVar17;
        (&DAT_00cadf18)[iVar16 * 2] = (&DAT_00cac860)[uVar14 * 2];
        (&DAT_00cadf1c)[iVar16 * 2] = (&DAT_00cac864)[uVar14 * 2];
        uVar7 = (&DAT_00cac3cc)[uVar14 * 2];
        (&DAT_00caccf0)[iVar16 * 2] = (&DAT_00cac3c8)[uVar14 * 2];
        (&DAT_00caccf4)[iVar16 * 2] = uVar7;
      }
    }
    local_8 = local_8 + 8;
    iVar17 = iVar17 + 0x91;
  } while (local_8 < 0x20);
  iVar17 = 0;
  uVar18 = 0;
  do {
    *(undefined2 *)((int)&DAT_00ca8310 + uVar18) = *(undefined2 *)((int)&DAT_0086b560 + iVar17);
    sVar4 = *(short *)((int)&DAT_0086b540 + iVar17);
    *(undefined4 *)((int)&DAT_00ca8308 + uVar18) = 3;
    *(undefined4 *)((int)&DAT_00ca830c + uVar18) = 0;
    *(undefined2 *)((int)&DAT_00ca8312 + uVar18) = 0;
    *(short *)((int)&DAT_00ca8314 + uVar18) = sVar4 + -1;
    uVar18 = uVar18 + 0x20;
    iVar17 = iVar17 + 8;
  } while (uVar18 < 0x80);
  puVar19 = &DAT_0086b540;
  local_c = 4;
  do {
    if (*(int *)(puVar19 + 2) != 0) {
      uVar18 = (uint)*puVar19;
      local_8 = 0;
      if (uVar18 != 1 && -1 < (int)(uVar18 - 1)) {
        uVar14 = 0;
        do {
          uVar2 = uVar14 + 1;
          puVar3 = (undefined2 *)(*(int *)(puVar19 + 2) + uVar14 * 4);
          puVar20 = (undefined2 *)(*(int *)(puVar19 + 2) + uVar2 * 4);
          puVar15 = puVar3;
          if (uVar2 < uVar18) {
            iVar17 = uVar18 - uVar2;
            do {
              if ((ushort)puVar20[1] < (ushort)puVar15[1]) {
                puVar15 = puVar20;
              }
              puVar20 = puVar20 + 2;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
          uVar5 = *puVar3;
          uVar6 = puVar3[1];
          *puVar3 = *puVar15;
          puVar3[1] = puVar15[1];
          *puVar15 = uVar5;
          puVar15[1] = uVar6;
          uVar18 = (uint)*puVar19;
          local_8 = local_8 + 1;
          uVar14 = local_8 & 0xffff;
        } while ((int)uVar14 < (int)(uVar18 - 1));
      }
    }
    puVar19 = puVar19 + 4;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}

