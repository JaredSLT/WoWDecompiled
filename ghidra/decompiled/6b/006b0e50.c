
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __fastcall ChunkBounds_MinMaxCenterRadius(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  int local_c;
  int local_8;
  
  pfVar9 = (float *)(param_1 + 0x44);
  *pfVar9 = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x48) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x50) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x54) = 0xff7fffff;
  fVar2 = (float)*(int *)(param_1 + 0x90) * _DAT_0080fee4;
  *(undefined4 *)(param_1 + 0x58) = 0xff7fffff;
  pfVar8 = *(float **)(param_1 + 0xf14);
  pfVar10 = (float *)(param_1 + 0x83c);
  local_c = 0;
  fVar3 = -((-((float)*(int *)(param_1 + 0x8c) * _DAT_0080fee4) + _DAT_007ffab4) -
           (-((float)(*(int *)(param_1 + 0x8c) + 1) * _DAT_0080fee4) + _DAT_007ffab4)) /
          _DAT_00807b10;
  fVar2 = -((-fVar2 + _DAT_007ffab4) -
           (-((float)(*(int *)(param_1 + 0x90) + 1) * _DAT_0080fee4) + _DAT_007ffab4)) /
          _DAT_00807b10;
  fVar4 = fVar3 / _DAT_00801628;
  fVar5 = fVar2 / _DAT_00801628;
  do {
    local_8 = 0;
    fVar1 = (float)local_c * fVar2;
    do {
      *pfVar10 = fVar1;
      pfVar10[1] = (float)local_8 * fVar3;
      pfVar10[2] = *pfVar8;
      pfVar6 = (float *)Vec3_StoreMin(pfVar10);
      *pfVar9 = *pfVar6;
      *(float *)(param_1 + 0x48) = pfVar6[1];
      *(float *)(param_1 + 0x4c) = pfVar6[2];
      Vec3_StoreComponentMax(pfVar10);
      local_8 = local_8 + 1;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 3;
    } while (local_8 < 9);
    if (local_c < 8) {
      local_8 = 0;
      pfVar6 = pfVar8;
      do {
        *pfVar10 = fVar1 + fVar5;
        pfVar8 = pfVar6 + 1;
        pfVar10[1] = (float)local_8 * fVar3 + fVar4;
        pfVar10[2] = *pfVar6;
        pfVar6 = (float *)Vec3_StoreMin(pfVar10);
        *pfVar9 = *pfVar6;
        *(float *)(param_1 + 0x48) = pfVar6[1];
        *(float *)(param_1 + 0x4c) = pfVar6[2];
        Vec3_StoreComponentMax(pfVar10);
        local_8 = local_8 + 1;
        pfVar10 = pfVar10 + 3;
        pfVar6 = pfVar8;
      } while (local_8 < 8);
    }
    local_c = local_c + 1;
  } while (local_c < 9);
  *pfVar9 = *(float *)(param_1 + 0x6c) + *pfVar9;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x58);
  fVar2 = (*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x58)) / _DAT_00801628;
  fVar3 = (*(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x54)) / _DAT_00801628;
  *(float *)(param_1 + 0x5c) = (*pfVar9 + *(float *)(param_1 + 0x50)) / _DAT_00801628;
  *(float *)(param_1 + 0x60) = fVar3;
  *(float *)(param_1 + 100) = fVar2;
  fVar11 = (float10)CRT_sqrt_from_st0();
  *(float *)(param_1 + 0x68) = (float)fVar11;
  pfVar10 = (float *)(param_1 + 0x94);
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  return;
}

