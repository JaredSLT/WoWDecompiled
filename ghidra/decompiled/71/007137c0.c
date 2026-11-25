
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Model_CollectBoundTris(int param_1,float *param_2,undefined4 *param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  ushort *puVar12;
  int iVar13;
  float10 fVar14;
  float local_6c [9];
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar13 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  local_8 = iVar13;
  if (*(int *)(param_1 + 0x3e4) == 0) {
    iVar10 = *(int *)(iVar13 + 0xf4);
    piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0xc + 4,s_E__build_buildWoW_Engine_Source__00873240,0xe5a,
                                 0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      *piVar5 = iVar10;
      piVar5 = piVar5 + 1;
      piVar6 = piVar5;
      if (-1 < iVar10 + -1) {
        do {
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          iVar10 = iVar10 + -1;
          piVar6 = piVar6 + 3;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0x3e4) = piVar5;
  }
  if (*(int *)(param_1 + 1000) == 0) {
    uVar7 = SMem3_AllocThenZeroIfFlag8(*(int *)(iVar13 + 0xf4) << 2,s_E__build_buildWoW_Engine_Source__00873240,
                         0xe5d,0);
    *(undefined4 *)(param_1 + 1000) = uVar7;
  }
  local_18 = *(uint *)(iVar13 + 0xf4);
  local_14 = *(undefined4 *)(iVar13 + 0xf8);
  local_c = 0;
  if (local_18 != 0) {
    iVar13 = 0;
    do {
      pfVar11 = (float *)(*(int *)(param_1 + 0x3e4) + iVar13);
      pfVar8 = (float *)TransformOfAPoint(param_3);
      *pfVar11 = *pfVar8;
      pfVar11[1] = pfVar8[1];
      pfVar11[2] = pfVar8[2];
      puVar1 = (uint *)(*(int *)(param_1 + 1000) + local_c * 4);
      *puVar1 = 0;
      if (*param_2 <= *pfVar11) {
        if (param_2[3] < *pfVar11) {
          *puVar1 = 2;
        }
      }
      else {
        *puVar1 = 1;
      }
      if (param_2[1] <= pfVar11[1]) {
        if (param_2[4] < pfVar11[1]) {
          uVar9 = *puVar1 | 8;
          goto LAB_0071391c;
        }
      }
      else {
        uVar9 = *puVar1 | 4;
LAB_0071391c:
        *puVar1 = uVar9;
      }
      if (param_2[2] <= pfVar11[2]) {
        if (param_2[5] < pfVar11[2]) {
          uVar9 = *puVar1 | 0x20;
          goto LAB_00713944;
        }
      }
      else {
        uVar9 = *puVar1 | 0x10;
LAB_00713944:
        *puVar1 = uVar9;
      }
      local_c = local_c + 1;
      iVar13 = iVar13 + 0xc;
    } while (local_c < local_18);
  }
  C33Matrix_StoreNine(*param_3,param_3[1],param_3[2],param_3[4],param_3[5],param_3[6],param_3[8],param_3[9]
               ,param_3[10]);
  pfVar8 = local_6c;
  pfVar11 = local_48;
  for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fVar14 = (float10)Code_d94108d9();
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar14))) {
    fVar14 = (float10)_DAT_007ff9d8 / SQRT(fVar14);
    local_48[0] = (float)((float10)local_48[0] * fVar14);
    local_48[1] = (float)((float10)local_48[1] * fVar14);
    local_48[2] = (float)((float10)local_48[2] * fVar14);
  }
  fVar14 = (float10)Code_d94108d9();
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar14))) {
    fVar14 = (float10)_DAT_007ff9d8 / SQRT(fVar14);
    local_48[3] = (float)((float10)local_48[3] * fVar14);
    local_38 = (float)((float10)local_38 * fVar14);
    local_34 = (float)((float10)local_34 * fVar14);
  }
  fVar14 = (float10)Code_d94108d9();
  iVar13 = local_8;
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar14))) {
    fVar14 = (float10)_DAT_007ff9d8 / SQRT(fVar14);
    local_30 = (float)((float10)local_30 * fVar14);
    local_2c = (float)((float10)local_2c * fVar14);
    local_28 = (float)((float10)local_28 * fVar14);
  }
  param_3 = (undefined4 *)param_4[1];
  param_2 = *(float **)(local_8 + 0xfc);
  if (param_2 != (float *)0x0) {
    iVar10 = *(int *)(param_1 + 1000);
    puVar12 = *(ushort **)(local_8 + 0xf0);
    do {
      if ((*(uint *)(iVar10 + (uint)*puVar12 * 4) &
          *(uint *)(iVar10 + (uint)puVar12[2] * 4) & *(uint *)(iVar10 + (uint)puVar12[1] * 4)) == 0)
      {
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
      puVar12 = puVar12 + 3;
      param_2 = (float *)((int)param_2 + -1);
    } while (param_2 != (float *)0x0);
  }
  if (*param_4 < param_4[1] + (int)param_3) {
    CFacet_ResizeStorage(param_4[1] + (int)param_3);
  }
  local_c = 0;
  if (*(int *)(iVar13 + 0xfc) != 0) {
    param_2 = (float *)0x0;
    param_3 = (undefined4 *)0x0;
    do {
      iVar13 = *(int *)(iVar13 + 0xf0);
      puVar12 = (ushort *)(iVar13 + (int)param_3);
      iVar10 = *(int *)(param_1 + 1000);
      if ((*(uint *)(iVar10 + (uint)puVar12[1] * 4) &
          *(uint *)(iVar10 + (uint)*(ushort *)(iVar13 + (int)param_3) * 4) &
          *(uint *)(iVar10 + (uint)*(ushort *)(iVar13 + 4 + (int)param_3) * 4)) == 0) {
        local_18 = param_4[1] + 1;
        if (*param_4 < local_18) {
          uVar9 = param_4[3];
          if (uVar9 == 0) {
            uVar9 = M2Model_ClampPow2Cap8(local_18);
          }
          uVar7 = M2Model_AlignUp(local_18,uVar9);
          CFacet_ResizeStorage(uVar7);
        }
        uVar9 = param_4[1];
        param_4[1] = uVar9 + 1;
        if (uVar9 * 0x34 + param_4[2] == 0) {
          pfVar8 = (float *)0x0;
        }
        else {
          pfVar8 = (float *)Float13_ZeroAxesThenFillScales(0);
        }
        pfVar11 = (float *)(*(int *)(param_1 + 0x3e4) + (uint)*puVar12 * 0xc);
        pfVar8[4] = *pfVar11;
        pfVar8[5] = pfVar11[1];
        pfVar8[6] = pfVar11[2];
        pfVar11 = (float *)(*(int *)(local_10 + 0x3e4) + (uint)puVar12[1] * 0xc);
        pfVar8[7] = *pfVar11;
        pfVar8[8] = pfVar11[1];
        pfVar8[9] = pfVar11[2];
        pfVar11 = (float *)(*(int *)(local_10 + 0x3e4) + (uint)puVar12[2] * 0xc);
        pfVar8[10] = *pfVar11;
        pfVar8[0xb] = pfVar11[1];
        pfVar8[0xc] = pfVar11[2];
        pfVar11 = (float *)(*(int *)(local_8 + 0x100) + (int)param_2);
        local_24 = local_48[0] * *pfVar11 + local_48[3] * pfVar11[1] + local_30 * pfVar11[2];
        local_20 = local_48[1] * *pfVar11 + local_38 * pfVar11[1] + local_2c * pfVar11[2];
        fVar2 = pfVar11[2];
        fVar3 = pfVar11[1];
        fVar4 = *pfVar11;
        *pfVar8 = local_24;
        local_1c = local_48[2] * fVar4 + local_34 * fVar3 + local_28 * fVar2;
        pfVar8[1] = local_20;
        pfVar8[2] = local_1c;
        pfVar8[3] = -(*pfVar8 * pfVar8[4] + pfVar8[5] * pfVar8[1] + pfVar8[6] * pfVar8[2]);
        param_1 = local_10;
      }
      param_2 = (float *)((int)param_2 + 0xc);
      local_c = local_c + 1;
      param_3 = (undefined4 *)((int)param_3 + 6);
      iVar13 = local_8;
    } while (local_c < *(uint *)(local_8 + 0xfc));
  }
  return;
}

