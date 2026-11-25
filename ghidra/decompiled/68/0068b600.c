
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Butterfly_param1_fsin_DAT_007ffa24(int param_1,int param_2,uint param_3,float param_4)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  float10 fVar23;
  uint local_28;
  float *local_18;
  float *local_14;
  uint local_10;
  
  iVar14 = 1;
  local_10 = 1;
  if (0 < (int)param_3) {
    do {
      local_10 = *(int *)(param_2 + iVar14 * 4) * local_10;
      iVar14 = iVar14 + 1;
    } while (iVar14 <= (int)param_3);
  }
  uVar13 = 1;
  for (iVar14 = param_3; 0 < iVar14; iVar14 = iVar14 + -1) {
    iVar4 = *(int *)(param_2 + iVar14 * 4);
    uVar5 = uVar13 * 2;
    uVar20 = uVar5 * iVar4;
    uVar21 = iVar4 * uVar13;
    local_18 = (float *)0x1;
    param_3 = 1;
    uVar15 = (local_10 / uVar21) * uVar20;
    uVar6 = uVar5;
    if (uVar20 != 0) {
      do {
        uVar12 = uVar20;
        if ((param_3 < local_18) && (uVar1 = (uVar5 - 2) + param_3, param_3 <= uVar1)) {
          puVar19 = (undefined4 *)(param_1 + (int)local_18 * 4);
          uVar17 = param_3;
          local_14 = (float *)puVar19;
          uVar16 = param_3;
          do {
            for (; uVar17 <= uVar15; uVar17 = uVar17 + uVar20) {
              uVar2 = *(undefined4 *)(param_1 + uVar17 * 4);
              *(undefined4 *)(param_1 + uVar17 * 4) = *puVar19;
              *puVar19 = uVar2;
              uVar2 = *(undefined4 *)(param_1 + 4 + uVar17 * 4);
              *(undefined4 *)(param_1 + 4 + uVar17 * 4) = puVar19[1];
              puVar19[1] = uVar2;
              puVar19 = puVar19 + uVar20;
            }
            puVar19 = local_14 + 2;
            uVar17 = uVar16 + 2;
            local_14 = (float *)puVar19;
            uVar16 = uVar17;
          } while (uVar17 <= uVar1);
        }
        while ((uVar12 = uVar12 >> 1, uVar5 <= uVar12 && (uVar12 < local_18))) {
          local_18 = (float *)((int)local_18 - uVar12);
        }
        param_3 = param_3 + uVar5;
        local_18 = (float *)((int)local_18 + uVar12);
      } while (param_3 <= uVar20);
    }
    while (uVar12 = uVar6, uVar12 < uVar20) {
      uVar6 = uVar12 * 2;
      local_28 = 1;
      fVar22 = ((float10)_DAT_00810238 * (float10)param_4 +
               (float10)_DAT_00810238 * (float10)param_4) / (float10)(int)(uVar6 / uVar5);
      fVar23 = (float10)fsin((float10)_DAT_007ffa24 * fVar22);
      fVar3 = (float)(fVar23 * fVar23 * (float10)_DAT_008038dc);
      fVar22 = (float10)fsin(fVar22);
      if (uVar12 != 0) {
        local_14 = (float *)(param_1 + 4 + uVar12 * 4);
        fVar10 = fVar3 + _DAT_007ff9d8;
        fVar7 = _DAT_007ff9d8;
        fVar9 = DAT_007ffd74;
        do {
          uVar1 = (uVar5 - 2) + local_28;
          if (local_28 <= uVar1) {
            local_18 = local_14;
            uVar17 = local_28;
            pfVar18 = local_14;
            uVar16 = local_28;
            do {
              for (; uVar17 <= uVar15; uVar17 = uVar17 + uVar6) {
                fVar11 = fVar7 * *pfVar18 - fVar9 * pfVar18[1];
                fVar8 = fVar7 * pfVar18[1] + fVar9 * *pfVar18;
                *pfVar18 = *(float *)(param_1 + uVar17 * 4) - fVar11;
                pfVar18[1] = *(float *)(param_1 + 4 + uVar17 * 4) - fVar8;
                *(float *)(param_1 + uVar17 * 4) = fVar11 + *(float *)(param_1 + uVar17 * 4);
                *(float *)(param_1 + 4 + uVar17 * 4) = fVar8 + *(float *)(param_1 + 4 + uVar17 * 4);
                pfVar18 = pfVar18 + uVar12 * 2;
              }
              uVar17 = uVar16 + 2;
              pfVar18 = local_18 + 2;
              local_18 = pfVar18;
              uVar16 = uVar17;
            } while (uVar17 <= uVar1);
          }
          local_28 = local_28 + uVar5;
          fVar8 = fVar9 * (float)fVar22;
          local_14 = local_14 + uVar13 * 2;
          fVar9 = (float)fVar22 * fVar7 + fVar10 * fVar9;
          fVar7 = (fVar7 * fVar3 - fVar8) + fVar7;
        } while (local_28 <= uVar12);
      }
    }
    uVar13 = uVar21;
  }
  return;
}

