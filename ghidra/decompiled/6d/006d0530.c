
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SkyDome_FillVertsC0Idx176(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  short *psVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  int local_2c;
  float local_24;
  int local_20;
  uint *local_18;
  uint local_c;
  float local_8;
  
  fVar3 = _DAT_00811508 * DAT_007ffd74;
  local_24 = 0.0;
  fVar4 = ((_DAT_00811508 + _DAT_00811508) - fVar3) * _DAT_00802998;
  local_2c = 0;
  fVar18 = (float10)fcos((float10)_DAT_0081159c * (float10)_DAT_00811508);
  if (*(int *)(param_1 + 0x70) != 0xc0) {
    C3Vector_SetCapacity(0xc0);
    uVar9 = *(uint *)(param_1 + 0x70);
    if (uVar9 < 0xc0) {
      iVar8 = uVar9 * 0xc;
      iVar11 = 0xc0 - uVar9;
      do {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x74) + iVar8);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
        }
        iVar8 = iVar8 + 0xc;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    *(undefined4 *)(param_1 + 0x70) = 0xc0;
  }
  if (*(int *)(param_1 + 0x7c) != 0xc0) {
    C2Vector_SetCapacity(0xc0);
    for (uVar9 = *(uint *)(param_1 + 0x7c); uVar9 < 0xc0; uVar9 = uVar9 + 1) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar9 * 8);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x7c) = 0xc0;
  }
  if (*(int *)(param_1 + 0x88) != 0xc0) {
    CImVector_ResizeStorage(0xc0);
    for (uVar9 = *(uint *)(param_1 + 0x88); uVar9 < 0xc0; uVar9 = uVar9 + 1) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x8c) + uVar9 * 4);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x88) = 0xc0;
  }
  if (*(int *)(param_1 + 0x94) != 0x176) {
    UshortBuf_SetCapacityCopy2(0x176);
    *(undefined4 *)(param_1 + 0x94) = 0x176;
  }
  pfVar15 = *(float **)(param_1 + 0x74);
  pfVar13 = *(float **)(param_1 + 0x80);
  psVar17 = *(short **)(param_1 + 0x98);
  local_c = 0;
  local_18 = *(uint **)(param_1 + 0x8c);
  do {
    fVar19 = (float10)_DAT_00811508 * (float10)(float)(&DAT_00811570)[local_c];
    fVar20 = (float10)fcos(fVar19);
    local_20 = 0;
    fVar21 = (float10)fsin(fVar19);
    iVar8 = ((int)pfVar15 - *(int *)(param_1 + 0x74)) / 0xc;
    fVar5 = (float)local_c * _DAT_0081160c * _DAT_007ffa24;
    pfVar14 = pfVar13;
    pfVar16 = pfVar15;
    local_8 = fVar3;
    do {
      fVar22 = (float10)fcos((float10)local_8);
      pfVar15 = pfVar16 + 3;
      pfVar13 = pfVar14 + 2;
      fVar23 = (float10)fsin((float10)local_8);
      *pfVar16 = (float)((float10)(float)fVar21 * fVar23 * (float10)param_2);
      pfVar16[1] = (float)(fVar22 * (float10)(float)fVar21 * (float10)param_2);
      pfVar16[2] = (float)(fVar20 * (float10)param_2 + (float10)(float)-fVar18);
      fVar1 = (float10)_DAT_007ffa24;
      puVar10 = local_18 + 1;
      *local_18 = (uint)(byte)(&DAT_008115a0)[local_c] << 0x18 | 0xffffff;
      fVar2 = (float10)_DAT_007ffa24;
      *pfVar14 = (float)(fVar23 * (float10)fVar5 + fVar1);
      pfVar14[1] = (float)(fVar22 * (float10)fVar5 + fVar2);
      local_18 = puVar10;
      if (((float)ABS(fVar19) < _DAT_008026bc) ||
         (ABS(fVar19 - (float10)_DAT_0080295c) < (float10)_DAT_008026bc)) break;
      local_8 = local_8 + fVar4;
      local_20 = local_20 + 1;
      pfVar14 = pfVar13;
      pfVar16 = pfVar15;
    } while (local_20 < 0x10);
    if (local_c != 0) {
      uVar9 = 0;
      fVar20 = (float10)_DAT_0080295c;
      do {
        if (_DAT_008026bc <= ABS(local_24)) {
          uVar12 = uVar9 & 0x8000000f;
          if ((int)uVar12 < 0) {
            uVar12 = (uVar12 - 1 | 0xfffffff0) + 1;
          }
        }
        else {
          uVar12 = 0;
        }
        if ((float10)_DAT_008026bc <= ABS(fVar19 - fVar20)) {
          uVar7 = uVar9 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          local_20._0_2_ = (short)uVar7;
        }
        else {
          local_20._0_2_ = 0;
        }
        *psVar17 = (short)uVar12 + (short)local_2c;
        psVar17[1] = (short)local_20 + (short)iVar8;
        psVar17 = psVar17 + 2;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < 0x11);
    }
    local_24 = (float)fVar19;
    local_c = local_c + 1;
    local_2c = iVar8;
    if (0xb < local_c) {
      iVar8 = (int)pfVar15 - *(int *)(param_1 + 0x74);
      *(short *)(param_1 + 0x9e) =
           ((short)(iVar8 / 0xc) + (short)(iVar8 >> 0x1f)) -
           (short)((longlong)iVar8 * 0x2aaaaaab >> 0x3f);
      *(undefined2 *)(param_1 + 0x9c) = 0x176;
      return;
    }
  } while( true );
}

