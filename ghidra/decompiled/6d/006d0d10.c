
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SkyRing_FillVertsA8Idx300(int param_1,float param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  short sVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float *local_1c;
  int local_18;
  float local_10;
  int local_c;
  
  *(undefined4 *)(param_1 + 0x24) = 0x18;
  if (*(int *)(param_1 + 4) != 0xa8) {
    C3Vector_SetCapacity(0xa8);
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 < 0xa8) {
      iVar3 = uVar2 * 0xc;
      iVar6 = 0xa8 - uVar2;
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
        }
        iVar3 = iVar3 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(undefined4 *)(param_1 + 4) = 0xa8;
  }
  if (*(int *)(param_1 + 0x10) != 0xa8) {
    CImVector_ResizeStorage(0xa8);
    for (uVar2 = *(uint *)(param_1 + 0x10); uVar2 < 0xa8; uVar2 = uVar2 + 1) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xa8;
  }
  if (*(int *)(param_1 + 0x1c) != 300) {
    UshortBuf_SetCapacityCopy2(300);
    *(undefined4 *)(param_1 + 0x1c) = 300;
  }
  pfVar7 = *(float **)(param_1 + 8);
  psVar4 = *(short **)(param_1 + 0x20);
  local_10 = 0.0;
  fVar10 = (float10)fcos((float10)_DAT_00811540 * (float10)_DAT_00811508);
  local_18 = 0;
  local_1c = (float *)&DAT_0081152c;
  do {
    fVar11 = (float10)_DAT_00811508 * (float10)*local_1c;
    fVar12 = (float10)fcos(fVar11);
    iVar3 = ((int)pfVar7 - *(int *)(param_1 + 8)) / 0xc;
    local_c = 0;
    fVar13 = (float10)fsin(fVar11);
    pfVar8 = pfVar7;
    do {
      pfVar7 = pfVar8 + 3;
      fVar14 = (float10)local_c * (float10)_DAT_008115bc * (float10)_DAT_00811508;
      pfVar8[2] = (float)(fVar12 * (float10)param_2 + -fVar10);
      fVar14 = fVar14 + fVar14;
      fVar15 = (float10)fsin(fVar14);
      *pfVar8 = (float)(fVar15 * (float10)(float)fVar13 * (float10)param_2);
      fVar14 = (float10)fcos(fVar14);
      pfVar8[1] = (float)(fVar14 * (float10)(float)fVar13 * (float10)param_2);
      if (((float)ABS(fVar11) < _DAT_008026bc) ||
         (ABS(fVar11 - (float10)_DAT_008030b0) < (float10)_DAT_008026bc)) break;
      local_c = local_c + 1;
      pfVar8 = pfVar7;
    } while (local_c < 0x18);
    if (0x81152c < (int)local_1c) {
      iVar6 = 0;
      fVar12 = (float10)_DAT_008030b0;
      do {
        if (_DAT_008026bc <= ABS(local_10)) {
          sVar9 = (short)(iVar6 % 0x18);
        }
        else {
          sVar9 = 0;
        }
        if ((float10)_DAT_008026bc <= ABS(fVar11 - fVar12)) {
          sVar5 = (short)(iVar6 % 0x18);
        }
        else {
          sVar5 = 0;
        }
        *psVar4 = sVar9 + (short)local_18;
        psVar4[1] = sVar5 + (short)iVar3;
        psVar4 = psVar4 + 2;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x19);
    }
    local_10 = (float)fVar11;
    local_1c = local_1c + 1;
    local_18 = iVar3;
    if (0x811547 < (int)local_1c) {
      iVar3 = (int)pfVar7 - *(int *)(param_1 + 8);
      *(short *)(param_1 + 0x28) =
           ((short)(iVar3 / 0xc) + (short)(iVar3 >> 0x1f)) -
           (short)((longlong)iVar3 * 0x2aaaaaab >> 0x3f);
      *(undefined2 *)(param_1 + 0x2a) = 300;
      return;
    }
  } while( true );
}

