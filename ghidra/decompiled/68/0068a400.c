
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall LODGrid_FillUvStripAndBands(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint local_10;
  uint local_8;
  
  uVar8 = *(uint *)(param_1 + 4);
  uVar1 = param_2 + 1;
  uVar15 = (param_2 + 2) * (param_2 + 2);
  if (uVar15 < uVar8 || uVar15 - uVar8 == 0) {
    uVar14 = uVar15;
    if (uVar15 < uVar8) {
      do {
        SMem3_FreeLockedAlways1_34(0);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 4));
    }
  }
  else {
    C2Vector_Grow(uVar15 - uVar8,1);
    for (uVar8 = *(uint *)(param_1 + 4); uVar8 < uVar15; uVar8 = uVar8 + 1) {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + uVar8 * 8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
    }
  }
  *(uint *)(param_1 + 4) = uVar15;
  uVar8 = *(uint *)(param_1 + 0x14);
  if (uVar15 < uVar8 || uVar15 - uVar8 == 0) {
    local_10 = uVar15;
    if (uVar15 < uVar8) {
      do {
        SMem3_FreeLockedAlways1_34(0);
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_1 + 0x14));
    }
  }
  else {
    C2Vector_Grow(uVar15 - uVar8,1);
    for (uVar8 = *(uint *)(param_1 + 0x14); uVar8 < uVar15; uVar8 = uVar8 + 1) {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar8 * 8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
    }
  }
  *(uint *)(param_1 + 0x14) = uVar15;
  iVar12 = 0;
  local_8 = 0;
  if (param_2 != -2) {
    fVar5 = (float)uVar1;
    do {
      uVar8 = 0;
      fVar6 = _DAT_00810350 * ((float)local_8 / fVar5);
      do {
        pfVar11 = (float *)(*(int *)(param_1 + 8) + iVar12 * 8);
        *pfVar11 = _DAT_00810350 * ((float)uVar8 / fVar5);
        pfVar11[1] = fVar6;
        pfVar11 = (float *)(*(int *)(param_1 + 0x18) + iVar12 * 8);
        iVar12 = iVar12 + 1;
        *pfVar11 = (float)uVar8 / fVar5;
        uVar8 = uVar8 + 1;
        pfVar11[1] = (float)local_8 / fVar5;
      } while (uVar8 < param_2 + 2U);
      if (param_2 + 2U <= local_8 + 1) break;
      fVar6 = (float)(local_8 + 1) / fVar5;
      fVar7 = _DAT_00810350 * fVar6;
      do {
        uVar8 = uVar8 - 1;
        pfVar11 = (float *)(*(int *)(param_1 + 8) + iVar12 * 8);
        *pfVar11 = _DAT_00810350 * ((float)uVar8 / fVar5);
        pfVar11[1] = fVar7;
        pfVar11 = (float *)(*(int *)(param_1 + 0x18) + iVar12 * 8);
        *pfVar11 = (float)uVar8 / fVar5;
        iVar12 = iVar12 + 1;
        pfVar11[1] = fVar6;
      } while (uVar8 != 0);
      local_8 = local_8 + 2;
    } while (local_8 < param_2 + 2U);
  }
  uVar8 = uVar1 * (param_2 + 2) * 2 + 2;
  if (*(uint *)(param_1 + 0x24) < uVar8) {
    UShortG_GrowCapacityByCount(uVar8 - *(uint *)(param_1 + 0x24),1);
  }
  iVar3 = (param_2 + 2) * 2 + -1;
  *(uint *)(param_1 + 0x24) = uVar8;
  iVar13 = 0;
  iVar12 = 0;
  sVar10 = 0;
  local_10 = iVar3;
  for (uVar8 = uVar1; uVar8 != 0; uVar8 = uVar8 - 1) {
    local_8 = param_2 + 2;
    if (local_8 != 0) {
      iVar9 = iVar13 * 2;
      do {
        *(short *)(iVar9 + *(int *)(param_1 + 0x28)) = (short)iVar12;
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + 2;
        *(short *)(iVar9 + 2 + *(int *)(param_1 + 0x28)) = (short)local_10;
        iVar9 = iVar9 + 4;
        local_10 = local_10 + -1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    iVar12 = local_10 + 1;
    sVar10 = (short)iVar12;
    local_10 = iVar3 + iVar12;
  }
  *(short *)(*(int *)(param_1 + 0x28) + iVar13 * 2) = sVar10;
  if ((uVar1 & 1) != 0) {
    sVar10 = sVar10 + (short)uVar1;
  }
  *(short *)(*(int *)(param_1 + 0x28) + (iVar13 + 1) * 2) = sVar10;
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x30) = 1;
    if (*(uint *)(param_1 + 0x38) < 4) {
      LODIndexFix_Grow(4 - *(uint *)(param_1 + 0x38),1);
    }
    *(undefined4 *)(param_1 + 0x38) = 4;
    puVar4 = *(undefined2 **)(param_1 + 0x3c);
    *puVar4 = 1;
    puVar4[1] = 0;
    iVar12 = *(int *)(param_1 + 0x3c);
    *(undefined2 *)(iVar12 + 4) = 5;
    *(undefined2 *)(iVar12 + 6) = 6;
    iVar12 = *(int *)(param_1 + 0x3c);
    *(undefined2 *)(iVar12 + 8) = 7;
    *(undefined2 *)(iVar12 + 10) = 6;
    iVar12 = *(int *)(param_1 + 0x3c);
    *(undefined2 *)(iVar12 + 0xc) = 3;
    *(undefined2 *)(iVar12 + 0xe) = 8;
    return;
  default:
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  case 3:
  case 7:
  case 0xf:
    LODIndexFix_WriteBands(param_2 + 1U >> 1,param_2 + 2,uVar1);
    return;
  }
}

